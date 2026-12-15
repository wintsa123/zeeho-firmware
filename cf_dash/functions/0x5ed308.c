// 功能：功能未能确认；可见对 QString::fromAscii_helper、QString::startsWith 的调用。
// rea decompile_all
// name: FUN_005ed308
// address: 0x5ed308
// body: available
// range: 0x5ed308-0x5ed637 inclusive
// range: 0x5ed654-0x5ed65f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5ed634 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5ed65c to 0x42f490 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005ed308(undefined8 param_1,undefined8 *param_2)

{
  QArrayData *__src;
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  ulong __n;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  local_30 = (QArrayData *)*param_2;
  if (1 < *(int *)local_30 + 1U) {
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *(int *)local_30 = *(int *)local_30 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 005ed33c to 005ed33f has its CatchHandler @ 005ed694 */
  local_28 = (QArrayData *)QString::fromAscii_helper("qrc://",6);
                    /* try { // try from 005ed35c to 005ed35f has its CatchHandler @ 005ed6f8 */
  cVar3 = QString::startsWith((QString *)&local_30,&local_28,1);
  bVar5 = 0;
  if (cVar3 == '\0') {
                    /* try { // try from 005ed5c4 to 005ed5c7 has its CatchHandler @ 005ed660 */
    local_20 = (QArrayData *)QString::fromAscii_helper(":/",2);
                    /* try { // try from 005ed5dc to 005ed5df has its CatchHandler @ 005ed680 */
    bVar5 = QString::startsWith((QString *)&local_30,&local_20,1);
    bVar5 = bVar5 ^ 1;
    if (*(int *)local_20 == 0) {
LAB_005ed614:
      QArrayData::deallocate(local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar1 = *(int *)local_20;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar2) {
          *(int *)local_20 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005ed614;
    }
  }
  if (*(int *)local_28 == 0) {
LAB_005ed518:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005ed518;
  }
  if (bVar5 != 0) {
                    /* try { // try from 005ed3b0 to 005ed3b3 has its CatchHandler @ 005ed6d0 */
    QString::fromUtf8_helper(":/",2);
                    /* try { // try from 005ed3bc to 005ed3bf has its CatchHandler @ 005ed6e0 */
    QString::append((QString *)&local_20);
    QString::operator=((QString *)&local_30,(QString *)&local_20);
    if (*(int *)local_20 == 0) {
LAB_005ed558:
      QArrayData::deallocate(local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar1 = *(int *)local_20;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar2) {
          *(int *)local_20 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005ed558;
    }
  }
                    /* try { // try from 005ed3fc to 005ed413 has its CatchHandler @ 005ed6d0 */
  uVar4 = QFile::exists((QString *)&local_30);
  QString::toUtf8_helper((QString *)&local_30);
  local_20 = (QArrayData *)local_10;
  iVar1 = *(int *)(local_28 + 4);
  __src = local_28 + *(long *)(local_28 + 0x10);
  __n = (ulong)iVar1;
  if (__src + __n != (QArrayData *)0x0 && __src == (QArrayData *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ed65c to 005ed65f has its CatchHandler @ 005ed638 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  if (__n < 0x10) {
    if (__n != 1) {
      if (__n != 0) goto LAB_005ed5a4;
      goto LAB_005ed45c;
    }
    local_10[0] = CONCAT71(local_10[0]._1_7_,local_28[*(long *)(local_28 + 0x10)]);
    local_20[iVar1] = (QArrayData)0x0;
    iVar1 = *(int *)local_28;
  }
  else {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ed634 to 005ed637 has its CatchHandler @ 005ed638 */
      std::__throw_length_error("basic_string::_M_create");
    }
                    /* try { // try from 005ed598 to 005ed59b has its CatchHandler @ 005ed638 */
    local_20 = operator_new(__n + 1);
    local_10[0] = __n;
LAB_005ed5a4:
    memcpy(local_20,__src,__n);
LAB_005ed45c:
    local_20[iVar1] = (QArrayData)0x0;
    iVar1 = *(int *)local_28;
  }
  local_18 = __n;
  if (iVar1 != 0) {
    if (iVar1 == -1) goto LAB_005ed48c;
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_005ed48c;
  }
  QArrayData::deallocate(local_28,1,8);
LAB_005ed48c:
                    /* try { // try from 005ed4ac to 005ed4af has its CatchHandler @ 005ed6b0 */
  _mmi_vlog(3,"BasePage",0x36,"isQmlVaild path:%d %s",uVar4,local_20);
  if (local_20 != (QArrayData *)local_10) {
    operator_delete(local_20);
  }
  if (*(int *)local_30 != 0) {
    if (*(int *)local_30 == -1) {
      return uVar4;
    }
    do {
      iVar1 = *(int *)local_30;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *(int *)local_30 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) {
      return uVar4;
    }
  }
  QArrayData::deallocate(local_30,2,8);
  return uVar4;
}

