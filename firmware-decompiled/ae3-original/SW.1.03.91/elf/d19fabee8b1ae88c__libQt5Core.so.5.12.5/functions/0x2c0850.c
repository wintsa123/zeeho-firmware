// 功能：构造 QFactoryLoader 对象。
// rea decompile_all
// name: QFactoryLoader::QFactoryLoader
// address: 0x2c0850
// body: available
// range: 0x2c0850-0x2c0907 inclusive
// range: 0x2c092c-0x2c09bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFactoryLoader::QFactoryLoader(char const*, QString const&, Qt::CaseSensitivity) */

void __thiscall
QFactoryLoader::QFactoryLoader
          (QFactoryLoader *this,char *param_1,QString *param_2,undefined4 param_4)

{
  char cVar1;
  QObjectPrivate *this_00;
  QThread *pQVar2;
  undefined8 uVar3;
  QListData *this_01;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auStack_8 [8];
  
  this_00 = operator_new(0xa8);
                    /* try { // try from 002c0888 to 002c088b has its CatchHandler @ 002c09e4 */
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR_FUN_004f39a0;
  *(undefined4 **)(this_00 + 0x70) = &QArrayData::shared_null;
                    /* try { // try from 002c08b0 to 002c08b3 has its CatchHandler @ 002c0908 */
  QMutex::QMutex((QMutex *)(this_00 + 0x78),0);
  *(undefined4 **)(this_00 + 0x80) = &QListData::shared_null;
  *(undefined1 **)(this_00 + 0x88) = QMapDataBase::shared_null;
  *(undefined4 **)(this_00 + 0x90) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0xa0) = &QListData::shared_null;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_004fb200;
                    /* try { // try from 002c08f4 to 002c0903 has its CatchHandler @ 002c09f4 */
  pQVar2 = (QThread *)QCoreApplicationPrivate::mainThread();
  QObject::moveToThread((QObject *)this,pQVar2);
  lVar5 = *(long *)(this + 8);
                    /* try { // try from 002c0938 to 002c094f has its CatchHandler @ 002c09f4 */
  QByteArray::operator=((QByteArray *)(lVar5 + 0x70),param_1);
  *(undefined4 *)(lVar5 + 0x98) = param_4;
  QString::operator=((QString *)(lVar5 + 0x90),param_2);
  uVar3 = FUN_002bf3b4();
  FUN_0019d4a4(auStack_8,uVar3);
                    /* try { // try from 002c0964 to 002c098f has its CatchHandler @ 002c09ec */
  update(this);
  this_01 = (QListData *)FUN_002bebf8();
  cVar1 = FUN_0019a450(*(undefined8 *)this_01);
  if (cVar1 == '\0') {
                    /* try { // try from 002c0998 to 002c099b has its CatchHandler @ 002c09bc */
    puVar4 = (undefined8 *)QListData::append(this_01);
  }
  else {
    puVar4 = (undefined8 *)FUN_002c109c(this_01,0x7fffffff,1);
  }
  *puVar4 = this;
  FUN_0019663c(auStack_8);
  return;
}

