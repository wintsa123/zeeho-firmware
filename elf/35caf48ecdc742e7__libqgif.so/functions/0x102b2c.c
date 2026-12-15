// 功能：功能未能确认；可见对 QImage::constBits、QImage::scanLine 的调用。
// rea decompile_all
// name: FUN_00102b2c
// address: 0x102b2c
// body: available
// range: 0x102b2c-0x102c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f13ab29d39a484dae3844eb293bc28198413cb8aef497c8eb5aadf4a4d9d459e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102b2c(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  void *__src;
  int iVar9;
  
  if (*(char *)(param_1 + 0x94) != '\0') {
    return;
  }
  uVar4 = *(int *)(param_1 + 0x70) - 1;
  iVar5 = *(int *)(param_1 + 0x74) + -1;
  uVar1 = *(uint *)(param_1 + 0x80);
  if ((int)uVar4 < (int)*(uint *)(param_1 + 0x80)) {
    uVar1 = uVar4;
  }
  uVar2 = *(uint *)(param_1 + 0x88);
  if ((int)uVar4 < (int)*(uint *)(param_1 + 0x88)) {
    uVar2 = uVar4;
  }
  iVar9 = *(int *)(param_1 + 0x84);
  if (iVar5 < *(int *)(param_1 + 0x84)) {
    iVar9 = iVar5;
  }
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar5 < *(int *)(param_1 + 0x8c)) {
    iVar3 = iVar5;
  }
  if (*(int *)(param_1 + 0x90) == 2) {
    if (*(int *)(param_1 + 0x98) < 0) {
      if (*(int *)(param_1 + 0xa0) < 0) {
        puVar7 = (undefined4 *)QImage::constBits();
        uVar6 = *puVar7;
      }
      else {
        uVar6 = FUN_001044c8();
      }
    }
    else {
      uVar6 = 0xffffff;
    }
    FUN_001027fc(param_1,param_2,uVar1,iVar9,(uVar2 - uVar1) + 1,(iVar3 - iVar9) + 1,uVar6);
  }
  else if ((*(int *)(param_1 + 0x90) == 3) && (-1 < *(int *)(param_1 + 0xfc))) {
    uVar4 = (uVar2 + 1) - uVar1;
    for (; iVar9 <= iVar3; iVar9 = iVar9 + 1) {
      lVar8 = QImage::scanLine((int)param_2);
      __src = (void *)QImage::constScanLine((int)param_1 + 0x18);
      memcpy((void *)(lVar8 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2)),
             __src,-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
    }
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x94) = 1;
  return;
}

