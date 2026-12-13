// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001e27dc
// address: 0x1e27dc
// body: available
// range: 0x1e27dc-0x1e295f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001e27dc(void *param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  undefined1 auStack_10 [8];
  undefined4 local_8 [2];
  
  uVar2 = ((int)(uint)param_2 >> 2) * 3;
  uVar7 = (uint)param_2 & 3;
  if ((param_2 & 3) != 0) {
    uVar2 = uVar2 + 3;
  }
  lVar3 = (*(code *)gnutls_malloc)((long)(int)(uVar2 + 1));
  *param_3 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0xffffffe7;
  }
  else {
    if ((param_2 & 3) == 0) {
      uVar5 = 0;
    }
    else {
      local_8[0] = 0;
      memcpy((void *)((long)local_8 + (long)(int)(4 - uVar7)),param_1,(long)(int)uVar7);
      puVar4 = auStack_10;
      uVar1 = FUN_001e23c8(puVar4,local_8);
      uVar5 = (ulong)uVar1;
      if ((int)uVar1 < 0) {
        (*(code *)gnutls_free)(*param_3);
        *param_3 = 0;
        return uVar5;
      }
      memcpy((void *)*param_3,puVar4 + (int)(3 - uVar1),(long)(int)uVar1);
      if ((int)uVar1 < 3) {
        uVar2 = uVar2 - (3 - uVar1);
      }
    }
    uVar6 = (ulong)uVar2;
    for (; uVar7 < param_2; uVar7 = uVar7 + 4) {
      uVar2 = FUN_001e23c8(auStack_10,(long)param_1 + (ulong)uVar7);
      if ((int)uVar2 < 0) {
        (*(code *)gnutls_free)(*param_3);
        *param_3 = 0;
        return (ulong)uVar2;
      }
      memcpy((void *)(*param_3 + uVar5),auStack_10,(long)(int)uVar2);
      if ((int)uVar2 < 3) {
        uVar6 = (ulong)((int)uVar6 - (3 - uVar2));
      }
      uVar5 = (ulong)((int)uVar5 + 3);
    }
  }
  return uVar6;
}

