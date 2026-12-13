// 功能：功能未能确认；可见将 param_5 写入 param_2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0015bab0
// address: 0x15bab0
// body: available
// range: 0x15bab0-0x15be67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0015bab0(long *param_1,long param_2,byte param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint local_24;
  char *local_20;
  long local_18 [2];
  uint local_8;
  ushort local_4;
  ushort local_2;
  
  lVar9 = *param_1;
  iVar1 = *(int *)(param_2 + 4);
  lVar8 = *(long *)(param_2 + 0x70);
  if ((*(char *)(lVar9 + 0x10) != '\0') && (iVar5 = FUN_00158474(lVar8), iVar5 != 0)) {
    return iVar5;
  }
  if (((*(ushort *)(lVar8 + 0x34) >> 1 & 1) != 0) && (iVar5 = FUN_0012c810(lVar8), iVar5 != 0)) {
    return iVar5;
  }
  if (((*(ushort *)(lVar8 + 0x34) >> 3 & 1) == 0) || (param_6 != 0)) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(uint *)(lVar8 + 0x30);
  }
  *(ushort *)(lVar8 + 0x34) = *(ushort *)(lVar8 + 0x34) & 0xfff7;
  lVar7 = FUN_00128fac(lVar9 + 0x118,param_5);
  if (lVar7 != 0) {
    *(ushort *)(lVar8 + 0x34) = *(ushort *)(lVar7 + 0x34) & 8 | *(ushort *)(lVar8 + 0x34);
    if (*(char *)(lVar9 + 0x10) == '\0') {
      FUN_00113cb8();
    }
    else {
      FUN_00113d74(lVar7,*(int *)(lVar9 + 0x1c) + 1);
    }
  }
  uVar2 = *(undefined4 *)(lVar8 + 0x30);
  FUN_00113d74(lVar8,param_5);
  FUN_00113d00(lVar8);
  if ((*(char *)(lVar9 + 0x10) != '\0') && (lVar7 != 0)) {
    FUN_00113d74(lVar7,uVar2);
    FUN_00114270(lVar7);
  }
  if (uVar10 != 0) {
    iVar5 = FUN_00114268(lVar9,uVar10,local_18,0);
    if (iVar5 != 0) {
      if (*(uint *)(lVar9 + 0x20) < uVar10) {
        return iVar5;
      }
      FUN_001199cc(*(undefined8 *)(lVar9 + 0x40),uVar10,*(undefined8 *)(lVar9 + 0x110));
      return iVar5;
    }
    *(ushort *)(local_18[0] + 0x34) = *(ushort *)(local_18[0] + 0x34) | 8;
    FUN_00113d00();
    FUN_00114270(local_18[0]);
  }
  *(undefined4 *)(param_2 + 4) = param_5;
  local_24 = 0;
  if ((param_3 & 0xfb) == 1) {
    local_24 = FUN_0015b8e0(param_2);
LAB_0015bc04:
    if (local_24 != 0) {
      return local_24;
    }
  }
  else {
    iVar5 = FUN_0011349c(*(undefined8 *)(param_2 + 0x50));
    if (iVar5 != 0) {
      FUN_0015b774(param_1,iVar5,4,param_5,&local_24);
      goto LAB_0015bc04;
    }
  }
  if (param_3 == 1) {
    return local_24;
  }
  local_24 = FUN_001148b8(param_1,param_4,&local_20,0);
  if (local_24 != 0) {
    return local_24;
  }
  local_24 = FUN_00158474(*(undefined8 *)(local_20 + 0x70));
  pcVar4 = local_20;
  if (local_24 != 0) {
    FUN_00114910(local_20);
    return local_24;
  }
  uVar10 = 0;
  if (param_3 == 4) {
    lVar9 = *(long *)(local_20 + 0x50);
    iVar5 = FUN_0011349c(lVar9);
    if (iVar1 == iVar5) {
LAB_0015be20:
      FUN_001134a8(lVar9,param_5);
      goto LAB_0015be24;
    }
    uVar10 = 0x27c;
LAB_0015bd0c:
    uVar6 = FUN_00142210(uVar10 | 0x10000);
  }
  else {
    if (*local_20 != '\0') {
LAB_0015bd20:
      uVar3 = *(ushort *)(pcVar4 + 0x16);
      for (lVar8 = 0; (int)(uint)lVar8 < (int)(uint)uVar3; lVar8 = lVar8 + 1) {
        lVar9 = *(long *)(pcVar4 + 0x50) +
                (long)(int)(uint)(CONCAT11(*(undefined1 *)(*(long *)(pcVar4 + 0x60) + lVar8 * 2),
                                           *(undefined1 *)(*(long *)(pcVar4 + 0x60) + lVar8 * 2 + 1)
                                          ) & *(ushort *)(pcVar4 + 0x18));
        if (param_3 == 3) {
          (**(code **)(pcVar4 + 0x80))(pcVar4,lVar9,local_18);
          if (local_4 < local_8) {
            if (lVar9 + (ulong)local_2 <=
                *(long *)(pcVar4 + 0x50) + (ulong)*(uint *)(*(long *)(pcVar4 + 0x48) + 0x34)) {
              lVar9 = lVar9 + ((ulong)local_2 - 4);
              goto LAB_0015be08;
            }
            uVar10 = 0x28f;
            goto LAB_0015bd0c;
          }
        }
        else {
LAB_0015be08:
          iVar5 = FUN_0011349c(lVar9);
          if (iVar1 == iVar5) goto LAB_0015be20;
        }
      }
      if ((uint)uVar3 != (uint)lVar8) goto LAB_0015be24;
      if (param_3 == 5) {
        lVar9 = *(long *)(pcVar4 + 0x50) + (ulong)(byte)pcVar4[9] + 8;
        iVar5 = FUN_0011349c(lVar9);
        if (iVar1 == iVar5) goto LAB_0015be20;
      }
      uVar10 = 0x2a1;
      goto LAB_0015bd0c;
    }
    uVar6 = FUN_00142400(local_20);
    if (uVar6 == 0) goto LAB_0015bd20;
  }
  uVar10 = uVar6;
LAB_0015be24:
  local_24 = uVar10;
  FUN_00114910(local_20);
  if (local_24 == 0) {
    FUN_0015b774(param_1,param_5,param_3,param_4,&local_24);
  }
  return local_24;
}

