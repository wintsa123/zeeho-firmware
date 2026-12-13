// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_0042fae8
// address: 0x42fae8
// body: available
// range: 0x42fae8-0x42fb4b inclusive
// range: 0x42fb50-0x42fb63 inclusive
// range: 0x42fb68-0x42fc4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042fae8(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  iVar1 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x90))(param_1,auStack_80);
  if ((((iVar1 == 0) && ((local_70 & 0xf000) == 0x8000)) && (local_50 != 0)) &&
     ((*(long *)(param_1 + 0x90) <= local_50 || *(long *)(param_1 + 0x90) == -1 &&
      (lVar2 = FUN_00461770(0,local_50,1,1,*(undefined4 *)(param_1 + 0x70),0), lVar2 != -1)))) {
    lVar3 = FUN_00402730(*(undefined4 *)(param_1 + 0x70),local_50,0);
    if (lVar3 == local_50) {
      FUN_004319c8(param_1,lVar2,lVar2 + lVar3,0);
      lVar3 = *(long *)(param_1 + 0x90);
      if (lVar3 == -1) {
        lVar3 = 0;
      }
      *(long *)(param_1 + 0x10) = lVar2 + local_50;
      *(long *)(param_1 + 0x18) = lVar2;
      *(long *)(param_1 + 0x90) = local_50;
      *(long *)(param_1 + 8) = lVar2 + lVar3;
      if (*(int *)(param_1 + 0xc0) < 1) {
        *(undefined **)(param_1 + 0xd8) = &DAT_004f1cf0;
      }
      else {
        *(undefined **)(param_1 + 0xd8) = &DAT_004f1868;
      }
      *(undefined **)(*(long *)(param_1 + 0xa0) + 0x130) = &DAT_004f1868;
      return;
    }
    FUN_004026b0(lVar2);
    *(undefined8 *)(param_1 + 0x90) = 0xffffffffffffffff;
  }
  if (*(int *)(param_1 + 0xc0) < 1) {
    *(undefined **)(param_1 + 0xd8) = &DAT_004f1c48;
  }
  else {
    *(undefined **)(param_1 + 0xd8) = &DAT_004f1910;
  }
  *(undefined **)(*(long *)(param_1 + 0xa0) + 0x130) = &DAT_004f1910;
  return;
}

