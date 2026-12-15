// 功能：功能未能确认；记录 ThemeData 日志“no find RCC file”。
// rea decompile_all
// name: FUN_00649a58
// address: 0x649a58
// body: available
// range: 0x649a58-0x649d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00649a58(undefined8 *param_1,undefined8 param_2,QString *param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  QChar *pQVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  QDir aQStack_20 [8];
  uint *local_18;
  undefined8 *local_10;
  QArrayData *local_8;
  
  QDir::QDir(aQStack_20,param_3);
                    /* try { // try from 00649a84 to 00649abf has its CatchHandler @ 00649e00 */
  cVar3 = QDir::exists();
  if (cVar3 == '\0') {
    puVar6 = *(undefined8 **)param_3;
    pQVar4 = (QChar *)0x0;
    if (puVar6 != &QArrayData::shared_null) {
      pQVar4 = (QChar *)((long)puVar6 + puVar6[2]);
    }
    QString::toLocal8Bit_helper(pQVar4,*(int *)((long)puVar6 + 4));
                    /* try { // try from 00649ae4 to 00649ae7 has its CatchHandler @ 00649df0 */
    _mmi_vlog(3,"ThemeData",0xa2,"Directory does not exist: %s",local_8 + *(long *)(local_8 + 0x10))
    ;
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) goto LAB_00649b24;
      do {
        iVar1 = *(int *)local_8;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 != 0) goto LAB_00649b24;
    }
    QArrayData::deallocate(local_8,1,8);
LAB_00649b24:
                    /* try { // try from 00649b30 to 00649b63 has its CatchHandler @ 00649e00 */
    uVar5 = QString::fromAscii_helper("",0);
    *param_1 = uVar5;
    QDir::~QDir(aQStack_20);
    return param_1;
  }
  QDir::setFilter(aQStack_20,10);
  local_10 = &QListData::shared_null;
                    /* try { // try from 00649b7c to 00649b7f has its CatchHandler @ 00649dcc */
  local_8 = (QArrayData *)QString::fromAscii_helper("*.rcc",5);
                    /* try { // try from 00649b94 to 00649ba3 has its CatchHandler @ 00649de0 */
  FUN_005eab20(&local_10,&local_8);
  QDir::setNameFilters((QStringList *)aQStack_20);
  if (*(int *)local_8 == 0) {
LAB_00649d18:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar1 = *(int *)local_8;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00649d18;
  }
  FUN_005b74c8(&local_10);
                    /* try { // try from 00649be8 to 00649beb has its CatchHandler @ 00649e00 */
  QDir::entryInfoList(&local_18,aQStack_20,0xffffffff);
  if ((int)(local_18[3] - local_18[2]) < 1) {
                    /* try { // try from 00649d40 to 00649d53 has its CatchHandler @ 00649d88 */
    _mmi_vlog(3,"ThemeData",0xaf,"no find RCC file");
    uVar5 = QString::fromAscii_helper("",0);
    *param_1 = uVar5;
    goto LAB_00649ce8;
  }
  if (1 < *local_18) {
                    /* try { // try from 00649c14 to 00649c2f has its CatchHandler @ 00649d88 */
    FUN_005ec8c8(&local_18,local_18[1]);
  }
  QFileInfo::fileName();
  pQVar4 = (QChar *)0x0;
  if (local_10 != &QArrayData::shared_null) {
    pQVar4 = (QChar *)((long)local_10 + local_10[2]);
  }
                    /* try { // try from 00649c5c to 00649c5f has its CatchHandler @ 00649dc4 */
  QString::toLocal8Bit_helper(pQVar4,*(int *)((long)local_10 + 4));
                    /* try { // try from 00649c84 to 00649c87 has its CatchHandler @ 00649da8 */
  _mmi_vlog(6,"ThemeData",0xac,"Found RCC fileName: %s",local_8 + *(long *)(local_8 + 0x10));
  if (*(int *)local_8 == 0) {
LAB_00649d78:
    QArrayData::deallocate(local_8,1,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar1 = *(int *)local_8;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00649d78;
  }
  *param_1 = local_10;
  local_10 = &QArrayData::shared_null;
  if ((int)QArrayData::shared_null != 0) {
    if ((int)QArrayData::shared_null == -1) goto LAB_00649ce8;
    do {
      iVar1 = (int)QArrayData::shared_null + -1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(&QArrayData::shared_null,0x10);
      if (bVar2) {
        cVar3 = ExclusiveMonitorsStatus();
        QArrayData::shared_null._0_4_ = iVar1;
      }
    } while (cVar3 != '\0');
    if (iVar1 != 0) goto LAB_00649ce8;
  }
  QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,2,8);
LAB_00649ce8:
  FUN_005ea820(&local_18);
  QDir::~QDir(aQStack_20);
  return param_1;
}

