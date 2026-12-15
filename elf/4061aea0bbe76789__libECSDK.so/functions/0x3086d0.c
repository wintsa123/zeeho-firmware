// 功能：功能未能确认；可见对 ecLog、SockUtil::close 的调用。
// rea decompile_all
// name: CarbitECSDK::ECTimerManager::run
// address: 0x3086d0
// body: available
// range: 0x3086d0-0x308887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECTimerManager::run() */

void __thiscall CarbitECSDK::ECTimerManager::run(ECTimerManager *this)

{
  ECTimerManager EVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  void *pvVar7;
  void *local_48;
  void *pvStack_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined1 *puStack_8;
  
  ecLog(1,1,"DEBUG","[ECTimerManager]run: start timerFD[%d][%d]",*(undefined4 *)(this + 0x68),
        *(undefined4 *)(this + 0x6c));
  local_48 = (void *)0x0;
  pvStack_40 = (void *)0x0;
  local_30 = *(undefined4 *)(this + 0x6c);
  local_38 = 0;
  uStack_2c = 1;
  local_28 = 0;
  local_10 = FUN_00306df0;
  puStack_8 = &LAB_00307038;
                    /* try { // try from 00308748 to 0030874b has its CatchHandler @ 00308888 */
  std::vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>>::
  _M_realloc_insert<CarbitECSDK::SockHandle>
            ((vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>> *)&local_48,0,
             &local_30);
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  do {
    EVar1 = this[0x70];
    while( true ) {
      if (EVar1 == (ECTimerManager)0x0) {
        SockUtil::close((int *)(this + 0x68));
        SockUtil::close((int *)(this + 0x6c));
        std::
        _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
        ::_M_erase((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                    *)(this + 0x30),*(_Rb_tree_node **)(this + 0x40));
        *(undefined8 *)(this + 0x40) = 0;
        *(ECTimerManager **)(this + 0x48) = this + 0x38;
        *(ECTimerManager **)(this + 0x50) = this + 0x38;
        *(undefined8 *)(this + 0x58) = 0;
        ecLog(1,1,"DEBUG","[ECTimerManager]run: end");
        pvVar7 = pvStack_40;
        pvVar6 = local_48;
        if (local_48 != pvStack_40) {
          do {
            if (*(code **)((long)pvVar6 + 0x20) != (code *)0x0) {
              (**(code **)((long)pvVar6 + 0x20))((long)pvVar6 + 0x10,(long)pvVar6 + 0x10,3);
            }
            pvVar6 = (void *)((long)pvVar6 + 0x30);
          } while (pvVar7 != pvVar6);
          pvVar7 = local_48;
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
        return;
      }
                    /* try { // try from 0030878c to 00308827 has its CatchHandler @ 003088f0 */
      iVar2 = getMinTimeOut(this);
      iVar3 = SockUtil::select((vector *)&local_48,iVar2);
      if (-1 < iVar3) break;
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      if (iVar3 == 4) break;
      pcVar5 = strerror(iVar3);
      ecLog(1,2,&DAT_003e7610,"[ECTimerManager]run: select error, interval = %d, error:%d, error:%s"
            ,iVar2,iVar3,pcVar5);
      EVar1 = this[0x70];
    }
  } while( true );
}

