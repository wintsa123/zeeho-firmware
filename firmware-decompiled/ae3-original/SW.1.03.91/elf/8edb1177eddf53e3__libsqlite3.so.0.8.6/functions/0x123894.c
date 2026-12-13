// 功能：功能未能确认；可见对 sqlite3_mutex_enter、__errno_location 的调用。
// rea decompile_all
// name: FUN_00123894
// address: 0x123894
// body: available
// range: 0x123894-0x123b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00123894(long param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auVar8 [12];
  ushort local_20 [4];
  long local_18;
  undefined8 local_10;
  
  if (param_2 <= (int)(uint)*(byte *)(param_1 + 0x1c)) {
    return 0;
  }
  lVar7 = *(long *)(param_1 + 0x10);
  sqlite3_mutex_enter(*(undefined8 *)(lVar7 + 0x10));
  bVar1 = *(byte *)(lVar7 + 0x20);
  if (*(byte *)(param_1 + 0x1c) == bVar1) {
    if (param_2 == 1) goto LAB_00123914;
LAB_00123954:
    local_20[1] = 0;
    local_10 = 1;
    if (param_2 == 1) {
LAB_00123a04:
      local_20[0] = (ushort)(param_2 != 1);
      local_18 = (long)DAT_001cb868;
      iVar2 = FUN_001138ac(param_1,local_20);
      if (iVar2 != 0) {
        piVar5 = __errno_location();
        auVar8 = FUN_001237b8(*piVar5);
        uVar6 = auVar8._0_8_ & 0xffffffff;
        if (auVar8._0_4_ != 5) {
          *(int *)(param_1 + 0x20) = auVar8._8_4_;
        }
        goto LAB_001238e8;
      }
      if (param_2 != 1) {
        if (param_2 == 4) goto LAB_001239f0;
        goto LAB_00123970;
      }
      local_18 = (long)(DAT_001cb868 + 2);
      local_10 = 0x1fe;
      iVar2 = FUN_001138ac(param_1,local_20);
      if (iVar2 == 0) {
        iVar2 = 0;
        uVar3 = 0;
      }
      else {
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        uVar3 = FUN_001237b8(iVar2);
      }
      uVar6 = (ulong)uVar3;
      local_18 = (long)DAT_001cb868;
      local_10 = 1;
      local_20[0] = 2;
      iVar4 = FUN_001138ac(param_1,local_20);
      if (iVar4 != 0) {
        if (uVar3 != 0) goto LAB_00123aec;
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        uVar6 = 0x80a;
LAB_00123ad8:
        *(int *)(param_1 + 0x20) = iVar2;
        goto LAB_001238e8;
      }
      if (uVar3 != 0) {
LAB_00123aec:
        if (uVar3 == 5) goto LAB_001238e4;
        goto LAB_00123ad8;
      }
      *(undefined4 *)(lVar7 + 0x18) = 1;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    }
    else {
      if (param_2 == 4) {
        if (*(byte *)(param_1 + 0x1c) < 3) goto LAB_00123a04;
LAB_001239f0:
        if (*(int *)(lVar7 + 0x18) < 2) goto LAB_00123970;
        uVar6 = 5;
LAB_001239d8:
        *(undefined1 *)(param_1 + 0x1c) = 3;
        *(undefined1 *)(lVar7 + 0x20) = 3;
        goto LAB_001238e8;
      }
LAB_00123970:
      local_20[0] = 1;
      if (param_2 == 2) {
        iVar2 = DAT_001cb868 + 1;
        local_10 = 1;
      }
      else {
        iVar2 = DAT_001cb868 + 2;
        local_10 = 0x1fe;
      }
      local_18 = (long)iVar2;
      iVar2 = FUN_001138ac(param_1,local_20);
      if (iVar2 != 0) {
        piVar5 = __errno_location();
        auVar8 = FUN_001237b8(*piVar5);
        uVar6 = auVar8._0_8_ & 0xffffffff;
        if ((auVar8._0_4_ == 5) || (*(int *)(param_1 + 0x20) = auVar8._8_4_, auVar8._0_4_ != 0)) {
          if (param_2 != 4) goto LAB_001238e8;
          goto LAB_001239d8;
        }
      }
    }
    *(char *)(param_1 + 0x1c) = (char)param_2;
    *(char *)(lVar7 + 0x20) = (char)param_2;
  }
  else {
    if ((2 < bVar1) || (param_2 != 1)) {
LAB_001238e4:
      uVar6 = 5;
      goto LAB_001238e8;
    }
LAB_00123914:
    if (1 < (byte)(bVar1 - 1)) goto LAB_00123954;
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + 1;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
  }
  uVar6 = 0;
LAB_001238e8:
  sqlite3_mutex_leave(*(undefined8 *)(lVar7 + 0x10));
  return uVar6;
}

