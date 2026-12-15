// 功能：功能未能确认；函数体调用了 FUN_00124b0c、FUN_0011ce50。
// rea decompile_all
// name: FUN_0012b2f0
// address: 0x12b2f0
// body: available
// range: 0x12b2f0-0x12b433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012b2f0(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_34 [4];
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  lVar9 = param_1[7];
  iVar4 = *(int *)(*(long *)(*param_1 + 0x10) + 0xc);
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  lVar8 = (long)iVar4;
  local_10 = 0;
  local_8 = 0;
  local_28 = FUN_00124b0c(lVar8);
  if (local_28 == 0) {
    local_30 = CONCAT44(local_30._4_4_,7);
  }
  else {
    lVar3 = 0;
    if (lVar8 != 0) {
      lVar3 = lVar2 / lVar8;
    }
    local_10 = lVar2 - lVar3 * lVar8;
    uVar6 = (undefined4)local_10;
    local_20 = CONCAT44(uVar6,iVar4);
    local_18 = CONCAT44(local_18._4_4_,uVar6);
    local_10 = lVar2 - local_10;
    local_8 = lVar9;
  }
  do {
    lVar8 = *(long *)(lVar1 + 0x18) + (long)*(int *)(*(long *)(lVar1 + 0x10) + 4) * 0x50;
    iVar4 = *(int *)(lVar8 + 0x14);
    if (*(long *)(lVar8 + 0x18) == 0) {
LAB_0012b42c:
      iVar4 = 0;
      break;
    }
    uVar7 = (ulong)iVar4;
    lVar9 = uVar7 + (int)local_18 + local_10;
    iVar5 = 1;
    while (uVar7 = uVar7 >> 7, uVar7 != 0) {
      iVar5 = iVar5 + 1;
    }
    if ((int)param_1[3] + lVar2 < lVar9 + iVar5) goto LAB_0012b42c;
    FUN_0011ce50(&local_30);
    FUN_00119c78(&local_30,*(undefined8 *)(lVar8 + 0x28),iVar4);
    iVar4 = FUN_0012b570(param_1[1],auStack_34);
  } while (iVar4 == 0);
  iVar5 = FUN_0011c35c(&local_30,param_1 + 8);
  if (iVar4 == 0) {
    iVar4 = iVar5;
  }
  return iVar4;
}

