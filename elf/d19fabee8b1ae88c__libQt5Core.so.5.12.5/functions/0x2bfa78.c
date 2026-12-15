// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QCoreApplicationPrivate::mainThread 的调用。
// rea decompile_all
// name: QFactoryLoader::instance
// address: 0x2bfa78
// body: available
// range: 0x2bfa78-0x2bfce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFactoryLoader::instance(int) const */

QObject * __thiscall QFactoryLoader::instance(QFactoryLoader *this,int param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  QObject *pQVar4;
  undefined8 uVar5;
  QThread *pQVar6;
  QPluginLoader *this_00;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong unaff_x28;
  undefined1 auStack_60 [8];
  long local_58;
  QJsonObject aQStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar9 = *(long *)(this + 8);
  if (param_1 < 0) {
    return (QObject *)0x0;
  }
  FUN_0019d4a4(auStack_60,lVar9 + 0x78);
  iVar2 = FUN_001943e0(lVar9 + 0x80);
  if (param_1 < iVar2) {
    plVar3 = (long *)FUN_0019a460(lVar9 + 0x80,param_1);
    lVar9 = *plVar3;
    if ((*(long *)(lVar9 + 0x30) != 0) || (cVar1 = FUN_002c2ebc(lVar9), cVar1 != '\0')) {
      if ((*(long *)(lVar9 + 0x20) == 0) ||
         ((iVar2 = FUN_001945a4(*(long *)(lVar9 + 0x20) + 4), iVar2 == 0 ||
          (*(long *)(lVar9 + 0x28) == 0)))) {
                    /* try { // try from 002bfaec to 002bfbdf has its CatchHandler @ 002bfd30 */
        pQVar4 = (QObject *)(**(code **)(lVar9 + 0x30))();
        if (pQVar4 == (QObject *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar4);
        }
        local_30 = 0;
        uStack_28 = 0;
        local_18 = *(undefined8 *)(lVar9 + 0x20);
        *(undefined8 *)(lVar9 + 0x20) = uVar5;
        local_10 = *(undefined8 *)(lVar9 + 0x28);
        *(QObject **)(lVar9 + 0x28) = pQVar4;
        FUN_00194578(&local_18);
        FUN_00194578(&local_30);
      }
      if (((*(long *)(lVar9 + 0x20) != 0) &&
          (iVar2 = FUN_001945a4(*(long *)(lVar9 + 0x20) + 4), iVar2 != 0)) &&
         (pQVar4 = *(QObject **)(lVar9 + 0x28), pQVar4 != (QObject *)0x0)) {
        if (*(long *)(*(long *)(pQVar4 + 8) + 0x10) == 0) {
          pQVar6 = (QThread *)QCoreApplicationPrivate::mainThread();
          QObject::moveToThread(pQVar4,pQVar6);
        }
        goto LAB_002bfb08;
      }
    }
    pQVar4 = (QObject *)0x0;
  }
  else {
    iVar2 = param_1 - iVar2;
    this_00 = (QPluginLoader *)FUN_0019663c(auStack_60);
    QPluginLoader::staticPlugins(this_00);
    for (lVar8 = 0; (int)lVar8 < *(int *)(local_58 + 4); lVar8 = lVar8 + 1) {
                    /* try { // try from 002bfc1c to 002bfc1f has its CatchHandler @ 002bfd28 */
      QStaticPlugin::metaData();
      FUN_0019e71c(&local_40,&DAT_004269fe);
                    /* try { // try from 002bfc3c to 002bfc3f has its CatchHandler @ 002bfd20 */
      QJsonObject::value((QJsonValue *)&local_30,aQStack_50,local_40,uStack_38);
      lVar7 = *(long *)(lVar9 + 0x70);
      unaff_x28 = unaff_x28 & 0xffffffff00000000 | (ulong)*(uint *)(lVar7 + 4);
                    /* try { // try from 002bfc5c to 002bfc5f has its CatchHandler @ 002bfd18 */
      QJsonValue::QJsonValue((QJsonValue *)&local_18,unaff_x28,lVar7 + *(long *)(lVar7 + 0x10));
                    /* try { // try from 002bfc68 to 002bfc6b has its CatchHandler @ 002bfce4 */
      cVar1 = QJsonValue::operator!=((QJsonValue *)&local_30,(QJsonValue *)&local_18);
      QJsonValue::~QJsonValue((QJsonValue *)&local_18);
      QJsonValue::~QJsonValue((QJsonValue *)&local_30);
      if (cVar1 == '\0') {
        if (iVar2 == 0) {
                    /* try { // try from 002bfcb0 to 002bfcb3 has its CatchHandler @ 002bfd20 */
          pQVar4 = (QObject *)(**(code **)(local_58 + lVar8 * 0x10 + *(long *)(local_58 + 0x10)))();
          QJsonObject::~QJsonObject(aQStack_50);
          goto LAB_002bfcc0;
        }
        iVar2 = iVar2 + -1;
      }
      QJsonObject::~QJsonObject(aQStack_50);
    }
    pQVar4 = (QObject *)0x0;
LAB_002bfcc0:
    FUN_002c0e9c(&local_58);
  }
LAB_002bfb08:
  FUN_0019663c(auStack_60);
  return pQVar4;
}

