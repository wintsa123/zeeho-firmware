// 功能：功能未能确认；可见对 QLocale::decimalPoint、QLocale::exponential 的调用。
// rea decompile_all
// name: FUN_0031b788
// address: 0x31b788
// body: available
// range: 0x31b788-0x31ba5b inclusive
// range: 0x31ba70-0x31baa3 inclusive
// range: 0x31baa8-0x31bb37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0031b788(long param_1,double *param_2)

{
  QLocale *this;
  ushort uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  ushort local_98 [4];
  undefined2 local_90 [4];
  undefined2 local_88 [4];
  char acStack_80 [128];
  
  FUN_0031a310(param_1,0,0,0,1);
  FUN_0031ddb0(param_1);
  local_98[0] = 0;
  lVar11 = 0;
  uVar10 = 0;
  while( true ) {
    cVar4 = FUN_0031dddc(param_1,local_98);
    iVar8 = (int)lVar11;
    if (cVar4 == '\0') break;
    if (local_98[0] == 0x4e) {
LAB_0031ba00:
      iVar9 = 6;
    }
    else {
      uVar7 = (uint)local_98[0];
      if (local_98[0] < 0x4f) {
        if (local_98[0] == 0x41) {
LAB_0031b9e0:
          iVar9 = 8;
        }
        else if (uVar7 < 0x42) {
          if (uVar7 - 0x30 < 10) {
            iVar9 = 2;
          }
          else {
LAB_0031b82c:
            this = (QLocale *)(param_1 + 0xc0);
            sVar5 = FUN_001e82fc(local_98);
            local_88[0] = QLocale::decimalPoint(this);
            sVar6 = FUN_001e82fc((QLocale *)local_88);
            if (sVar5 == sVar6) {
              iVar9 = 3;
            }
            else {
              local_88[0] = QLocale::exponential(this);
              sVar6 = FUN_001e82fc((QLocale *)local_88);
              if (sVar5 == sVar6) {
                iVar9 = 4;
              }
              else {
                local_90[0] = QLocale::negativeSign(this);
                sVar6 = FUN_001e82fc(local_90);
                if (sVar5 != sVar6) {
                  local_88[0] = QLocale::positiveSign(this);
                  sVar6 = FUN_001e82fc((QLocale *)local_88);
                  if (sVar5 != sVar6) {
                    /* try { // try from 0031ba38 to 0031ba3b has its CatchHandler @ 0031bb38 */
                    FUN_0031dbc0((QLocale *)local_88);
                    /* try { // try from 0031ba44 to 0031ba47 has its CatchHandler @ 0031ba5c */
                    cVar4 = QLocale::operator!=(this,(QLocale *)local_88);
                    bVar3 = false;
                    if (cVar4 != '\0') {
                    /* try { // try from 0031ba54 to 0031ba57 has its CatchHandler @ 0031baa4 */
                      local_90[0] = QLocale::groupSeparator(this);
                      sVar6 = FUN_001e82fc(local_90);
                      bVar3 = sVar5 == sVar6;
                    }
                    QLocale::~QLocale((QLocale *)local_88);
                    iVar9 = (uint)bVar3 << 1;
                    goto LAB_0031b8ac;
                  }
                }
                iVar9 = 1;
              }
            }
          }
        }
        else {
          if (local_98[0] == 0x46) goto LAB_0031ba08;
          bVar3 = uVar7 == 0x49;
LAB_0031b8a4:
          if (!bVar3) goto LAB_0031b82c;
          iVar9 = 5;
        }
      }
      else if (local_98[0] == 0x66) {
LAB_0031ba08:
        iVar9 = 7;
      }
      else {
        if (local_98[0] < 0x67) {
          if (local_98[0] != 0x54) {
            if (uVar7 != 0x61) goto LAB_0031b82c;
            goto LAB_0031b9e0;
          }
        }
        else {
          if (local_98[0] == 0x6e) goto LAB_0031ba00;
          if (local_98[0] != 0x74) {
            bVar3 = local_98[0] == 0x69;
            goto LAB_0031b8a4;
          }
        }
        iVar9 = 9;
      }
    }
LAB_0031b8ac:
    bVar2 = (&DAT_0043e5c0)[(long)iVar9 + uVar10 * 10];
    uVar10 = (ulong)bVar2;
    if ((bVar2 == 0 || bVar2 == 0xd) || (lVar11 == 0x7c)) {
      FUN_0031de78(param_1,local_98[0]);
      if (iVar8 == 0x7c) goto LAB_0031b8e8;
      break;
    }
    uVar1 = local_98[0];
    if (0xff < local_98[0]) {
      uVar1 = 0;
    }
    acStack_80[lVar11] = (char)uVar1;
    lVar11 = lVar11 + 1;
  }
  if (iVar8 == 0) {
    return 0;
  }
  goto LAB_0031b918;
  while (cVar4 = FUN_001d98d0(local_98), cVar4 != '\0') {
LAB_0031b8e8:
    cVar4 = FUN_0031dddc(param_1,local_98);
    if (cVar4 == '\0') goto LAB_0031b918;
  }
  FUN_0031de78(param_1,local_98[0]);
LAB_0031b918:
  if (param_2 != (double *)0x0) {
    acStack_80[iVar8] = '\0';
    iVar8 = qstricmp(acStack_80,"nan");
    if (((iVar8 == 0) || (iVar8 = qstricmp(acStack_80,"+nan"), iVar8 == 0)) ||
       (iVar8 = qstricmp(acStack_80,"-nan"), iVar8 == 0)) {
      dVar12 = (double)qSNaN();
    }
    else {
      iVar8 = qstricmp(acStack_80,"+inf");
      if ((iVar8 == 0) || (iVar8 = qstricmp(acStack_80,"inf"), iVar8 == 0)) {
        dVar12 = (double)qInf();
      }
      else {
        iVar8 = qstricmp(acStack_80,"-inf");
        if (iVar8 != 0) {
          FUN_0019d394((QString *)local_88,acStack_80,0xffffffff);
                    /* try { // try from 0031b9bc to 0031b9bf has its CatchHandler @ 0031bb40 */
          dVar12 = (double)QLocale::toDouble((QLocale *)(param_1 + 0xc0),(QString *)local_88,
                                             (bool *)local_90);
          *param_2 = dVar12;
          FUN_00198570((QString *)local_88);
          return local_90[0]._0_1_;
        }
        dVar12 = (double)qInf();
        dVar12 = -dVar12;
      }
    }
    *param_2 = dVar12;
  }
  return 1;
}

