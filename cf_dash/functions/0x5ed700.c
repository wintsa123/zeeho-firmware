// 功能：功能未能确认；可见对 QString::fromAscii_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_005ed700
// address: 0x5ed700
// body: available
// range: 0x5ed700-0x5ee137 inclusive
// range: 0x5ee274-0x5ee28b inclusive
// range: 0x5ee2b8-0x5ee2cf inclusive
// range: 0x5ee2e4-0x5ee2ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5ee134 to 0x42f490 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5ee27c to 0x42f490 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5ee288 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5ee2c0 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5ee2cc to 0x42f490 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5ee2ec to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac9
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


QString * FUN_005ed700(QString *param_1,long *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  QArrayData *pQVar7;
  ulong uVar8;
  QArrayData *local_50;
  QArrayData *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  if (*(code **)(*param_2 + 0x100) == BasePage::checkQmlPath) {
    uVar5 = QString::fromAscii_helper("",0);
    *(undefined8 *)param_1 = uVar5;
  }
  else {
    (**(code **)(*param_2 + 0x100))();
  }
  if (*(code **)(*param_2 + 0x138) != BasePage::onChangeTheme) {
                    /* try { // try from 005edbf4 to 005edbf7 has its CatchHandler @ 005ee2a0 */
    (**(code **)(*param_2 + 0x138))(param_2,param_3);
  }
  if (param_3 != 1) {
LAB_005ed770:
    if (*(code **)(*param_2 + 0xf8) == BasePage::defaultQmlPath) {
                    /* try { // try from 005ed794 to 005ed82f has its CatchHandler @ 005ee2a0 */
      local_20 = (QArrayData *)QString::fromAscii_helper("",0);
    }
    else {
                    /* try { // try from 005edc0c to 005edc0f has its CatchHandler @ 005ee2a0 */
      (**(code **)(*param_2 + 0xf8))(&local_20,param_2);
    }
    pQVar7 = *(QArrayData **)param_1;
    *(QArrayData **)param_1 = local_20;
    if (*(int *)pQVar7 != 0) {
      if (*(int *)pQVar7 == -1) {
        return param_1;
      }
      do {
        iVar4 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar2) {
          *(int *)pQVar7 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 != 0) {
        return param_1;
      }
    }
    local_20 = pQVar7;
    QArrayData::deallocate(pQVar7,2,8);
    return param_1;
  }
  lVar6 = *(long *)param_1;
  iVar4 = QString::compare_helper
                    (lVar6 + *(long *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4),"",0xffffffff,1);
  if (iVar4 == 0) goto LAB_005ed770;
  FUN_006499c8();
  FUN_00649108(&local_50);
  local_28 = local_50;
  if (1 < *(int *)local_50 + 1U) {
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar2) {
        *(int *)local_50 = *(int *)local_50 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 005ed85c to 005ed85f has its CatchHandler @ 005ee17c */
  QString::fromUtf8_helper("/",1);
                    /* try { // try from 005ed870 to 005ed873 has its CatchHandler @ 005ee164 */
  QString::append((QString *)&local_28);
  if (*(int *)local_20 == 0) {
LAB_005edc20:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar4 = *(int *)local_20;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005edc20;
  }
  if (*(code **)(*param_2 + 0x100) == BasePage::checkQmlPath) {
                    /* try { // try from 005ed8bc to 005ed8bf has its CatchHandler @ 005ee24c */
    local_20 = (QArrayData *)QString::fromAscii_helper("",0);
  }
  else {
                    /* try { // try from 005ee040 to 005ee043 has its CatchHandler @ 005ee24c */
    (**(code **)(*param_2 + 0x100))(&local_20,param_2);
  }
  local_48 = local_28;
  if (1 < *(int *)local_28 + 1U) {
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = *(int *)local_28 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 005ed8e8 to 005ed8eb has its CatchHandler @ 005ee254 */
  QString::append((QString *)&local_48);
  QString::operator=(param_1,(QString *)&local_48);
  if (*(int *)local_48 == 0) {
LAB_005edc60:
    QArrayData::deallocate(local_48,2,8);
  }
  else if (*(int *)local_48 != -1) {
    do {
      iVar4 = *(int *)local_48;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar2) {
        *(int *)local_48 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005edc60;
  }
  if (*(int *)local_20 == 0) {
LAB_005edc90:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar4 = *(int *)local_20;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005edc90;
  }
  if (*(int *)local_28 == 0) {
LAB_005edc78:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar4 = *(int *)local_28;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005edc78;
  }
                    /* try { // try from 005ed980 to 005ed983 has its CatchHandler @ 005ee2ac */
  QString::toUtf8_helper(param_1);
  local_20 = (QArrayData *)local_10;
  iVar4 = *(int *)(local_38 + 4);
  pQVar7 = local_38 + *(long *)(local_38 + 0x10);
  uVar8 = (ulong)iVar4;
  if (pQVar7 + uVar8 != (QArrayData *)0x0 && pQVar7 == (QArrayData *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  if (uVar8 < 0x10) {
    if (uVar8 == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,local_38[*(long *)(local_38 + 0x10)]);
    }
    else if (uVar8 != 0) goto LAB_005edfa8;
  }
  else {
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ee2c0 to 005ee2cf has its CatchHandler @ 005ee2f0 */
      std::__throw_length_error("basic_string::_M_create");
    }
                    /* try { // try from 005edf9c to 005edf9f has its CatchHandler @ 005ee2f0 */
    local_20 = operator_new(uVar8 + 1);
    local_10[0] = uVar8;
LAB_005edfa8:
    memcpy(local_20,pQVar7,uVar8);
  }
  local_20[iVar4] = (QArrayData)0x0;
  local_18 = uVar8;
  if (*(int *)local_38 == 0) {
LAB_005edcc8:
    QArrayData::deallocate(local_38,1,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar4 = *(int *)local_38;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *(int *)local_38 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005edcc8;
  }
                    /* try { // try from 005eda0c to 005eda0f has its CatchHandler @ 005ee304 */
  _mmi_vlog(6,"BasePage",0x1d,"checkQmlPath:%s",local_20);
  if (local_20 != (QArrayData *)local_10) {
    operator_delete(local_20);
  }
  lVar6 = *(long *)param_1;
                    /* try { // try from 005eda40 to 005eda6f has its CatchHandler @ 005ee2ac */
  iVar4 = QString::compare_helper
                    (lVar6 + *(long *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4),"",0xffffffff,1);
  if ((iVar4 != 0) && (cVar3 = FUN_005ed308(param_2,param_1), cVar3 != '\0')) goto LAB_005edbbc;
  QString::toUtf8_helper(param_1);
  local_20 = (QArrayData *)local_10;
  iVar4 = *(int *)(local_30 + 4);
  pQVar7 = local_30 + *(long *)(local_30 + 0x10);
  uVar8 = (ulong)iVar4;
  if (pQVar7 + uVar8 != (QArrayData *)0x0 && pQVar7 == (QArrayData *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ee27c to 005ee27f has its CatchHandler @ 005ee2d0 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  if (uVar8 < 0x10) {
    if (uVar8 == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,local_30[*(long *)(local_30 + 0x10)]);
    }
    else if (uVar8 != 0) goto LAB_005ee018;
  }
  else {
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ee2ec to 005ee2ef has its CatchHandler @ 005ee2d0 */
      std::__throw_length_error("basic_string::_M_create");
    }
                    /* try { // try from 005ee00c to 005ee00f has its CatchHandler @ 005ee2d0 */
    local_20 = operator_new(uVar8 + 1);
    local_10[0] = uVar8;
LAB_005ee018:
    memcpy(local_20,pQVar7,uVar8);
  }
  local_20[iVar4] = (QArrayData)0x0;
  local_18 = uVar8;
  if (*(int *)local_30 == 0) {
LAB_005edf58:
    QArrayData::deallocate(local_30,1,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar4 = *(int *)local_30;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *(int *)local_30 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005edf58;
  }
                    /* try { // try from 005edaf4 to 005edaf7 has its CatchHandler @ 005ee228 */
  _mmi_vlog(3,"BasePage",0x1f,"error qml path:%s",local_20);
  if (local_20 != (QArrayData *)local_10) {
    operator_delete(local_20);
  }
  if (*(code **)(*param_2 + 0xf8) == BasePage::defaultQmlPath) {
                    /* try { // try from 005edb2c to 005edb6f has its CatchHandler @ 005ee2ac */
    local_40 = (QArrayData *)QString::fromAscii_helper("",0);
  }
  else {
                    /* try { // try from 005ee050 to 005ee053 has its CatchHandler @ 005ee2ac */
    (**(code **)(*param_2 + 0xf8))(&local_40,param_2);
  }
  pQVar7 = *(QArrayData **)param_1;
  *(QArrayData **)param_1 = local_40;
  local_40 = pQVar7;
  if (*(int *)pQVar7 == 0) {
LAB_005edf80:
    QArrayData::deallocate(pQVar7,2,8);
  }
  else if (*(int *)pQVar7 != -1) {
    do {
      iVar4 = *(int *)pQVar7;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
      if (bVar2) {
        *(int *)pQVar7 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005edf80;
  }
  local_20 = (QArrayData *)QString::fromAscii_helper(".qml",4);
                    /* try { // try from 005edb80 to 005edb83 has its CatchHandler @ 005ee214 */
  cVar3 = QString::endsWith(param_1,&local_20,1);
  if (*(int *)local_20 == 0) {
LAB_005edf70:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar4 = *(int *)local_20;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005edf70;
  }
  if (cVar3 == '\0') goto LAB_005edbbc;
  local_38 = local_50;
  if (1 < *(int *)local_50 + 1U) {
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar2) {
        *(int *)local_50 = *(int *)local_50 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 005edcfc to 005edcff has its CatchHandler @ 005ee29c */
  QString::fromUtf8_helper("/",1);
                    /* try { // try from 005edd08 to 005edd0b has its CatchHandler @ 005ee28c */
  QString::append((QString *)&local_38);
  if (*(int *)local_20 == 0) {
LAB_005ee078:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar4 = *(int *)local_20;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005ee078;
  }
                    /* try { // try from 005edd48 to 005edd4b has its CatchHandler @ 005ee20c */
  QString::left((int)param_1);
  local_28 = local_38;
  if (1 < *(int *)local_38 + 1U) {
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *(int *)local_38 = *(int *)local_38 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 005edd6c to 005edd6f has its CatchHandler @ 005ee1fc */
  QString::append((QString *)&local_28);
  local_40 = local_28;
  if (1 < *(int *)local_28 + 1U) {
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = *(int *)local_28 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 005edd98 to 005edd9b has its CatchHandler @ 005ee1c0 */
  QString::fromUtf8_helper("_new.qml",8);
                    /* try { // try from 005edda8 to 005eddab has its CatchHandler @ 005ee18c */
  QString::append((QString *)&local_40);
  if (*(int *)local_20 == 0) {
LAB_005ee090:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar4 = *(int *)local_20;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005ee090;
  }
  if (*(int *)local_28 == 0) {
LAB_005ee0c0:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar4 = *(int *)local_28;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005ee0c0;
  }
  if (*(int *)local_30 == 0) {
LAB_005ee0d8:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar4 = *(int *)local_30;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *(int *)local_30 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005ee0d8;
  }
  if (*(int *)local_38 == 0) {
LAB_005ee0a8:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar4 = *(int *)local_38;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *(int *)local_38 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005ee0a8;
  }
                    /* try { // try from 005ede54 to 005ede57 has its CatchHandler @ 005ee138 */
  QString::toUtf8_helper((QString *)&local_40);
  local_20 = (QArrayData *)local_10;
  iVar4 = *(int *)(local_28 + 4);
  pQVar7 = local_28 + *(long *)(local_28 + 0x10);
  uVar8 = (ulong)iVar4;
  if (pQVar7 + uVar8 != (QArrayData *)0x0 && pQVar7 == (QArrayData *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  if (uVar8 < 0x10) {
    if (uVar8 == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,local_28[*(long *)(local_28 + 0x10)]);
    }
    else if (uVar8 != 0) goto LAB_005ee0fc;
  }
  else {
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ee288 to 005ee28b has its CatchHandler @ 005ee1cc */
      std::__throw_length_error("basic_string::_M_create");
    }
                    /* try { // try from 005ee0f0 to 005ee137 has its CatchHandler @ 005ee1cc */
    local_20 = operator_new(uVar8 + 1);
    local_10[0] = uVar8;
LAB_005ee0fc:
    memcpy(local_20,pQVar7,uVar8);
  }
  local_20[iVar4] = (QArrayData)0x0;
  local_18 = uVar8;
  if (*(int *)local_28 == 0) {
LAB_005ee060:
    QArrayData::deallocate(local_28,1,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar4 = *(int *)local_28;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005ee060;
  }
                    /* try { // try from 005ededc to 005ededf has its CatchHandler @ 005ee1dc */
  _mmi_vlog(6,"BasePage",0x23,"newQmlPath: %s",local_20);
  if (local_20 != (QArrayData *)local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 005edefc to 005edeff has its CatchHandler @ 005ee138 */
  cVar3 = FUN_005ed308(param_2,(QString *)&local_40);
  if (cVar3 != '\0') {
    QString::operator=(param_1,(QString *)&local_40);
  }
  if (*(int *)local_40 != 0) {
    if (*(int *)local_40 == -1) goto LAB_005edbbc;
    do {
      iVar4 = *(int *)local_40;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar2) {
        *(int *)local_40 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 != 0) goto LAB_005edbbc;
  }
  QArrayData::deallocate(local_40,2,8);
LAB_005edbbc:
  if (*(int *)local_50 != 0) {
    if (*(int *)local_50 == -1) {
      return param_1;
    }
    do {
      iVar4 = *(int *)local_50;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar2) {
        *(int *)local_50 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 != 0) {
      return param_1;
    }
  }
  QArrayData::deallocate(local_50,2,8);
  return param_1;
}

