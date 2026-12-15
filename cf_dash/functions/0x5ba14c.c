// 功能：功能未能确认；可见对 QDateTime::currentDateTime、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_005ba14c
// address: 0x5ba14c
// body: available
// range: 0x5ba14c-0x5ba14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ba14c(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int iVar5;
  long lVar6;
  QArrayData *pQStack_30;
  QArrayData *pQStack_28;
  code *pcStack_20;
  undefined8 uStack_18;
  QArrayData *pQStack_10;
  undefined8 uStack_8;
  
  FUN_005ed1f8();
  *param_1 = &PTR_LAB_01006890;
  QDateTime::currentDateTime();
  pQStack_10 = (QArrayData *)QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss.zzz",0x17);
  QDateTime::toString((QString *)&pcStack_20);
  QString::toUtf8_helper((QString *)&pQStack_28);
  if ((*(uint *)pQStack_30 < 2) && (*(long *)(pQStack_30 + 0x10) == 0x18)) {
    lVar6 = 0x18;
  }
  else {
    QByteArray::reallocData
              (&pQStack_30,*(uint *)(pQStack_30 + 4) + 1,
               (ulong)(long)(char)pQStack_30[0xb] >> 0x1f & 1);
    lVar6 = *(long *)(pQStack_30 + 0x10);
  }
  _mmi_vlog(6,"OtaPage",0x11,"OtaPage create: %s",pQStack_30 + lVar6);
  if (*(int *)pQStack_30 == 0) {
LAB_005ba328:
    QArrayData::deallocate(pQStack_30,1,8);
    iVar5 = *(int *)pQStack_28;
    if (iVar5 != 0) goto LAB_005ba248;
LAB_005ba340:
    QArrayData::deallocate(pQStack_28,2,8);
    iVar5 = *(int *)pQStack_10;
  }
  else {
    if (*(int *)pQStack_30 != -1) {
      do {
        iVar5 = *(int *)pQStack_30;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
        if (bVar2) {
          *(int *)pQStack_30 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 + -1 == 0) goto LAB_005ba328;
    }
    iVar5 = *(int *)pQStack_28;
    if (iVar5 == 0) goto LAB_005ba340;
LAB_005ba248:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_28;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar2) {
          *(int *)pQStack_28 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 + -1 == 0) goto LAB_005ba340;
    }
    iVar5 = *(int *)pQStack_10;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_005ba28c;
    do {
      iVar5 = *(int *)pQStack_10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_10,0x10);
      if (bVar2) {
        *(int *)pQStack_10 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 + -1 != 0) goto LAB_005ba28c;
  }
  QArrayData::deallocate(pQStack_10,2,8);
LAB_005ba28c:
  QDateTime::~QDateTime((QDateTime *)&pcStack_20);
  uVar3 = FUN_005bd2f8();
  pcStack_20 = OtaPage::sigBackKeyPressed;
  uStack_18 = 0;
  pQStack_10 = (QArrayData *)OtaData::slotOnKeyEventHandle;
  uStack_8 = 0;
  puVar4 = operator_new(0x20);
  *puVar4 = 1;
  *(code **)(puVar4 + 2) = QtPrivate::QSlotObject<void(OtaData::*)(),QtPrivate::List<>,void>::impl;
  *(QArrayData **)(puVar4 + 4) = pQStack_10;
  *(undefined8 *)(puVar4 + 6) = uStack_8;
  QObject::connectImpl
            ((QString *)&pQStack_28,param_1,(QString *)&pcStack_20,uVar3,&pQStack_10,puVar4,0,0,
             &OtaPage::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&pQStack_28);
  return;
}

