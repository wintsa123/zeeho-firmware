// 功能：功能未能确认；可见对 ERR_put_error、BUF_MEM_grow_clean 的调用。
// rea decompile_all
// name: FUN_0021b738
// address: 0x21b738
// body: available
// range: 0x21b738-0x21b82b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021b738(long param_1,byte *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  iVar4 = 0x242;
  uVar6 = *(ulong *)(param_2 + 8);
  if ((uVar6 < (ulong)(*(long *)(param_2 + 0x18) + *(long *)(param_2 + 0x20))) ||
     (iVar4 = 0x247,
     (ulong)(long)param_3 < (ulong)(*(long *)(param_2 + 0x18) + *(long *)(param_2 + 0x20)))) {
LAB_0021b7e4:
    ERR_put_error(0x14,0x120,0x98,"d1_both.c",iVar4);
    return 0x2f;
  }
  if (*(long *)(*(long *)(param_1 + 0x88) + 0x300) == 0) {
    iVar4 = BUF_MEM_grow_clean(*(BUF_MEM **)(param_1 + 0x50),uVar6 + 0x1c);
    if (iVar4 != 0) {
      lVar1 = *(long *)(param_1 + 0x80);
      lVar2 = *(long *)(param_1 + 0x88);
      *(ulong *)(lVar1 + 0x398) = uVar6;
      *(ulong *)(lVar2 + 0x2f0) = uVar6;
      bVar3 = *param_2;
      *(uint *)(lVar1 + 0x3a0) = (uint)bVar3;
      *(byte *)(lVar2 + 0x2e8) = bVar3;
      *(undefined2 *)(lVar2 + 0x2f8) = *(undefined2 *)(param_2 + 0x10);
      return 0;
    }
    ERR_put_error(0x14,0x120,7,"d1_both.c",0x255);
    uVar5 = 0x50;
  }
  else {
    uVar5 = 0;
    if (*(ulong *)(*(long *)(param_1 + 0x88) + 0x2f0) != uVar6) {
      iVar4 = 0x263;
      goto LAB_0021b7e4;
    }
  }
  return uVar5;
}

