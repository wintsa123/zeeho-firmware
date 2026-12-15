// 功能：功能未能确认；可见对 QDateTime::currentDateTime、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_005ba150
// address: 0x5ba150
// body: available
// range: 0x5ba150-0x5ba38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ba150(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int iVar5;
  long lVar6;
  QArrayData *local_30;
  QArrayData *local_28;
  code *local_20;
  undefined8 uStack_18;
  QArrayData *local_10;
  undefined8 uStack_8;
  
  FUN_005ed1f8();
  *param_1 = &PTR_LAB_01006890;
                    /* try { // try from 005ba184 to 005ba187 has its CatchHandler @ 005ba38c */
  QDateTime::currentDateTime();
                    /* try { // try from 005ba194 to 005ba197 has its CatchHandler @ 005ba3e0 */
  local_10 = (QArrayData *)QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss.zzz",0x17);
                    /* try { // try from 005ba1b0 to 005ba1b3 has its CatchHandler @ 005ba3d8 */
  QDateTime::toString((QString *)&local_20);
                    /* try { // try from 005ba1c0 to 005ba1c3 has its CatchHandler @ 005ba3d0 */
  QString::toUtf8_helper((QString *)&local_28);
  if ((*(uint *)local_30 < 2) && (*(long *)(local_30 + 0x10) == 0x18)) {
    lVar6 = 0x18;
  }
  else {
                    /* try { // try from 005ba1e8 to 005ba213 has its CatchHandler @ 005ba3a0 */
    QByteArray::reallocData
              (&local_30,*(uint *)(local_30 + 4) + 1,(ulong)(long)(char)local_30[0xb] >> 0x1f & 1);
    lVar6 = *(long *)(local_30 + 0x10);
  }
  _mmi_vlog(6,"OtaPage",0x11,"OtaPage create: %s",local_30 + lVar6);
  if (*(int *)local_30 == 0) {
LAB_005ba328:
    QArrayData::deallocate(local_30,1,8);
    iVar5 = *(int *)local_28;
    if (iVar5 != 0) goto LAB_005ba248;
LAB_005ba340:
    QArrayData::deallocate(local_28,2,8);
    iVar5 = *(int *)local_10;
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar5 = *(int *)local_30;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar2) {
          *(int *)local_30 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 + -1 == 0) goto LAB_005ba328;
    }
    iVar5 = *(int *)local_28;
    if (iVar5 == 0) goto LAB_005ba340;
LAB_005ba248:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_28;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar2) {
          *(int *)local_28 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 + -1 == 0) goto LAB_005ba340;
    }
    iVar5 = *(int *)local_10;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_005ba28c;
    do {
      iVar5 = *(int *)local_10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar2) {
        *(int *)local_10 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 + -1 != 0) goto LAB_005ba28c;
  }
  QArrayData::deallocate(local_10,2,8);
LAB_005ba28c:
  QDateTime::~QDateTime((QDateTime *)&local_20);
                    /* try { // try from 005ba294 to 005ba303 has its CatchHandler @ 005ba38c */
  uVar3 = FUN_005bd2f8();
  local_20 = OtaPage::sigBackKeyPressed;
  uStack_18 = 0;
  local_10 = (QArrayData *)OtaData::slotOnKeyEventHandle;
  uStack_8 = 0;
  puVar4 = operator_new(0x20);
  *puVar4 = 1;
  *(code **)(puVar4 + 2) = QtPrivate::QSlotObject<void(OtaData::*)(),QtPrivate::List<>,void>::impl;
  *(QArrayData **)(puVar4 + 4) = local_10;
  *(undefined8 *)(puVar4 + 6) = uStack_8;
  QObject::connectImpl
            ((QString *)&local_28,param_1,(QString *)&local_20,uVar3,&local_10,puVar4,0,0,
             &OtaPage::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  return;
}

