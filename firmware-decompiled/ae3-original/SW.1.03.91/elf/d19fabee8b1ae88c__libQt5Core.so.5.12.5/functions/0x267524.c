// 功能：功能未能确认；可见对 QString::startsWith、QString::insert 的调用。
// rea decompile_all
// name: FUN_00267524
// address: 0x267524
// body: available
// range: 0x267524-0x26779b inclusive
// range: 0x2677f0-0x2677f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00267524(long param_1)

{
  QString *pQVar1;
  QString *this;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined1 local_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  long local_38;
  QString *local_30;
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  undefined1 *puStack_18;
  QString *local_10;
  undefined8 local_8;
  
  if (*(int *)(*(long *)(param_1 + 0x18) + 0xc) != *(int *)(*(long *)(param_1 + 0x18) + 8)) {
    return;
  }
  pQVar1 = (QString *)(param_1 + 8);
  cVar2 = QString::operator==(pQVar1,1,&DAT_0043e444);
  if (cVar2 != '\0') {
    FUN_001d9914(pQVar1,0x2f);
  }
  this = (QString *)(param_1 + 0x10);
  QString::operator=(this,pQVar1);
  cVar2 = QString::startsWith(this,0x3a,1);
  if (cVar2 == '\0') {
    QString::insert(this,0,0x3a);
  }
  local_24 = *(undefined4 *)(*(long *)(param_1 + 8) + 4);
  local_28 = 0;
  local_30 = pQVar1;
  cVar2 = QStringRef::startsWith((QStringRef *)&local_30,0x3a,1);
  if (cVar2 != '\0') {
    QStringRef::mid((int)(QStringRef *)&local_30,1);
    local_30 = local_10;
    local_28 = (undefined4)local_8;
    local_24 = local_8._4_4_;
  }
  cVar2 = QStringRef::startsWith((QStringRef *)&local_30,0x2f,1);
  if (cVar2 == '\0') {
    uVar4 = FUN_00266180();
    FUN_0019d4a4(auStack_48,uVar4);
    lVar5 = FUN_00266180();
                    /* try { // try from 00267690 to 00267693 has its CatchHandler @ 002677e8 */
    FUN_001f31ac(auStack_40,lVar5 + 0x10);
                    /* try { // try from 002676a0 to 002676a3 has its CatchHandler @ 002677e0 */
    local_10 = (QString *)QString::fromLatin1_helper("",0);
                    /* try { // try from 002676b0 to 002676b3 has its CatchHandler @ 002677b0 */
    FUN_001a2948(auStack_40,&local_10);
    FUN_00198570(&local_10);
    for (iVar6 = 0; iVar3 = FUN_001943e0(auStack_40), iVar6 < iVar3; iVar6 = iVar6 + 1) {
      local_20 = FUN_0019a460(auStack_40,iVar6);
      local_50[0] = 0x2f;
      puStack_18 = local_50;
      local_10 = (QString *)&local_20;
      local_8 = (QStringRef *)&local_30;
                    /* try { // try from 00267700 to 00267703 has its CatchHandler @ 002677e0 */
      FUN_0026944c(&local_38,&local_10);
                    /* try { // try from 0026770c to 0026772f has its CatchHandler @ 002677d4 */
      cVar2 = FUN_002672b8(param_1,&local_38);
      if (cVar2 != '\0') {
        QString::QString((QString *)&local_20,*(int *)(local_38 + 4) + 1,0);
        local_10 = (QString *)(local_20 + *(long *)(local_20 + 0x10) + 2);
        *(undefined2 *)(local_20 + *(long *)(local_20 + 0x10)) = 0x3a;
        FUN_0019d45c(&local_38,&local_10);
        lVar5 = *(long *)(param_1 + 0x10);
        *(long *)(param_1 + 0x10) = local_20;
        local_20 = lVar5;
        FUN_00198570((QString *)&local_20);
        FUN_00198570(&local_38);
        break;
      }
      FUN_00198570(&local_38);
    }
    FUN_0019e79c(auStack_40);
    FUN_0019663c(auStack_48);
  }
  else {
    QStringRef::toString();
                    /* try { // try from 00267644 to 00267647 has its CatchHandler @ 0026779c */
    FUN_002672b8(param_1,&local_10);
    FUN_00198570(&local_10);
  }
  return;
}

