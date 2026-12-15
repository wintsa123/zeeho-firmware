// 功能：功能未能确认；可见对 operator_delete__、QString::append 的调用。
// rea decompile_all
// name: FUN_001a0bac
// address: 0x1a0bac
// body: available
// range: 0x1a0bac-0x1a1637 inclusive
// range: 0x1a1648-0x1a1717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a167c to 0x18ec20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a0bac(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  short sVar2;
  uint uVar3;
  bool bVar4;
  FILE *__stream;
  undefined *puVar5;
  uint uVar6;
  undefined1 *__src;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  ulong uVar12;
  char *pcVar13;
  QString *pQVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  long lVar17;
  QString *extraout_x1;
  long lVar18;
  char cVar19;
  char cVar20;
  char *local_890;
  undefined4 *local_860;
  undefined4 *local_858;
  undefined4 *local_850;
  long local_848;
  undefined *local_840;
  undefined *local_838;
  undefined *local_830;
  undefined *local_828;
  undefined4 *local_820;
  int local_818;
  undefined4 uStack_814;
  undefined8 local_810;
  undefined1 *local_808;
  undefined1 auStack_800 [2048];
  
  if (*param_1 != 0) {
    lVar18 = 0;
    while( true ) {
      pvVar11 = (void *)*param_1;
      puVar1 = (undefined8 *)((long)pvVar11 + lVar18);
      lVar18 = lVar18 + 8;
      if ((void *)*puVar1 == (void *)0x0) break;
      operator_delete__((void *)*puVar1);
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete__(pvVar11);
    }
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete__((void *)param_1[1]);
  }
  local_810 = (undefined4 *)param_1[2];
  param_1[2] = (long)&QListData::shared_null;
  lVar18 = 0;
  local_820 = &QListData::shared_null;
  FUN_0019e79c();
  FUN_0019e79c((QString *)&local_820);
  FUN_001a29ec(param_1 + 5,0,*(uint *)(param_1[5] + 8) & 0x7fffffff,0);
  local_860 = &QListData::shared_null;
  local_858 = &QArrayData::shared_null;
  bVar4 = false;
  while( true ) {
    lVar17 = *param_2;
    if (*(int *)(lVar17 + 4) <= (int)lVar18) break;
    sVar2 = *(short *)(lVar17 + lVar18 * 2 + *(long *)(lVar17 + 0x10));
    if (sVar2 == 0x25) {
      if (!bVar4) {
        iVar9 = (int)lVar18 + 1;
        if ((*(int *)(lVar17 + 4) <= iVar9) ||
           (*(short *)(lVar17 + *(long *)(lVar17 + 0x10) + (long)iVar9 * 2) != 0x7b))
        goto LAB_001a0cbc;
        if (local_858[1] != 0) {
          FUN_001a2948(&local_860,(QString *)&local_858);
          if (local_858 != &QArrayData::shared_null) {
            local_810 = local_858;
            local_858 = &QArrayData::shared_null;
            FUN_00198570(&local_810);
          }
        }
      }
      bVar4 = true;
    }
LAB_001a0cbc:
                    /* try { // try from 001a0cc4 to 001a0d8b has its CatchHandler @ 001a17c4 */
    QString::append((QString *)&local_858,sVar2);
    if (sVar2 == 0x7d) {
      if (bVar4) {
        FUN_001a2948(&local_860,(QString *)&local_858);
        if (local_858 != &QArrayData::shared_null) {
          local_810 = local_858;
          local_858 = &QArrayData::shared_null;
          FUN_00198570(&local_810);
        }
      }
      bVar4 = false;
    }
    lVar18 = lVar18 + 1;
  }
  if (local_858[1] != 0) {
    FUN_001a2948(&local_860,&local_858);
  }
  FUN_001a2628(&local_810,0);
  uVar12 = (ulong)((local_860[3] - local_860[2]) + 1);
  if (0xfffffffffffffff < uVar12) {
                    /* try { // try from 001a0e4c to 001a0e4f has its CatchHandler @ 001a0e50 */
    uVar16 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 001a0db8 with catch @ 001a0e50
                       catch() { ... } // from try @ 001a0e4c with catch @ 001a0e50 */
    goto LAB_001a1650;
  }
                    /* try { // try from 001a0db8 to 001a0dbb has its CatchHandler @ 001a0e50 */
  pvVar11 = operator_new__(uVar12 << 3);
  lVar18 = 0;
  cVar20 = '\0';
  iVar9 = local_860[3];
  iVar10 = local_860[2];
  param_1[1] = (long)pvVar11;
  *(undefined8 *)((long)pvVar11 + (long)(iVar9 - iVar10) * 8) = 0;
  local_850 = &QArrayData::shared_null;
  local_890 = "%{qthreadptr}";
  cVar19 = '\0';
  while( true ) {
    if ((int)(local_860[3] - local_860[2]) <= (int)lVar18) break;
    local_848 = *(long *)(local_860 + (lVar18 + (int)local_860[2]) * 2 + 4);
    FUN_001945ac();
    FUN_0019e71c((QString *)&local_820,&DAT_0035ebb9);
                    /* try { // try from 001a0e44 to 001a0e47 has its CatchHandler @ 001a17bc */
    cVar7 = QString::startsWith((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818),1);
    cVar8 = cVar19;
    if ((cVar7 == '\0') || (cVar7 = QString::endsWith((QString *)&local_848,0x7d,1), cVar7 == '\0'))
    {
                    /* try { // try from 001a0e70 to 001a10ab has its CatchHandler @ 001a17bc */
      pcVar13 = operator_new__((long)(*(int *)(local_848 + 4) + 1));
      QString::toLatin1_helper((QString *)&local_848,extraout_x1);
      strncpy(pcVar13,local_828 + *(long *)(local_828 + 0x10),(long)*(int *)(local_848 + 4));
      FUN_00198484(&local_828);
      __src = local_808;
      uVar6 = local_810._4_4_;
      uVar12 = (ulong)local_810._4_4_;
      pcVar13[*(int *)(local_848 + 4)] = '\0';
      if (local_810._4_4_ == (uint)local_810) {
        uVar3 = local_810._4_4_ * 2;
        if (local_810._4_4_ != uVar3) {
          if ((int)uVar3 < 0x101) {
            local_808 = auStack_800;
            uVar3 = 0x100;
          }
          else {
            puVar15 = malloc(-(ulong)((local_810._4_4_ & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                             (ulong)uVar3 << 3);
            if (puVar15 == (undefined1 *)0x0) {
                    /* try { // try from 001a1584 to 001a1587 has its CatchHandler @ 001a17bc */
              qBadAlloc();
            }
            local_808 = puVar15;
          }
          local_810 = (undefined4 *)(ulong)uVar3;
          memcpy(local_808,__src,-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3);
        }
        local_810 = (undefined4 *)CONCAT44(uVar6,(uint)local_810);
        if ((__src != auStack_800) && (local_808 != __src)) {
          free(__src);
        }
        local_810 = (undefined4 *)CONCAT44(uVar6,(uint)local_810);
      }
      iVar9 = local_810._4_4_;
      local_810 = (undefined4 *)CONCAT44(local_810._4_4_ + 1,(uint)local_810);
      *(char **)(local_808 + (long)iVar9 * 8) = pcVar13;
LAB_001a0ed0:
      *(char **)(param_1[1] + lVar18 * 8) = pcVar13;
    }
    else {
      pcVar13 = "%{type}";
      FUN_0019e71c((QString *)&local_820,"%{type}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 != '\0') goto LAB_001a0ed0;
      pcVar13 = "%{category}";
      FUN_0019e71c((QString *)&local_820,"%{category}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 != '\0') goto LAB_001a0ed0;
      pcVar13 = "%{message}";
      FUN_0019e71c((QString *)&local_820,"%{message}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 != '\0') goto LAB_001a0ed0;
      pcVar13 = "%{file}";
      FUN_0019e71c((QString *)&local_820,"%{file}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 != '\0') goto LAB_001a0ed0;
      pcVar13 = "%{line}";
      FUN_0019e71c((QString *)&local_820,"%{line}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 != '\0') goto LAB_001a0ed0;
      pcVar13 = "%{function}";
      FUN_0019e71c((QString *)&local_820,"%{function}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 != '\0') goto LAB_001a0ed0;
      pcVar13 = "%{pid}";
      FUN_0019e71c((QString *)&local_820,"%{pid}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 != '\0') goto LAB_001a0ed0;
      pcVar13 = "%{appname}";
      FUN_0019e71c((QString *)&local_820,"%{appname}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 != '\0') goto LAB_001a0ed0;
      FUN_0019e71c((QString *)&local_820,"%{threadid}");
      cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
      if (cVar7 == '\0') {
        FUN_0019e71c((QString *)&local_820,"%{qthreadptr}");
        cVar7 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818));
        if (cVar7 != '\0') {
          lVar17 = param_1[1];
          pcVar13 = local_890;
          goto LAB_001a1000;
        }
        FUN_0019e71c((QString *)&local_820,"%{time");
        cVar8 = QString::startsWith((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818),1
                                   );
        if (cVar8 == '\0') {
          FUN_0019e71c((QString *)&local_820,"%{backtrace");
                    /* try { // try from 001a10f8 to 001a10fb has its CatchHandler @ 001a17bc */
          cVar8 = QString::startsWith((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818)
                                      ,1);
          lVar17 = lVar18 * 8;
          if (cVar8 != '\0') {
            *(char **)(param_1[1] + lVar17) = "%{backtrace";
            local_840 = &DAT_0035e8b8;
            pQVar14 = (QString *)&local_840;
            if (((DAT_00503018 & 1) == 0) && (iVar9 = __cxa_guard_acquire(), iVar9 != 0)) {
              local_820 = (undefined4 *)&DAT_0035e8d8;
                    /* try { // try from 001a1158 to 001a115b has its CatchHandler @ 001a1738 */
              QRegularExpression::QRegularExpression
                        ((QRegularExpression *)&DAT_00503020,(QString *)&local_820,0);
              __cxa_guard_release(&DAT_00503018);
              __cxa_atexit(QRegularExpression::~QRegularExpression,&DAT_00503020,&PTR_LOOP_005027c0)
              ;
              FUN_00198570((QString *)&local_820);
            }
            if (((DAT_00503028 & 1) == 0) && (iVar9 = __cxa_guard_acquire(), iVar9 != 0)) {
              local_820 = (undefined4 *)&DAT_0035e930;
                    /* try { // try from 001a11b0 to 001a11b3 has its CatchHandler @ 001a1760 */
              QRegularExpression::QRegularExpression
                        ((QRegularExpression *)&DAT_00503030,(QString *)&local_820,0);
              __cxa_guard_release(&DAT_00503028);
              __cxa_atexit(QRegularExpression::~QRegularExpression,&DAT_00503030,&PTR_LOOP_005027c0)
              ;
              FUN_00198570((QString *)&local_820);
            }
                    /* try { // try from 001a11fc to 001a11ff has its CatchHandler @ 001a1798 */
            QRegularExpression::match
                      ((QRegularExpressionMatch *)&local_828,&DAT_00503020,(QString *)&local_848,0,0
                       ,0);
                    /* try { // try from 001a1204 to 001a12c3 has its CatchHandler @ 001a1790 */
            cVar8 = QRegularExpressionMatch::hasMatch((QRegularExpressionMatch *)&local_828);
            iVar9 = (int)(QRegularExpressionMatch *)&local_828;
            if (cVar8 == '\0') {
LAB_001a125c:
              iVar10 = 5;
            }
            else {
              QRegularExpressionMatch::capturedRef(iVar9);
              iVar10 = QStringRef::toInt((QStringRef *)&local_820,(bool *)0x0,10);
              if (iVar10 < 1) {
                FUN_0019e71c((QStringRef *)&local_820,
                             "QT_MESSAGE_PATTERN: %{backtrace} depth must be a number greater than 0\n"
                            );
                QString::append(&local_850,local_820,CONCAT44(uStack_814,local_818));
                goto LAB_001a125c;
              }
            }
            QRegularExpression::match
                      ((QRegularExpressionMatch *)&local_838,&DAT_00503030,(QString *)&local_848,0,0
                       ,0);
            puVar5 = local_838;
            local_838 = local_828;
            local_828 = puVar5;
            QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_838)
            ;
            cVar8 = QRegularExpressionMatch::hasMatch((QRegularExpressionMatch *)&local_828);
            if (cVar8 != '\0') {
              QRegularExpressionMatch::captured(iVar9);
              puVar5 = local_840;
              local_840 = local_830;
              local_830 = puVar5;
              FUN_00198570(&local_830);
            }
            local_820 = &QArrayData::shared_null;
            local_818 = iVar10;
            QString::operator=((QString *)&local_820,pQVar14);
                    /* try { // try from 001a1304 to 001a1307 has its CatchHandler @ 001a1778 */
            FUN_001a2c90(param_1 + 5,(QStringRef *)&local_820);
            FUN_00198570((QStringRef *)&local_820);
            QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)&local_828)
            ;
            goto LAB_001a10d8;
          }
          pcVar13 = "%{if-category}";
          FUN_0019e71c((QString *)&local_820,"%{if-category}");
          cVar8 = QString::operator==((QString *)&local_848,local_820,CONCAT44(uStack_814,local_818)
                                     );
          if (cVar8 == '\0') {
            pcVar13 = "%{if-debug}";
            FUN_0019e71c((QString *)&local_820,"%{if-debug}");
            cVar8 = QString::operator==((QString *)&local_848,local_820,
                                        CONCAT44(uStack_814,local_818));
            if (cVar8 != '\0') goto LAB_001a1344;
            pcVar13 = "%{if-info}";
            FUN_0019e71c((QString *)&local_820,"%{if-info}");
            cVar8 = QString::operator==((QString *)&local_848,local_820,
                                        CONCAT44(uStack_814,local_818));
            if (cVar8 != '\0') goto LAB_001a1344;
            pcVar13 = "%{if-warning}";
            FUN_0019e71c((QString *)&local_820,"%{if-warning}");
            cVar8 = QString::operator==((QString *)&local_848,local_820,
                                        CONCAT44(uStack_814,local_818));
            if (cVar8 != '\0') goto LAB_001a1344;
            pcVar13 = "%{if-critical}";
            FUN_0019e71c((QString *)&local_820,"%{if-critical}");
            cVar8 = QString::operator==((QString *)&local_848,local_820,
                                        CONCAT44(uStack_814,local_818));
            if (cVar8 != '\0') goto LAB_001a1344;
            pcVar13 = "%{if-fatal}";
            FUN_0019e71c((QString *)&local_820,"%{if-fatal}");
            cVar8 = QString::operator==((QString *)&local_848,local_820,
                                        CONCAT44(uStack_814,local_818));
            if (cVar8 != '\0') goto LAB_001a1344;
            FUN_0019e71c((QString *)&local_820,"%{endif}");
            cVar8 = QString::operator==((QString *)&local_848,local_820,
                                        CONCAT44(uStack_814,local_818));
            if (cVar8 == '\0') {
              *(undefined **)(param_1[1] + lVar17) = &DAT_0035e9e8;
              pQVar14 = (QString *)&local_828;
              local_828 = &DAT_0035e9f0;
                    /* try { // try from 001a1494 to 001a1497 has its CatchHandler @ 001a17b4 */
              QString::arg((QString *)&local_820,pQVar14,(QString *)&local_848,0,0x20);
                    /* try { // try from 001a14a0 to 001a14a3 has its CatchHandler @ 001a17a0 */
              QString::append((QString *)&local_850,(QString *)&local_820);
              FUN_00198570((QStringRef *)&local_820);
              goto LAB_001a10d8;
            }
            *(char **)(param_1[1] + lVar17) = "%{endif}";
            if (cVar20 == '\0' && cVar19 == '\0') {
              FUN_0019e71c((QString *)&local_820,"QT_MESSAGE_PATTERN: %{endif} without an %{if-*}\n"
                          );
                    /* try { // try from 001a1460 to 001a1463 has its CatchHandler @ 001a17bc */
              QString::append(&local_850,local_820,CONCAT44(uStack_814,local_818));
              cVar20 = '\0';
              cVar8 = '\0';
            }
            else {
              cVar8 = '\0';
            }
          }
          else {
LAB_001a1344:
            if (cVar19 == '\0') {
              cVar19 = cVar20;
            }
            *(char **)(param_1[1] + lVar17) = pcVar13;
            cVar20 = cVar19;
          }
        }
        else {
          *(char **)(param_1[1] + lVar18 * 8) = "%{time";
          iVar9 = QString::indexOf((QString *)&local_848,0x20,0,1);
          if (iVar9 < 1) {
            local_820 = &QArrayData::shared_null;
                    /* try { // try from 001a10d0 to 001a10d3 has its CatchHandler @ 001a1734 */
            FUN_001a2948(param_1 + 2,(QString *)&local_820);
          }
          else {
            QString::mid((int)(QString *)&local_848,iVar9 + 1);
                    /* try { // try from 001a10b4 to 001a10b7 has its CatchHandler @ 001a1718 */
            FUN_001a2948(param_1 + 2,(QString *)&local_820);
          }
          pQVar14 = (QString *)&local_820;
LAB_001a10d8:
          FUN_00198570(pQVar14);
          cVar8 = cVar19;
        }
      }
      else {
        lVar17 = param_1[1];
        pcVar13 = "%{threadid}";
LAB_001a1000:
        *(char **)(lVar17 + lVar18 * 8) = pcVar13;
      }
    }
    lVar18 = lVar18 + 1;
    FUN_00198570((QString *)&local_848);
    cVar19 = cVar8;
  }
  if (cVar20 == '\0') {
    if (cVar19 != '\0') {
      pcVar13 = "QT_MESSAGE_PATTERN: missing %{endif}\n";
      goto LAB_001a15bc;
    }
  }
  else {
    pcVar13 = "QT_MESSAGE_PATTERN: %{if-*} cannot be nested\n";
LAB_001a15bc:
    FUN_0019e71c((QString *)&local_820,pcVar13);
                    /* try { // try from 001a15cc to 001a160b has its CatchHandler @ 001a1708 */
    QString::append(&local_850,local_820,CONCAT44(uStack_814,local_818));
  }
  __stream = _stderr;
  if (local_850[1] != 0) {
    FUN_001a24cc((QString *)&local_820,&local_850);
                    /* try { // try from 001a161c to 001a161f has its CatchHandler @ 001a1638 */
    fputs((char *)((long)local_820 + *(long *)(local_820 + 4)),__stream);
    FUN_00198484((QString *)&local_820);
                    /* try { // try from 001a1630 to 001a1633 has its CatchHandler @ 001a1708 */
    fflush(_stderr);
  }
  if ((ulong)(long)(int)(local_810._4_4_ + 1) < 0x1000000000000000) {
                    /* try { // try from 001a169c to 001a1707 has its CatchHandler @ 001a1708 */
    pvVar11 = operator_new__((long)(int)(local_810._4_4_ + 1) << 3);
    *param_1 = (long)pvVar11;
    *(undefined8 *)((long)pvVar11 + (long)(int)local_810._4_4_ * 8) = 0;
    memcpy(pvVar11,local_808,(long)(int)local_810._4_4_ * 8);
    FUN_00198570(&local_850);
    if (local_808 != auStack_800) {
      free(local_808);
    }
    FUN_00198570(&local_858);
    FUN_0019e79c(&local_860);
    return;
  }
  uVar16 = __cxa_throw_bad_array_new_length();
  FUN_00198570(&local_850);
                    /* catch() { ... } // from try @ 001a15cc with catch @ 001a1708
                       catch() { ... } // from try @ 001a1630 with catch @ 001a1708
                       catch() { ... } // from try @ 001a169c with catch @ 001a1708 */
LAB_001a1650:
  if (local_808 != auStack_800) {
    free(local_808);
  }
  FUN_00198570(&local_858);
  FUN_0019e79c(&local_860);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar16);
}

