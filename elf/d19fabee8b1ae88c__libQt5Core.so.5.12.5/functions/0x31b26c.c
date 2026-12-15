// 功能：功能未能确认；可见对 QChar::digitValue、QLocale::negativeSign 的调用。
// rea decompile_all
// name: FUN_0031b26c
// address: 0x31b26c
// body: available
// range: 0x31b26c-0x31b773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0031b26c(long param_1,long *param_2)

{
  QLocale *this;
  bool bVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ushort local_18 [4];
  ushort local_10 [4];
  ushort local_8 [4];
  
  FUN_0031a310(param_1,0,0,0,1);
  FUN_0031ddb0(param_1);
  iVar7 = *(int *)(param_1 + 0xa4);
  if (iVar7 == 0) {
    local_10[0] = 0;
    cVar2 = FUN_0031dddc(param_1,local_10);
    if (cVar2 == '\0') {
      return 2;
    }
    if (local_10[0] == 0x30) {
      local_8[0] = 0;
      cVar2 = FUN_0031dddc(param_1,local_8);
      if (cVar2 == '\0') {
        *param_2 = 0;
        return 0;
      }
      local_8[0] = FUN_001e82fc(local_8);
      uVar6 = (uint)local_8[0];
      if (uVar6 == 0x78) {
        iVar7 = 0x10;
      }
      else if (uVar6 == 0x62) {
        iVar7 = 2;
      }
      else {
        cVar2 = FUN_001d98d0(local_8);
        if (cVar2 == '\0') {
          iVar7 = 10;
        }
        else {
          uVar6 = QChar::digitValue(uVar6);
          iVar7 = 10;
          if (uVar6 < 8) {
            iVar7 = 8;
          }
        }
      }
      FUN_0031de78(param_1,local_8[0]);
    }
    else {
      uVar5 = QLocale::negativeSign((QLocale *)(param_1 + 0xc0));
      if (local_10[0] != uVar5) {
        uVar4 = QLocale::positiveSign((QLocale *)(param_1 + 0xc0));
        uVar5 = local_10[0];
        if ((local_10[0] != uVar4) && (cVar2 = FUN_001d98d0(local_10), cVar2 == '\0')) {
          FUN_0031de78(param_1,uVar5);
          return 2;
        }
      }
      iVar7 = 10;
    }
    FUN_0031de78(param_1,local_10[0]);
  }
  if (iVar7 == 8) {
    local_10[0] = 0;
    local_8[0] = 0;
    cVar2 = FUN_0031dddc(param_1,local_10);
    if (cVar2 == '\0') {
      return 2;
    }
    if (local_10[0] != 0x30) {
      return 2;
    }
    iVar7 = 0;
    lVar9 = 0;
    while (cVar2 = FUN_0031dddc(param_1,local_8), cVar2 != '\0') {
      uVar6 = FUN_001e82fc(local_8);
      uVar6 = (uVar6 & 0xffff) - 0x30;
      if (7 < uVar6) {
        FUN_0031de78(param_1,local_8[0]);
        break;
      }
      iVar7 = iVar7 + 1;
      lVar9 = (long)(int)uVar6 + lVar9 * 8;
    }
    if (iVar7 == 0) {
      uVar5 = local_10[0];
LAB_0031b558:
      FUN_0031de78(param_1,uVar5);
      return 1;
    }
    goto LAB_0031b738;
  }
  if (iVar7 < 9) {
    if (iVar7 != 2) {
      return 2;
    }
    local_18[0] = 0;
    local_10[0] = 0;
    local_8[0] = 0;
    cVar2 = FUN_0031dddc(param_1,local_18);
    if (cVar2 == '\0') {
      return 2;
    }
    if (local_18[0] != 0x30) {
      return 2;
    }
    cVar2 = FUN_0031dddc(param_1,local_10);
    if (cVar2 == '\0') {
      return 2;
    }
    sVar3 = FUN_001e82fc(local_10);
    if (sVar3 != 0x62) {
      return 2;
    }
    iVar7 = 0;
    lVar9 = 0;
    while (cVar2 = FUN_0031dddc(param_1,local_8), cVar2 != '\0') {
      uVar6 = FUN_001e82fc(local_8);
      uVar6 = (uVar6 & 0xffff) - 0x30;
      if (1 < uVar6) {
        FUN_0031de78(param_1,local_8[0]);
        break;
      }
      iVar7 = iVar7 + 1;
      lVar9 = (long)(int)uVar6 + lVar9 * 2;
    }
    if (iVar7 == 0) {
      FUN_0031de78(param_1,local_10[0]);
      uVar5 = local_18[0];
      goto LAB_0031b558;
    }
    goto LAB_0031b738;
  }
  if (iVar7 != 10) {
    if (iVar7 != 0x10) {
      return 2;
    }
    local_18[0] = 0;
    local_10[0] = 0;
    local_8[0] = 0;
    cVar2 = FUN_0031dddc(param_1,local_18);
    if (cVar2 == '\0') {
      return 2;
    }
    if (local_18[0] != 0x30) {
      return 2;
    }
    cVar2 = FUN_0031dddc(param_1,local_10);
    if (cVar2 == '\0') {
      return 2;
    }
    sVar3 = FUN_001e82fc(local_10);
    if (sVar3 != 0x78) {
      return 2;
    }
    iVar7 = 0;
    lVar9 = 0;
    while (cVar2 = FUN_0031dddc(param_1,local_8), cVar2 != '\0') {
      uVar6 = FUN_001e82fc(local_8);
      uVar6 = uVar6 & 0xffff;
      if (uVar6 - 0x30 < 10) {
        lVar9 = (long)(int)(uVar6 - 0x30) + lVar9 * 0x10;
      }
      else {
        if (5 < uVar6 - 0x61) {
          FUN_0031de78(param_1,local_8[0]);
          break;
        }
        lVar9 = (long)(int)(uVar6 - 0x57) + lVar9 * 0x10;
      }
      iVar7 = iVar7 + 1;
    }
    if (iVar7 == 0) {
      return 1;
    }
    goto LAB_0031b738;
  }
  local_18[0] = 0;
  cVar2 = FUN_0031dddc(param_1,local_18);
  if (cVar2 == '\0') {
    return 1;
  }
  this = (QLocale *)(param_1 + 0xc0);
  uVar5 = QLocale::negativeSign(this);
  if (local_18[0] == uVar5) {
LAB_0031b63c:
    iVar7 = 0;
    lVar10 = 0;
  }
  else {
    uVar6 = QLocale::positiveSign(this);
    uVar5 = local_18[0];
    uVar11 = (uint)local_18[0];
    if (uVar11 == (uVar6 & 0xffff)) goto LAB_0031b63c;
    cVar2 = FUN_001d98d0(local_18);
    if (cVar2 == '\0') goto LAB_0031b558;
    iVar7 = 1;
    iVar8 = QChar::digitValue(uVar11);
    lVar10 = (long)iVar8;
  }
  local_10[0] = 0;
  do {
    while( true ) {
      cVar2 = FUN_0031dddc(param_1,local_10);
      if (cVar2 == '\0') goto LAB_0031b718;
      cVar2 = FUN_001d98d0(local_10);
      if (cVar2 == '\0') break;
      iVar7 = iVar7 + 1;
      iVar8 = QChar::digitValue((uint)local_10[0]);
      lVar10 = lVar10 * 10 + (long)iVar8;
    }
    FUN_0031dbc0((QLocale *)local_8);
                    /* try { // try from 0031b6e0 to 0031b6f3 has its CatchHandler @ 0031b774 */
    cVar2 = QLocale::operator!=(this,(QLocale *)local_8);
    bVar1 = false;
    if (cVar2 != '\0') {
      uVar5 = QLocale::groupSeparator(this);
      bVar1 = local_10[0] == uVar5;
    }
    QLocale::~QLocale((QLocale *)local_8);
  } while (bVar1);
  FUN_0031de78(param_1,local_10[0]);
LAB_0031b718:
  if (iVar7 == 0) {
    return 1;
  }
  uVar5 = QLocale::negativeSign(this);
  lVar9 = lVar10;
  if ((local_18[0] == uVar5) && (lVar9 = -lVar10, lVar10 < 0)) {
    lVar9 = lVar10;
  }
LAB_0031b738:
  if (param_2 != (long *)0x0) {
    *param_2 = lVar9;
  }
  return 0;
}

