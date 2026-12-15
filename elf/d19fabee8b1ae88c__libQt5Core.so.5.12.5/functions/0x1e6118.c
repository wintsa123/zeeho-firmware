// 功能：功能未能确认；检查 uVar3 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001e6118
// address: 0x1e6118
// body: available
// range: 0x1e6118-0x1e648f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e6118(long param_1,long param_2,long param_3,uint param_4,int *param_5)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int local_14;
  ushort local_8 [4];
  
  for (lVar7 = 0; lVar7 < param_2; lVar7 = lVar7 + 1) {
    cVar1 = FUN_001e832c(*(undefined2 *)(param_3 + lVar7 * 2));
    if (cVar1 == '\0') goto LAB_001e619c;
  }
  if (lVar7 == param_2) {
    return false;
  }
  goto LAB_001e61c0;
LAB_001e6340:
  if (param_2 <= lVar7) goto LAB_001e63a8;
  local_8[0] = *(ushort *)(param_3 + lVar7 * 2);
  uVar3 = FUN_001e85a0(param_1);
  uVar2 = uVar3 & 0xff;
  iVar4 = (int)lVar7;
  if ((uVar3 & 0xff) == 0) {
    if (*(ushort *)(param_1 + 10) == local_8[0]) {
      uVar2 = 0x3b;
    }
    else if (*(ushort *)(param_1 + 0xc) == local_8[0]) {
      uVar2 = 0x25;
    }
    else if ((ushort)(local_8[0] - 0x41) < 0x1a) {
      uVar2 = FUN_001e82fc(local_8);
      if (0xff < uVar2) {
        uVar2 = 0;
      }
      uVar2 = uVar2 & 0xff;
    }
    else {
      if (0x19 < (ushort)(local_8[0] - 0x61)) goto LAB_001e63a8;
      uVar2 = local_8[0] & 0xff;
    }
  }
  else if (uVar2 == 0x2e) {
    if (iVar5 != -1 || iVar8 != -1) {
      return false;
    }
    iVar8 = -1;
    iVar5 = iVar4;
  }
  else if ((uVar3 & 0xdf) == 0x45) {
    iVar8 = iVar4;
  }
  if (((((param_4 >> 3 & 1) != 0) && (uVar2 == 0x30 && iVar8 != -1)) && (lVar7 < param_2 + -1)) &&
     (9 < (byte)(*(char *)(*(long *)(param_5 + 2) + (long)param_5[1] + -1) - 0x30U))) {
    return false;
  }
  if ((((param_4 >> 5 & 1) != 0) && (-1 < iVar5)) &&
     ((lVar7 == iVar8 && (*(char *)(*(long *)(param_5 + 2) + (long)param_5[1] + -1) == '0')))) {
    return false;
  }
  if ((param_4 >> 1 & 1) == 0) {
    if (0x2f < uVar2 && local_14 == -1) {
      if (uVar2 < 0x3a) {
        local_14 = iVar4;
      }
      else {
LAB_001e6454:
        if ((uVar2 & 0xffdf) == 0x45) goto LAB_001e6460;
      }
      goto LAB_001e6290;
    }
    if (uVar2 != 0x2c) {
      if (uVar2 != 0x2e) goto LAB_001e6454;
LAB_001e6460:
      if (iVar6 != -1) {
        if (lVar7 - iVar6 != 4) {
          return false;
        }
        iVar6 = -1;
      }
      goto LAB_001e6290;
    }
    if (iVar5 != -1 || iVar8 != -1) {
      return false;
    }
    if (iVar6 == -1) {
      if (local_14 == -1) {
        return false;
      }
      if (3 < lVar7 - local_14) {
        return false;
      }
    }
    else if (lVar7 - iVar6 != 4) {
      return false;
    }
    iVar8 = -1;
    iVar5 = -1;
    iVar6 = iVar4;
  }
  else {
LAB_001e6290:
    iVar4 = param_5[1];
    if (iVar4 == *param_5) {
      FUN_001e9410(param_5,iVar4,iVar4 << 1);
      iVar4 = param_5[1];
      param_5[1] = iVar4 + 1;
      *(char *)(*(long *)(param_5 + 2) + (long)iVar4) = (char)uVar2;
    }
    else {
      param_5[1] = iVar4 + 1;
      *(char *)(*(long *)(param_5 + 2) + (long)iVar4) = (char)uVar2;
    }
  }
  lVar7 = lVar7 + 1;
  goto LAB_001e6340;
  while (param_2 = param_2 + -1, lVar7 < param_2) {
LAB_001e619c:
    cVar1 = FUN_001e832c(*(undefined2 *)(param_3 + param_2 * 2 + -2));
    if (cVar1 == '\0') {
      iVar8 = -1;
      iVar6 = -1;
      iVar5 = -1;
      local_14 = -1;
      goto LAB_001e6340;
    }
  }
LAB_001e61c0:
  iVar8 = -1;
  iVar6 = -1;
  iVar5 = -1;
LAB_001e63a8:
  if ((((param_4 >> 1 & 1) == 0) &&
      ((lVar7 == iVar6 + 1 || ((iVar6 != -1 && (lVar7 - iVar6 != 4)))))) ||
     ((iVar6 = param_5[1], (param_4 >> 5 & 1) != 0 &&
      ((iVar5 != -1 && iVar8 == -1 && (*(char *)(*(long *)(param_5 + 2) + (long)iVar6 + -1) == '0'))
      )))) {
    return false;
  }
  if (iVar6 == *param_5) {
    FUN_001e9410(param_5,iVar6,iVar6 << 1);
  }
  iVar8 = param_5[1];
  param_5[1] = iVar8 + 1;
  *(undefined1 *)(*(long *)(param_5 + 2) + (long)iVar8) = 0;
  return lVar7 == param_2;
}

