// 功能：功能未能确认；可见对 QNonContiguousByteDevice::QNonContiguousByteDevice、QBuffer::buffer 的调用。
// rea decompile_all
// name: FUN_00262cec
// address: 0x262cec
// body: available
// range: 0x262cec-0x262e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262cec(QNonContiguousByteDevice *param_1,QBuffer *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  QObject *this;
  long lVar6;
  long lVar7;
  undefined8 local_18;
  Connection aCStack_10 [8];
  Connection aCStack_8 [8];
  
  QNonContiguousByteDevice::QNonContiguousByteDevice(param_1);
  *(undefined ***)param_1 = &PTR_LAB_004f8f48;
  *(QBuffer **)(param_1 + 0x10) = param_2;
  *(undefined4 **)(param_1 + 0x18) = &QArrayData::shared_null;
                    /* try { // try from 00262d2c to 00262da7 has its CatchHandler @ 00262e54 */
  plVar3 = (long *)QBuffer::buffer(param_2);
  lVar7 = *plVar3;
  lVar6 = *(long *)(lVar7 + 0x10);
  lVar4 = (**(code **)(**(long **)(param_1 + 0x10) + 0x78))();
  iVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x80))();
  iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x78))();
  QByteArray::fromRawData
            ((QByteArray *)(lVar7 + lVar4 + lVar6),(char *)(ulong)(uint)(iVar1 - iVar2),param_3);
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = local_18;
  local_18 = uVar5;
  FUN_00198484(&local_18);
  this = operator_new(0x20);
                    /* try { // try from 00262db0 to 00262db3 has its CatchHandler @ 00262e30 */
  FUN_00262abc(this,param_1 + 0x18);
  *(QObject **)(param_1 + 0x20) = this;
                    /* try { // try from 00262dc0 to 00262e13 has its CatchHandler @ 00262e54 */
  QObject::setParent(this,(QObject *)param_1);
  QObject::connect((QObject *)aCStack_10,*(undefined8 *)(param_1 + 0x20),"2readyRead()",param_1,
                   "2readyRead()",0);
  QMetaObject::Connection::~Connection(aCStack_10);
  QObject::connect((QObject *)aCStack_8,*(undefined8 *)(param_1 + 0x20),
                   "2readProgress(qint64,qint64)",param_1,"2readProgress(qint64,qint64)",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  return;
}

