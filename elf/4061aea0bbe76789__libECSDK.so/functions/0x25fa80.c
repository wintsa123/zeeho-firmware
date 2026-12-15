// 功能：OTAManager：启动 OTAThreads。
// rea decompile_all
// name: CarbitECSDK::OTAManager::startOTAThreads
// address: 0x25fa80
// body: available
// range: 0x25fa80-0x25fcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::startOTAThreads() */

undefined8 __thiscall CarbitECSDK::OTAManager::startOTAThreads(OTAManager *this)

{
  long lVar1;
  undefined8 *puVar2;
  long *local_8;
  
  ecLog(1,2,&DAT_003e7610,"[OTAManager]startOTAThreads: begin");
  this[0x128] = (OTAManager)0x1;
  if (*(long *)(this + 0x140) == 0) {
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 0025fc00 to 0025fc03 has its CatchHandler @ 0025fd18 */
    local_8 = operator_new(0x18);
    *local_8 = (long)&PTR___State_impl_004ad8e8;
    local_8[1] = (long)this;
    local_8[2] = (long)otaCheckLoop;
                    /* try { // try from 0025fc38 to 0025fc3b has its CatchHandler @ 0025fd14 */
    std::thread::_M_start_thread(puVar2,&local_8,pthread_create);
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 8))();
    }
    lVar1 = *(long *)(this + 0x148);
    *(undefined8 **)(this + 0x140) = puVar2;
  }
  else {
    lVar1 = *(long *)(this + 0x148);
  }
  if (lVar1 == 0) {
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 0025fc78 to 0025fc7b has its CatchHandler @ 0025fd10 */
    local_8 = operator_new(0x18);
    *local_8 = (long)&PTR___State_impl_004ad8e8;
    local_8[1] = (long)this;
    local_8[2] = (long)otaNotifyLoop;
                    /* try { // try from 0025fcb0 to 0025fcb3 has its CatchHandler @ 0025fd0c */
    std::thread::_M_start_thread(puVar2,&local_8,pthread_create);
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 8))();
    }
    *(undefined8 **)(this + 0x148) = puVar2;
  }
  if (*(long *)(this + 0x158) == 0) {
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 0025fb8c to 0025fb8f has its CatchHandler @ 0025fcd4 */
    local_8 = operator_new(0x18);
    *local_8 = (long)&PTR___State_impl_004ad8e8;
    local_8[1] = (long)this;
    local_8[2] = (long)pxcNotifyLoop;
                    /* try { // try from 0025fbc4 to 0025fbc7 has its CatchHandler @ 0025fd1c */
    std::thread::_M_start_thread(puVar2,&local_8,pthread_create);
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 8))();
    }
    *(undefined8 **)(this + 0x158) = puVar2;
  }
  if (*(long *)(this + 0x150) == 0) {
    puVar2 = operator_new(8);
    *puVar2 = 0;
                    /* try { // try from 0025fb18 to 0025fb1b has its CatchHandler @ 0025fce8 */
    local_8 = operator_new(0x18);
    *local_8 = (long)&PTR___State_impl_004ad8e8;
    local_8[1] = (long)this;
    local_8[2] = (long)otaDownloadLoop;
                    /* try { // try from 0025fb50 to 0025fb53 has its CatchHandler @ 0025fcec */
    std::thread::_M_start_thread(puVar2,&local_8,pthread_create);
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 8))();
    }
    *(undefined8 **)(this + 0x150) = puVar2;
  }
  ecLog(1,2,&DAT_003e7610,"[OTAManager]startOTAThreads: end");
  return 0;
}

