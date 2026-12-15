// 功能：功能未能确认；可见对 __errno_location、qt_error_string 的调用。
// rea decompile_all
// name: FUN_002859e8
// address: 0x2859e8
// body: available
// range: 0x2859e8-0x285e63 inclusive
// range: 0x285e6c-0x285fcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x285e60 to 0x1886b0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002859e8(long param_1)

{
  QString *pQVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  void *pvVar11;
  QSocketNotifier *pQVar12;
  QSocketNotifier *unaff_x20;
  Connection *unaff_x21;
  QProcess *pQVar13;
  QStringList *unaff_x23;
  long lVar14;
  long *unaff_x24;
  int local_40;
  int local_3c;
  long local_38;
  long local_30;
  long local_28;
  undefined4 *local_20;
  long local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  pQVar13 = *(QProcess **)(param_1 + 8);
  cVar3 = FUN_00284140(param_1,param_1 + 0x100);
  if ((((cVar3 == '\0') || (cVar3 = FUN_00284140(param_1,param_1 + 0x128), cVar3 == '\0')) ||
      (cVar3 = FUN_00284140(param_1,param_1 + 0x150), cVar3 == '\0')) ||
     (iVar4 = FUN_00283fd8(param_1 + 400), iVar4 != 0)) {
    piVar7 = __errno_location();
    qt_error_string(*piVar7);
                    /* try { // try from 00285a38 to 00285a3b has its CatchHandler @ 00285fd0 */
    FUN_00280d38(param_1,0,&local_8);
    FUN_00198570(&local_8);
    FUN_00280518(param_1);
    return;
  }
  if (*(long *)(*(long *)(param_1 + 0x38) + 0x48) != 0) {
    unaff_x20 = operator_new(0x10);
                    /* try { // try from 00285b48 to 00285b4b has its CatchHandler @ 00285fe4 */
    QSocketNotifier::QSocketNotifier(unaff_x20,(long)*(int *)(param_1 + 400),0,pQVar13);
    unaff_x21 = (Connection *)&local_8;
    *(QSocketNotifier **)(param_1 + 0x198) = unaff_x20;
    QObject::connect((QObject *)unaff_x21,unaff_x20,"2activated(int)",pQVar13,
                     "1_q_startupNotification()",0);
    QMetaObject::Connection::~Connection(unaff_x21);
  }
  QProcess::setProcessState(pQVar13,1);
  uVar8 = (ulong)((*(int *)(*(long *)(param_1 + 0x180) + 0xc) -
                  *(int *)(*(long *)(param_1 + 0x180) + 8)) + 2);
  if (uVar8 < 0x1000000000000000) {
    unaff_x21 = operator_new__(uVar8 << 3);
    unaff_x20 = (QSocketNotifier *)&local_38;
    pQVar1 = (QString *)(param_1 + 0x178);
    *(undefined8 *)
     (unaff_x21 +
     (long)(*(int *)(*(long *)(param_1 + 0x180) + 0xc) - *(int *)(*(long *)(param_1 + 0x180) + 8)) *
     8 + 8) = 0;
    FUN_001a24cc(unaff_x20,pQVar1);
    *(undefined8 *)unaff_x21 = 0;
                    /* try { // try from 00285b00 to 00285b03 has its CatchHandler @ 00286074 */
    iVar4 = QString::indexOf(pQVar1,0x2f,0,1);
    if (iVar4 == -1) {
      unaff_x24 = &local_30;
      unaff_x23 = (QStringList *)&local_8;
      local_8 = &QListData::shared_null;
                    /* try { // try from 00285bac to 00285baf has its CatchHandler @ 00285ff4 */
      QStandardPaths::findExecutable(pQVar1,unaff_x23);
      goto LAB_00285bb8;
    }
  }
  else {
    __cxa_throw_bad_array_new_length();
LAB_00285bb8:
    FUN_0019e79c(unaff_x23);
    if (*(int *)(local_30 + 4) != 0) {
                    /* try { // try from 00285bd8 to 00285bdb has its CatchHandler @ 0028600c */
      FUN_001a24cc(&local_28,unaff_x24);
      pcVar9 = strdup((char *)(local_28 + *(long *)(local_28 + 0x10)));
      *(char **)unaff_x21 = pcVar9;
      FUN_00198484(&local_28);
    }
    FUN_00198570(unaff_x24);
  }
  if (*(long *)unaff_x21 == 0) {
    pcVar9 = strdup((char *)(local_38 + *(long *)(local_38 + 0x10)));
    *(char **)unaff_x21 = pcVar9;
  }
  lVar14 = 0;
  while( true ) {
    lVar10 = *(long *)(param_1 + 0x180);
    if (*(int *)(lVar10 + 0xc) - *(int *)(lVar10 + 8) <= (int)lVar14) break;
                    /* try { // try from 00285c48 to 00285c87 has its CatchHandler @ 00286074 */
    FUN_001a24cc(&local_18,lVar10 + 0x10 + (lVar14 + *(int *)(lVar10 + 8)) * 8);
    pcVar9 = strdup((char *)(local_18 + *(long *)(local_18 + 0x10)));
    lVar10 = lVar14 * 8;
    lVar14 = lVar14 + 1;
    *(char **)(unaff_x21 + lVar10 + 8) = pcVar9;
    FUN_00198484(&local_18);
  }
  local_40 = 0;
  if (*(long *)(param_1 + 0x188) == 0) {
    pvVar11 = (void *)0x0;
  }
  else {
    FUN_00283b18(param_1 + 0x188);
    FUN_0019d4a4(&local_8,*(long *)(param_1 + 0x188) + 0x18);
                    /* try { // try from 00285ca8 to 00285cab has its CatchHandler @ 0028601c */
    pvVar11 = (void *)FUN_00284e38(*(long *)(param_1 + 0x188) + 8,&local_40);
    FUN_0019663c(&local_8);
  }
  local_20 = &QArrayData::shared_null;
  if (*(int *)(*(long *)(param_1 + 0xe8) + 4) == 0) {
    lVar14 = 0;
  }
  else {
                    /* try { // try from 00285cdc to 00285ddf has its CatchHandler @ 00285e64 */
    FUN_001a24cc(&local_10,param_1 + 0xe8);
    puVar2 = local_20;
    local_20 = local_10;
    local_10 = puVar2;
    FUN_00198484(&local_10);
    lVar14 = (long)local_20 + *(long *)(local_20 + 4);
  }
  iVar5 = FUN_00295fc8(1,&local_3c);
  *(int *)(param_1 + 0x1a8) = iVar5;
  piVar7 = __errno_location();
  iVar4 = *piVar7;
  if (iVar5 == -2) {
LAB_00285e48:
    FUN_00284494(param_1,lVar14,unaff_x21,pvVar11);
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
  for (lVar10 = 0;
      (int)lVar10 <=
      *(int *)(*(long *)(param_1 + 0x180) + 0xc) - *(int *)(*(long *)(param_1 + 0x180) + 8);
      lVar10 = lVar10 + 1) {
    free(*(void **)(unaff_x21 + lVar10 * 8));
  }
  for (lVar10 = 0; (int)lVar10 < local_40; lVar10 = lVar10 + 1) {
    free(*(void **)((long)pvVar11 + lVar10 * 8));
  }
  operator_delete__(unaff_x21);
  if (pvVar11 != (void *)0x0) {
    operator_delete__(pvVar11);
  }
  if (*(int *)(param_1 + 0x1a8) == -1) {
    QProcess::setProcessState(pQVar13,0);
    QMetaObject::tr((char *)&QProcess::staticMetaObject,"Resource error (fork failure): %1",0);
                    /* try { // try from 00285dec to 00285def has its CatchHandler @ 0028605c */
    qt_error_string(iVar4);
                    /* try { // try from 00285e08 to 00285e0b has its CatchHandler @ 00286054 */
    QString::arg(&local_8,&local_18,&local_10,0,0x20);
                    /* try { // try from 00285e18 to 00285e1b has its CatchHandler @ 0028602c */
    FUN_00280d38(param_1,0,&local_8);
    FUN_00198570(&local_8);
    FUN_00198570(&local_10);
    FUN_00198570(&local_18);
                    /* try { // try from 00285e38 to 00285f83 has its CatchHandler @ 00285e64 */
    FUN_00280518(param_1);
  }
  else {
    if (*(int *)(param_1 + 0x1a8) == -2) goto LAB_00285e48;
    *(long *)(param_1 + 0xf0) = (long)local_3c;
    FUN_00283d74(*(undefined4 *)(param_1 + 0x194));
    *(undefined4 *)(param_1 + 0x194) = 0xffffffff;
    if (*(int *)(param_1 + 0x118) != -1) {
      FUN_00283d74();
      *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
    }
    iVar4 = *(int *)(param_1 + 0x11c);
    if (iVar4 != -1) {
      uVar6 = fcntl(iVar4,3);
      fcntl(iVar4,4,(ulong)(uVar6 | 0x800));
    }
    if (*(int *)(param_1 + 0x144) != -1) {
      FUN_00283d74();
      *(undefined4 *)(param_1 + 0x144) = 0xffffffff;
    }
    iVar4 = *(int *)(param_1 + 0x140);
    if (iVar4 != -1) {
      uVar6 = fcntl(iVar4,3);
      fcntl(iVar4,4,(ulong)(uVar6 | 0x800));
    }
    if (*(int *)(param_1 + 0x16c) != -1) {
      FUN_00283d74();
      *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
    }
    iVar4 = *(int *)(param_1 + 0x168);
    if (iVar4 != -1) {
      uVar6 = fcntl(iVar4,3);
      fcntl(iVar4,4,(ulong)(uVar6 | 0x800));
    }
    if (*(long *)(*(long *)(param_1 + 0x38) + 0x48) != 0) {
      pQVar12 = operator_new(0x10);
                    /* try { // try from 00285f94 to 00285f97 has its CatchHandler @ 00286064 */
      QSocketNotifier::QSocketNotifier(pQVar12,(long)*(int *)(param_1 + 0x1a8),0,pQVar13);
      *(QSocketNotifier **)(param_1 + 0x1a0) = pQVar12;
                    /* try { // try from 00285fc0 to 00285fc3 has its CatchHandler @ 00285e64 */
      QObject::connect((QObject *)&local_8,pQVar12,"2activated(int)",pQVar13,"1_q_processDied()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_8);
    }
  }
  FUN_00198484(&local_20);
  FUN_00198484(unaff_x20);
  return;
}

