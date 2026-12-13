// 功能：Manager：启动 Loop。
// rea decompile_all
// name: tihmstar::Manager::startLoop
// address: 0x19a620
// body: available
// range: 0x19a620-0x19a773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* tihmstar::Manager::startLoop() */

undefined8 __thiscall tihmstar::Manager::startLoop(Manager *this)

{
  Manager *pMVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *local_78;
  Event aEStack_70 [112];
  
  imux_log(3,"%s startLoop begin",*(undefined8 *)(this + 0x18));
  pMVar1 = this + 0x10;
  if (*(int *)pMVar1 == 0) {
    do {
      iVar2 = *(int *)pMVar1;
      if (iVar2 != 0) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pMVar1,0x10);
      if (bVar4) {
        *(int *)pMVar1 = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 0) {
      if (*(long *)(this + 8) == 0) {
        Event::Event(aEStack_70);
                    /* try { // try from 0019a68c to 0019a68f has its CatchHandler @ 0019a7b0 */
        puVar5 = operator_new(8);
        *puVar5 = 0;
                    /* try { // try from 0019a69c to 0019a69f has its CatchHandler @ 0019a7a8 */
        local_78 = operator_new(0x18);
        *local_78 = (long)&PTR_LAB_00334090;
        local_78[1] = (long)this;
        local_78[2] = (long)aEStack_70;
                    /* try { // try from 0019a6cc to 0019a6cf has its CatchHandler @ 0019a774 */
        std::thread::_M_start_thread(puVar5,&local_78,pthread_create);
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        *(undefined8 **)(this + 8) = puVar5;
                    /* try { // try from 0019a6ec to 0019a703 has its CatchHandler @ 0019a7b0 */
        Event::wait(aEStack_70);
        imux_log(3,"%s startLoop end",*(undefined8 *)(this + 0x18));
        Event::~Event(aEStack_70);
        return 0;
      }
      uVar6 = 0x29;
    }
    else {
      uVar6 = 0x28;
    }
    imux_log(6,"[%s]line = %d occur error","startLoop",uVar6);
  }
  else {
    imux_log(6,"%s loop already initialized",*(undefined8 *)(this + 0x18));
  }
  return 0xffffffff;
}

