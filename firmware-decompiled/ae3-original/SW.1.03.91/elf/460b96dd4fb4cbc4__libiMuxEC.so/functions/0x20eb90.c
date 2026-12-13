// 功能：功能未能确认；可见对 __errno_location、ssl3_renegotiate_check 的调用。
// rea decompile_all
// name: ssl3_write
// address: 0x20eb90
// body: available
// range: 0x20eb90-0x20ec8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_write(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  BIO *bp;
  
  piVar2 = __errno_location();
  puVar4 = *(undefined8 **)(param_1 + 0x80);
  *piVar2 = 0;
  if (*(int *)((long)puVar4 + 0x1dc) == 0) {
    uVar1 = (uint)*puVar4;
  }
  else {
    ssl3_renegotiate_check(param_1);
    puVar4 = *(undefined8 **)(param_1 + 0x80);
    uVar1 = (uint)*puVar4;
  }
  if (((uVar1 >> 2 & 1) == 0) || (bp = *(BIO **)(param_1 + 0x18), bp != *(BIO **)(param_1 + 0x20)))
  {
                    /* WARNING: Could not recover jumptable at 0x0020ebe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(long *)(param_1 + 8) + 0x70))(param_1,0x17,param_2,param_3);
    return uVar3;
  }
  if (*(int *)(puVar4 + 1) == 0) {
    uVar3 = ssl3_write_bytes(param_1,0x17,param_2,param_3);
    if ((int)uVar3 < 1) {
      return uVar3;
    }
    bp = *(BIO **)(param_1 + 0x18);
    *(int *)(*(long *)(param_1 + 0x80) + 8) = (int)uVar3;
  }
  *(undefined4 *)(param_1 + 0x28) = 2;
  uVar3 = BIO_ctrl(bp,0xb,0,(void *)0x0);
  if (0 < (int)uVar3) {
    *(undefined4 *)(param_1 + 0x28) = 1;
    ssl_free_wbio_buffer(param_1);
    puVar5 = *(ulong **)(param_1 + 0x80);
    uVar3 = (ulong)(uint)puVar5[1];
    *puVar5 = *puVar5 & 0xfffffffffffffffb;
    *(undefined4 *)(puVar5 + 1) = 0;
  }
  return uVar3;
}

