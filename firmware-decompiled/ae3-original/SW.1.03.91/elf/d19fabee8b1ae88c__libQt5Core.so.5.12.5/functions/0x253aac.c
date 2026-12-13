// 功能：功能未能确认；可见对 isRelativePath、QString::endsWith 的调用。
// rea decompile_all
// name: QDir::cd
// address: 0x253aac
// body: available
// range: 0x253aac-0x253d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::cd(QString const&) */

ulong __thiscall QDir::cd(QDir *this,QString *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  undefined4 *local_38;
  undefined4 *puStack_30;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined4 *local_10;
  undefined8 uStack_8;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return 1;
  }
  lVar9 = *(long *)this;
  FUN_0019e71c(&local_10,".");
  cVar2 = QString::operator==(param_1,local_10,uStack_8);
  if (cVar2 != '\0') {
    return 1;
  }
  local_38 = &QArrayData::shared_null;
                    /* try { // try from 00253b38 to 00253cab has its CatchHandler @ 00253d64 */
  cVar2 = isRelativePath(param_1);
  if (cVar2 == '\0') {
    FUN_0025171c(&puStack_30,param_1,0);
    puVar1 = local_38;
    local_38 = puStack_30;
    puStack_30 = puVar1;
    FUN_00198570(&puStack_30);
  }
  else {
    FUN_00278024((QString *)&local_28,lVar9 + 0x30);
    puVar1 = local_38;
    local_38 = local_28;
    local_28 = puVar1;
    FUN_00198570((QString *)&local_28);
    cVar2 = QString::endsWith((QString *)&local_38,0x2f,1);
    if (cVar2 == '\0') {
      FUN_001d9914((QString *)&local_38,0x2f);
    }
    QString::append((QString *)&local_38,param_1);
    iVar4 = QString::indexOf(param_1,0x2f,0,1);
    if (iVar4 < 0) {
      FUN_0019e71c((QFileInfo *)&local_20,"..");
      cVar2 = QString::operator==(param_1,local_20,uStack_18);
      if (cVar2 == '\0') {
        FUN_00278024((QString *)&local_28,lVar9 + 0x30);
        FUN_0019e71c(&local_10,".");
        cVar2 = QString::operator==((QString *)&local_28,local_10,uStack_8);
        FUN_00198570((QString *)&local_28);
        if (cVar2 == '\0') goto LAB_00253b68;
      }
    }
    FUN_0025171c((QFileInfo *)&local_20,(QString *)&local_38,(QString *)&local_28);
    puVar1 = local_38;
    local_38 = local_20;
    local_20 = puVar1;
    FUN_00198570((QFileInfo *)&local_20);
    uVar7 = (ulong)local_28 & 0xff;
    if (local_28._0_1_ == (QString)0x0) goto LAB_00253d1c;
    FUN_0019e71c(&local_10,"..");
    cVar2 = QString::startsWith((QString *)&local_38,local_10,uStack_8,1);
    if (cVar2 != '\0') {
      QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_38);
                    /* try { // try from 00253cb4 to 00253cb7 has its CatchHandler @ 00253d28 */
      QFileInfo::absoluteFilePath();
      puVar1 = local_38;
      local_38 = local_10;
      local_10 = puVar1;
      FUN_00198570(&local_10);
      QFileInfo::~QFileInfo((QFileInfo *)&local_20);
    }
  }
LAB_00253b68:
  uVar6 = *(undefined8 *)this;
  pvVar5 = operator_new(0x98);
                    /* try { // try from 00253ce4 to 00253ce7 has its CatchHandler @ 00253d44 */
  FUN_00252e30(pvVar5,uVar6);
                    /* try { // try from 00253cf0 to 00253cfb has its CatchHandler @ 00253d54 */
  FUN_00254e18(pvVar5,(QString *)&local_38);
  bVar3 = FUN_00250b2c(pvVar5);
  uVar7 = (ulong)bVar3;
  pvVar8 = pvVar5;
  if (bVar3 != 0) {
    pvVar8 = (void *)0x0;
    FUN_00254f98(this,pvVar5);
  }
  FUN_002553fc(pvVar8);
LAB_00253d1c:
  FUN_00198570((QString *)&local_38);
  return uVar7;
}

