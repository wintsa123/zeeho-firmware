// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010ec48
// address: 0x10ec48
// body: available
// range: 0x10ec48-0x10ed67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010ec48(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long local_10;
  int local_8;
  
  FUN_0010dfe8(param_2,&local_10);
  uVar2 = 0x7fffffff;
  uVar1 = 0x7fffffff;
  while (local_10 != 0) {
    iVar4 = 0;
    do {
      uVar3 = local_8 + iVar4 * 0x20;
      for (uVar5 = *(uint *)(local_10 + (long)iVar4 * 4); uVar5 != 0; uVar5 = uVar5 >> 1) {
        if ((uVar5 & 1) != 0) {
          if (uVar2 + 1 == uVar3) {
            uVar2 = uVar3;
          }
          else {
            if ((uint)uVar1 != uVar2) {
              FUN_0011ea04(param_1,0x2d);
              FUN_0010def4(param_1,uVar2);
            }
            if (uVar2 != 0x7fffffff) {
              FUN_0011ea04(param_1,0x20);
            }
            FUN_0010def4(param_1,uVar3);
            uVar1 = (ulong)uVar3;
            uVar2 = uVar3;
          }
        }
        uVar3 = uVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    FUN_0010dc58(param_2,&local_10);
  }
  if ((uint)uVar1 != uVar2) {
    FUN_0011ea04(param_1,0x2d);
    FUN_0010def4(param_1,uVar2);
  }
  return 1;
}

