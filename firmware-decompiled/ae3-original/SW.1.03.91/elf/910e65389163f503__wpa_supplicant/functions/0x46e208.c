// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0046e208
// address: 0x46e208
// body: available
// range: 0x46e208-0x46e497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0046e208(long *param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  void *__ptr;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 local_30;
  undefined4 local_28;
  ulong local_24;
  undefined8 local_1c;
  uint local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  local_30 = 0;
  if ((param_1[0x126] == 0) || (*(long *)(param_1[0x126] + 0x3c0) == 0)) {
    return 0;
  }
  local_4 = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  lVar7 = *(long *)(*param_1 + 0x18);
  lVar10 = *(long *)(*param_1 + 0x890);
  local_28 = *(undefined4 *)(lVar7 + 0x3c);
  iVar1 = *(int *)(lVar7 + 0x30);
  if (lVar10 == 0) {
    for (lVar7 = 0; (int)lVar7 < *(int *)(*param_1 + 0x888); lVar7 = lVar7 + 1) {
      lVar11 = *(long *)(*param_1 + 0x880) + lVar7 * 0x88;
      for (lVar10 = 0; (int)lVar10 < *(int *)(lVar11 + 4); lVar10 = lVar10 + 1) {
        lVar8 = *(long *)(lVar11 + 8);
        lVar12 = lVar8 + lVar10 * 0x28;
        if ((((iVar1 == 0) ||
             (iVar5 = FUN_00415608(*(long *)(*param_1 + 0x18) + 0x28,
                                   (long)*(short *)(lVar8 + lVar10 * 0x28)), iVar5 != 0)) &&
            (uVar9 = *(uint *)(lVar12 + 8), (uVar9 & 1) == 0)) &&
           ((*(int *)(*(long *)(*param_1 + 0x18) + 0x38) == 0 || ((uVar9 >> 3 & 1) == 0)))) {
          FUN_0041589c(&local_30,*(undefined4 *)(lVar12 + 4));
        }
      }
    }
    uVar9 = 0;
    __ptr = (void *)0x0;
  }
  else {
    __ptr = malloc((long)*(int *)(lVar10 + 4));
    if (__ptr == (void *)0x0) {
      return 0xffffffff;
    }
    uVar9 = 0;
    for (lVar7 = 0; (int)lVar7 < *(int *)(lVar10 + 4); lVar7 = lVar7 + 1) {
      lVar11 = lVar7 * 0x28;
      lVar12 = *(long *)(lVar10 + 8);
      if ((((iVar1 == 0) ||
           (iVar5 = FUN_00415608(*(long *)(*param_1 + 0x18) + 0x28,(long)*(short *)(lVar12 + lVar11)
                                ), iVar5 != 0)) &&
          ((uVar2 = *(uint *)(lVar12 + lVar11 + 8), *(int *)(*(long *)(*param_1 + 0x18) + 0x38) == 0
           || ((uVar2 >> 3 & 1) == 0)))) && ((uVar2 & 1) == 0)) {
        *(char *)((long)__ptr + (ulong)uVar9) = (char)*(undefined2 *)(lVar12 + lVar11);
        FUN_0041589c(&local_30,*(undefined4 *)(lVar12 + lVar11 + 4));
        uVar9 = uVar9 + 1;
      }
    }
  }
  uStack_10 = SUB84(__ptr,0);
  uStack_c = (undefined4)((ulong)__ptr >> 0x20);
  uStack_8 = (undefined4)local_30;
  local_4 = (undefined4)((ulong)local_30 >> 0x20);
  lVar7 = *(long *)(*param_1 + 0x18);
  uVar3 = *(ushort *)(lVar7 + 0x128);
  local_24 = (ulong)CONCAT24(uVar3 >> 1,(uint)(*(int *)(lVar7 + 300) != 0)) & 0x1ffffffff;
  iVar1 = *(int *)(lVar7 + 0x144);
  local_1c._0_6_ = CONCAT24(0x14,(uint)(iVar1 != 0));
  if (*(int *)(lVar7 + 300) == 0) {
    if ((iVar1 == 0) || ((uVar3 & 2) == 0)) goto LAB_0046e430;
  }
  else {
    if ((uVar3 & 2) == 0) goto LAB_0046e430;
    local_1c._0_6_ = CONCAT24(0x28,(uint)(iVar1 != 0));
    if (iVar1 == 0) goto LAB_0046e430;
  }
  if (*(char *)(lVar7 + 0x14c) == '\x01') {
    uVar4 = 0x50;
  }
  else {
    if (1 < (byte)(*(char *)(lVar7 + 0x14c) - 2U)) goto LAB_0046e430;
    uVar4 = 0xa0;
  }
  local_1c._0_6_ = CONCAT24(uVar4,(undefined4)local_1c);
LAB_0046e430:
  local_14 = uVar9;
  uVar6 = (**(code **)(param_1[0x126] + 0x3c0))(param_1[0x127],&local_28);
  free(__ptr);
  return uVar6;
}

