// 功能：QThreadPoolPrivate：启动 Thread。
// rea decompile_all
// name: QThreadPoolPrivate::startThread
// address: 0x1a8074
// body: available
// range: 0x1a8074-0x1a820b inclusive
// range: 0x1a8220-0x1a823f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QThreadPoolPrivate::startThread(QRunnable*) */

void __thiscall QThreadPoolPrivate::startThread(QThreadPoolPrivate *this,QRunnable *param_1)

{
  uint uVar1;
  char cVar2;
  QObject *this_00;
  undefined8 uVar3;
  long *plVar4;
  QHashData *this_01;
  long *plVar5;
  QHashData *pQVar6;
  QObject *local_8;
  
  this_00 = operator_new(0x28);
                    /* try { // try from 001a80a4 to 001a80a7 has its CatchHandler @ 001a8240 */
  FUN_001a7520(this_00,this);
                    /* try { // try from 001a80b4 to 001a80b7 has its CatchHandler @ 001a8264 */
  local_8 = (QObject *)QString::fromLatin1_helper("Thread (pooled)",0xf);
                    /* try { // try from 001a80c8 to 001a80cb has its CatchHandler @ 001a8254 */
  QObject::setObjectName(this_00,(QString *)&local_8);
  FUN_00198570((QString *)&local_8);
  local_8 = this_00;
  cVar2 = FUN_0019a450(*(long *)(this + 0x78) + 0x10);
  if (cVar2 != '\0') {
                    /* try { // try from 001a810c to 001a81af has its CatchHandler @ 001a8264 */
    uVar3 = QHashData::detach_helper
                      (*(QHashData **)(this + 0x78),(_func_void_Node_ptr_void_ptr *)&LAB_001a8a00,
                       (_func_void_Node_ptr *)&LAB_001a89fc,0x18,8);
    cVar2 = FUN_001945f4(*(long *)(this + 0x78) + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper(*(QHashData **)(this + 0x78),(_func_void_Node_ptr *)&LAB_001a89fc);
    }
    *(undefined8 *)(this + 0x78) = uVar3;
  }
  pQVar6 = *(QHashData **)(this + 0x78);
  uVar1 = *(uint *)(pQVar6 + 0x24) ^ (uint)this_00 ^ (uint)((ulong)this_00 >> 0x1f);
  plVar4 = (long *)FUN_001a92c8(this + 0x78,(QString *)&local_8,uVar1);
  this_01 = (QHashData *)*plVar4;
  if (this_01 == pQVar6) {
    if (*(int *)(this_01 + 0x20) <= *(int *)(this_01 + 0x14)) {
      QHashData::rehash(this_01,*(short *)(this_01 + 0x1e) + 1);
      plVar4 = (long *)FUN_001a92c8(this + 0x78,(QString *)&local_8,uVar1);
    }
    plVar5 = (long *)QHashData::allocateNode(*(QHashData **)(this + 0x78),8);
    if (plVar5 != (long *)0x0) {
      *plVar5 = *plVar4;
      *(uint *)(plVar5 + 1) = uVar1;
      plVar5[2] = (long)this_00;
    }
    *plVar4 = (long)plVar5;
    *(int *)(*(long *)(this + 0x78) + 0x14) = *(int *)(*(long *)(this + 0x78) + 0x14) + 1;
  }
  *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
  if (*(int *)(param_1 + 8) != -1) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  *(QRunnable **)(this_00 + 0x20) = param_1;
                    /* try { // try from 001a8204 to 001a8207 has its CatchHandler @ 001a820c */
  QThread::start((QThread *)this_00,7);
  FUN_001a8b70(0);
  return;
}

