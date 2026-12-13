// 功能：功能未能确认；可见对 QString::endsWith、QString::startsWith 的调用。
// rea decompile_all
// name: FUN_00266478
// address: 0x266478
// body: available
// range: 0x266478-0x2668cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00266478(long *param_1,long *param_2,QLocale *param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  char cVar16;
  undefined1 auVar17 [16];
  long local_40;
  undefined1 auStack_38 [8];
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined2 local_8;
  
  local_40 = *param_2;
  FUN_001945ac();
                    /* try { // try from 002664c0 to 002664c3 has its CatchHandler @ 002668e8 */
  (**(code **)(*param_1 + 0x10))((QString *)&local_20,param_1);
  if (*(int *)(local_20 + 4) != 0) {
    cVar1 = operator==((QString *)&local_20,(QString *)&local_40);
    if (cVar1 == '\0') {
      cVar1 = QString::endsWith((QString *)&local_20,0x2f,1);
      if (cVar1 == '\0') {
        FUN_001d9914((QString *)&local_20,0x2f);
      }
      if ((*(int *)(local_20 + 4) <= *(int *)(local_40 + 4)) &&
         (cVar1 = QString::startsWith((QString *)&local_40,(QString *)&local_20,1), cVar1 != '\0'))
      {
        QString::mid((int)(QString *)&local_40,*(int *)(local_20 + 4) + -1);
        lVar12 = local_40;
        local_40 = local_30;
        local_30 = lVar12;
        FUN_00198570(&local_30);
      }
      if (*(int *)(local_40 + 4) != 0) goto LAB_0026658c;
    }
                    /* try { // try from 002664ec to 00266567 has its CatchHandler @ 002668cc */
    QString::operator=((QString *)&local_40,0x2f);
  }
LAB_0026658c:
  FUN_00198570((QString *)&local_20);
  cVar1 = QString::operator==((QString *)&local_40,1,"/");
  if (cVar1 != '\0') {
    iVar14 = 0;
LAB_002666a8:
    FUN_00198570((QString *)&local_40);
    return iVar14;
  }
  lVar12 = param_1[1];
  iVar14 = -1;
  iVar4 = FUN_00268ed8(lVar12 + 6);
  iVar5 = FUN_00268ed8(lVar12 + 10);
  FUN_001e86a8(&local_30,(QString *)&local_40);
  local_20 = local_28;
  local_18 = local_30;
  local_10 = 0;
  local_8 = 0x2f;
LAB_00266604:
  if (iVar4 != 0) {
    cVar1 = FUN_00268de4((QString *)&local_20);
    if (cVar1 != '\0') {
      auVar17 = FUN_00268e20((QString *)&local_20);
      lVar12 = auVar17._0_8_;
      uVar6 = qt_hash(lVar12,auVar17._8_8_,0);
      iVar8 = iVar4 + -1;
      iVar10 = 0;
      iVar11 = iVar4;
      while( true ) {
        iVar13 = iVar11 / 2;
        iVar11 = iVar5 + iVar13;
        uVar7 = FUN_00268fe0(param_1,iVar11);
        if (iVar10 == iVar8) break;
        if (uVar6 == uVar7) goto LAB_002666d4;
        if (uVar6 < uVar7) {
          iVar8 = iVar13 + -1;
          iVar13 = iVar10;
        }
        iVar11 = iVar13 + iVar8 + 1;
        iVar10 = iVar13;
      }
      if (uVar6 == uVar7) {
LAB_002666d4:
        do {
          if (iVar11 <= iVar5) goto LAB_002666f4;
          uVar6 = FUN_00268fe0(param_1,iVar11 + -1);
          if (uVar6 != uVar7) goto LAB_002666f4;
          iVar11 = iVar11 + -1;
        } while( true );
      }
    }
  }
  goto LAB_002666a8;
LAB_002666f4:
  cVar2 = '\0';
  while ((iVar11 < iVar4 + iVar5 && (uVar6 = FUN_00268fe0(param_1,iVar11), uVar6 == uVar7))) {
                    /* try { // try from 0026672c to 0026682f has its CatchHandler @ 002668e8 */
    FUN_002690fc(auStack_38,param_1,iVar11);
    FUN_001e86a8(&local_30,auStack_38);
    if (lVar12 == local_30) {
      iVar8 = QtPrivate::compareStrings(local_30,local_28,lVar12,auVar17._8_8_,1);
      cVar15 = cVar1;
      if (iVar8 != 0) goto LAB_0026674c;
    }
    else {
LAB_0026674c:
      cVar15 = '\0';
    }
    FUN_00198570(auStack_38);
    if (cVar15 != '\0') {
      iVar8 = 0xe;
      if (1 < (int)param_1[4]) {
        iVar8 = 0x16;
      }
      iVar8 = iVar11 * iVar8;
      uVar6 = FUN_00269038(param_1[1] + (long)(iVar8 + 4));
      cVar2 = FUN_00268de4((QString *)&local_20);
      if (cVar2 == '\0') {
        if ((uVar6 & 2) == 0) {
          lVar9 = param_1[1];
          sVar3 = FUN_00269038(lVar9 + (iVar8 + 6));
          iVar10 = (int)sVar3;
          sVar3 = FUN_00269038(lVar9 + (iVar8 + 8));
          iVar8 = (int)sVar3;
          iVar13 = QLocale::country(param_3);
          if ((iVar10 != iVar13) || (iVar13 = QLocale::language(param_3), iVar8 != iVar13)) {
            if (iVar10 == 0) {
              iVar13 = QLocale::language(param_3);
              cVar16 = cVar15;
              if (iVar8 != iVar13) goto LAB_00266840;
            }
            else {
LAB_00266840:
              cVar16 = iVar8 == 1 && iVar10 == 0;
              cVar2 = cVar15;
              if ((!(iVar8 == 1 && iVar10 == 0)) || (cVar2 = cVar16, iVar14 != -1))
              goto LAB_00266858;
            }
            iVar14 = iVar11;
            cVar2 = cVar16;
            goto LAB_00266858;
          }
        }
      }
      else {
        if ((uVar6 & 2) != 0) {
          lVar12 = param_1[1];
          iVar4 = FUN_00268ed8(lVar12 + (iVar8 + 6));
          iVar5 = FUN_00268ed8(lVar12 + (iVar8 + 10));
          goto LAB_00266604;
        }
        iVar11 = -1;
      }
      iVar14 = iVar11;
      goto LAB_002666a8;
    }
LAB_00266858:
    iVar11 = iVar11 + 1;
  }
  if (cVar2 == '\0') goto LAB_002666a8;
  goto LAB_00266604;
}

