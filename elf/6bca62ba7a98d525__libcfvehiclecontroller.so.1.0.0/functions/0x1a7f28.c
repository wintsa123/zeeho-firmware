// 功能：功能未能确认；记录 VCManager 日志“getControllerInfo request”。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::getControllerInfo
// address: 0x1a7f28
// body: available
// range: 0x1a7f28-0x1a83a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a8188) */
/* WARNING: Removing unreachable block (ram,0x001a80f8) */
/* WARNING: Removing unreachable block (ram,0x001a8330) */
/* mmi::vehicle_controller::VehicleControllerManager::getControllerInfo(unsigned int) */

void mmi::vehicle_controller::VehicleControllerManager::getControllerInfo(uint param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long lVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char cVar4;
  bool bVar5;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar6;
  int iVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  undefined4 in_w1;
  code *pcVar12;
  undefined8 *in_x8;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  FutureHolder *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  long *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *pcStack_8;
  
  _mmi_vlog(6,"VCManager",0x14f,"getControllerInfo request");
  this = operator_new(0x20);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00247e38;
  *(undefined8 *)(this + 8) = 0x100000001;
                    /* try { // try from 001a7f90 to 001a7f93 has its CatchHandler @ 001a8498 */
  plVar8 = operator_new(0xe8);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_00248298;
  plVar8[2] = 0;
  plVar8[3] = 0;
  plVar8[4] = 0;
  plVar8[5] = 0;
  plVar8[6] = 0;
  plVar8[7] = 0;
                    /* try { // try from 001a7fd4 to 001a7fd7 has its CatchHandler @ 001a8440 */
  mmi::utils::Condition::Condition((Condition *)(plVar8 + 8));
  *(undefined1 *)(plVar8 + 0xe) = 0;
  *(undefined1 *)((long)plVar8 + 0x9c) = 0;
  *(undefined4 *)(plVar8 + 0x14) = 0;
                    /* try { // try from 001a7ff0 to 001a7ff3 has its CatchHandler @ 001a8418 */
  FUN_0019a0d8((__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
  pcVar12 = *(code **)(*plVar8 + 0x20);
  plVar8[0x15] = (long)local_20;
  plVar8[0x16] = (long)local_18;
  plVar8[0x17] = 0;
  plVar8[0x18] = 0;
  plVar8[0x19] = 0;
  plVar8[0x1a] = 0;
  plVar8[0x1b] = 0;
  plVar8[0x1c] = 0;
  *(long **)(this + 0x18) = plVar8;
  uVar9 = (*pcVar12)(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  pcVar12 = *(code **)(*(long *)this + 0x20);
  *(undefined8 *)(this + 0x10) = uVar9;
  plVar8 = (long *)(*pcVar12)(this,&std::_Sp_make_shared_tag::typeinfo);
  if (*(long *)((ulong)param_1 + 8) == 0) {
    _mmi_vlog(4,"VCManager",0x16b,"getControllerInfo error, rpcClient is nullptr");
    utils::CFSharedState<mmi::vehicle_controller::ControllerInfo>::setError
              ((CFSharedState<mmi::vehicle_controller::ControllerInfo> *)*plVar8,0xffffffea);
  }
  else {
                    /* try { // try from 001a8060 to 001a8063 has its CatchHandler @ 001a83f8 */
    _mmi_vlog(6,"VCManager",0x152,"getControllerInfo request start");
    plVar10 = *(long **)((ulong)param_1 + 8);
    local_20 = (long *)0x0;
    local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 001a8088 to 001a808b has its CatchHandler @ 001a8400 */
    (**(code **)(*plVar10 + 0x18))
              ((__shared_ptr *)&local_40,plVar10,600,
               (__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20,in_w1);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
                    /* try { // try from 001a809c to 001a809f has its CatchHandler @ 001a84f4 */
    mmi::utils::defaultFutureHolder();
    std::
    __shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,(__shared_ptr *)&local_40);
                    /* try { // try from 001a80b8 to 001a80bb has its CatchHandler @ 001a84d0 */
    iVar7 = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      (local_30,(__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                                 *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    }
    pCVar6 = local_40;
    lVar2 = *plVar8;
    p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1];
    if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Var3 + 8;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      p_Var1 = p_Var3 + 0xc;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    local_10 = (code *)0x0;
                    /* try { // try from 001a8114 to 001a8117 has its CatchHandler @ 001a846c */
    local_20 = operator_new(0x18);
    *local_20 = lVar2;
    local_20[1] = (long)p_Var3;
    *(int *)(local_20 + 2) = iVar7;
    local_10 = FUN_0019bed0;
    pcStack_8 = FUN_001a1648;
                    /* try { // try from 001a8144 to 001a8147 has its CatchHandler @ 001a844c */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar6,(__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                       *)&local_20);
    if (local_10 != (code *)0x0) {
      (*local_10)((__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                   *)&local_20,
                  (__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                   *)&local_20,3);
    }
    if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
    }
    lVar2 = *plVar8;
    p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1];
    if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Var3 + 8;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      p_Var1 = p_Var3 + 0xc;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    local_10 = (code *)0x0;
                    /* try { // try from 001a81a4 to 001a81a7 has its CatchHandler @ 001a84b0 */
    local_20 = operator_new(0x18);
    *local_20 = lVar2;
    local_20[1] = (long)p_Var3;
    *(int *)(local_20 + 2) = iVar7;
    local_10 = FUN_0019bfc0;
    pcStack_8 = (code *)&LAB_001a1960;
                    /* try { // try from 001a81d4 to 001a81d7 has its CatchHandler @ 001a83a8 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (local_40,(__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    if (local_10 != (code *)0x0) {
      (*local_10)((__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                   *)&local_20,
                  (__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                   *)&local_20,3);
    }
    if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
    }
    if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* try { // try from 001a8214 to 001a8397 has its CatchHandler @ 001a83f8 */
  plVar10 = operator_new(0x20);
  plVar10[1] = 0x100000001;
  plVar11 = plVar10 + 2;
  *plVar10 = (long)&PTR___Sp_counted_ptr_inplace_002480a0;
  lVar2 = *plVar8;
  p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1];
  if (p_Var3 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    plVar10[2] = lVar2;
    plVar10[3] = 0;
    in_x8[1] = plVar10;
  }
  else {
    p_Var1 = p_Var3 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar10[2] = lVar2;
    plVar10[3] = (long)p_Var3;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
    pcVar12 = *(code **)(*plVar10 + 0x20);
    in_x8[1] = plVar10;
    if (pcVar12 !=
        std::
        _Sp_counted_ptr_inplace<mmi::utils::CFFuture<mmi::vehicle_controller::ControllerInfo>,std::allocator<mmi::utils::CFFuture<mmi::vehicle_controller::ControllerInfo>>,(__gnu_cxx::_Lock_policy)2>
        ::_M_get_deleter) {
      plVar11 = (long *)(*pcVar12)(plVar10,&std::_Sp_make_shared_tag::typeinfo);
    }
  }
  *in_x8 = plVar11;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  return;
}

