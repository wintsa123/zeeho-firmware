// 功能：功能未能确认；检查条件 param_3 < 2。
// rea decompile_all
// name: FUN_0015c2c8
// address: 0x15c2c8
// body: available
// range: 0x15c2c8-0x15c5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015c2c8(long param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long extraout_x1;
  long lVar7;
  uint local_14;
  long local_10;
  undefined1 *local_8;
  
  local_10 = 0;
  if (param_3 < 2) {
    uVar5 = FUN_00142210(0x10cb3);
    return uVar5;
  }
  lVar7 = *(long *)(param_1 + 0x18);
  if (param_2 == (undefined1 *)0x0) {
    local_8 = (undefined1 *)FUN_00129000(param_1,param_3);
  }
  else {
    lVar6 = *(long *)(param_2 + 0x70);
    *(short *)(lVar6 + 0x36) = *(short *)(lVar6 + 0x36) + 1;
    *(int *)(*(long *)(lVar6 + 0x18) + 0x18) = *(int *)(*(long *)(lVar6 + 0x18) + 0x18) + 1;
    local_8 = param_2;
  }
  local_14 = FUN_00158474(*(undefined8 *)(lVar7 + 0x70));
  if (local_14 != 0) goto LAB_0015c42c;
  lVar6 = *(long *)(lVar7 + 0x50) + 0x24;
  iVar1 = FUN_0011349c(lVar6);
  FUN_001134a8(lVar6,iVar1 + 1);
  if ((*(ushort *)(param_1 + 0x26) >> 2 & 1) != 0) {
    if (((local_8 == (undefined1 *)0x0) &&
        (local_14 = FUN_001148b8(param_1,param_3,&local_8,0), local_14 != 0)) ||
       (local_14 = FUN_00158474(*(undefined8 *)(local_8 + 0x70)), local_14 != 0)) goto LAB_0015c42c;
    memset(*(void **)(local_8 + 0x50),0,(ulong)*(uint *)(*(long *)(local_8 + 0x48) + 0x30));
  }
  if ((*(char *)(param_1 + 0x21) != '\0') &&
     (FUN_0015b774(param_1,param_3,2,0,&local_14), local_14 != 0)) goto LAB_0015c42c;
  if (iVar1 == 0) {
    uVar2 = 0;
LAB_0015c3b4:
    if (local_8 == (undefined1 *)0x0) {
      local_14 = FUN_001148b8(param_1,param_3,&local_8,0);
      if (local_14 != 0) goto LAB_0015c42c;
      local_14 = 0;
    }
    local_14 = FUN_00158474(*(undefined8 *)(local_8 + 0x70));
    if (local_14 == 0) {
      FUN_001134a8(*(undefined8 *)(local_8 + 0x50),uVar2);
      *(undefined4 *)(*(long *)(local_8 + 0x50) + 4) = 0;
      FUN_001134a8(*(long *)(lVar7 + 0x50) + 0x20,param_3);
    }
    goto LAB_0015c42c;
  }
  uVar2 = FUN_0011349c(*(long *)(lVar7 + 0x50) + 0x20);
  local_14 = FUN_001148b8(param_1,uVar2,&local_10,0);
  if (local_14 != 0) goto LAB_0015c42c;
  uVar3 = FUN_0011349c(*(long *)(local_10 + 0x50) + 4);
  uVar4 = *(uint *)(param_1 + 0x34) >> 2;
  if (uVar4 - 2 < uVar3) {
    local_14 = FUN_00142210(0x10ce8);
    goto LAB_0015c42c;
  }
  if (uVar4 - 8 <= uVar3) goto LAB_0015c3b4;
  uVar4 = FUN_00158474(*(undefined8 *)(extraout_x1 + 0x70));
  local_14 = uVar4;
  if (uVar4 != 0) goto LAB_0015c42c;
  FUN_001134a8(*(long *)(local_10 + 0x50) + 4,uVar3 + 1);
  FUN_001134a8(*(long *)(local_10 + 0x50) + (ulong)((uVar3 + 2) * 4),param_3);
  if ((local_8 != (undefined1 *)0x0) && ((*(ushort *)(param_1 + 0x26) >> 2 & 1) == 0)) {
    lVar7 = *(long *)(local_8 + 0x70);
    if ((*(char *)(*(long *)(lVar7 + 0x28) + 0x10) == '\0') &&
       (((*(ushort *)(lVar7 + 0x34) >> 1 & 1) != 0 &&
        (*(int *)(*(long *)(lVar7 + 0x28) + 0x80) == 0)))) {
      *(ushort *)(lVar7 + 0x34) = *(ushort *)(lVar7 + 0x34) & 0xfffb | 0x10;
    }
  }
  if (*(long *)(param_1 + 0x58) == 0) {
    lVar7 = FUN_001260d8(*(undefined4 *)(param_1 + 0x3c));
    *(long *)(param_1 + 0x58) = lVar7;
    if (lVar7 != 0) goto LAB_0015c56c;
    uVar4 = 7;
  }
  else {
LAB_0015c56c:
    if (param_3 <= **(uint **)(param_1 + 0x58)) {
      uVar4 = FUN_00126df4(*(uint **)(param_1 + 0x58),param_3);
    }
  }
  local_14 = uVar4;
LAB_0015c42c:
  if (local_8 != (undefined1 *)0x0) {
    *local_8 = 0;
  }
  FUN_00114910();
  FUN_00114910(local_10);
  return (ulong)local_14;
}

