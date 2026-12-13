// 功能：_Function_handler：调用所包装的可调用对象。
// rea decompile_all
// name: std::_Function_handler<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&),mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(unsigned_int,mmi::vehicle_controller::DrivingRecordRecoverFactorySetting_const&,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>::_M_invoke
// address: 0x1c3178
// body: available
// range: 0x1c3178-0x1c32fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c3268) */
/* WARNING: Removing unreachable block (ram,0x001c3278) */
/* std::_Function_handler<void (std::vector<unsigned char, std::allocator<unsigned char> > const&),
   mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(unsigned
   int, mmi::vehicle_controller::DrivingRecordRecoverFactorySetting const&, unsigned
   int)::{lambda(std::vector<unsigned char, std::allocator<unsigned char> >
   const&)#1}>::_M_invoke(std::_Any_data const&, std::vector<unsigned char, std::allocator<unsigned
   char> > const&) */

void std::
     _Function_handler<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&),mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(unsigned_int,mmi::vehicle_controller::DrivingRecordRecoverFactorySetting_const&,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
     ::_M_invoke(_Any_data *param_1,vector *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long *plVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 *puVar10;
  undefined4 local_10;
  undefined4 uStack_c;
  long *local_8;
  
  puVar10 = *(undefined8 **)param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar10[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar5 = *(int *)p_Var1;
    if (iVar5 != 0) {
      iVar9 = *(int *)p_Var1;
      bVar8 = false;
      if (iVar9 == iVar5) {
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar8) {
          *(int *)p_Var1 = iVar5 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
        bVar8 = cVar6 == '\0';
      }
      while (!bVar8) {
        if (iVar9 == 0) goto LAB_001c3204;
        iVar5 = *(int *)p_Var1;
        bVar8 = false;
        if (iVar5 == iVar9) {
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar8) {
            *(int *)p_Var1 = iVar9 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
          bVar8 = cVar6 == '\0';
        }
        iVar9 = iVar5;
      }
      if ((*(int *)p_Var1 != 0) &&
         ((CFSharedState<mmi::mmi_error_t> *)*puVar10 != (CFSharedState<mmi::mmi_error_t> *)0x0)) {
        puVar4 = *(undefined4 **)param_2;
        local_10 = 0;
        if ((puVar4 != *(undefined4 **)(param_2 + 8)) &&
           (3 < (ulong)((long)*(undefined4 **)(param_2 + 8) - (long)puVar4))) {
          local_10 = *puVar4;
        }
                    /* try { // try from 001c31f8 to 001c31fb has its CatchHandler @ 001c32fc */
        mmi::utils::CFSharedState<mmi::mmi_error_t>::setValue
                  ((CFSharedState<mmi::mmi_error_t> *)*puVar10,(mmi_error_t *)&local_10);
      }
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    }
  }
LAB_001c3204:
  mmi::utils::defaultFutureHolder();
                    /* try { // try from 001c3214 to 001c3217 has its CatchHandler @ 001c3310 */
  mmi::utils::FutureHolder::removeFuture
            ((FutureHolder *)CONCAT44(uStack_c,local_10),*(int *)(puVar10 + 2));
  if (local_8 != (long *)0x0) {
    plVar2 = local_8 + 1;
    do {
      lVar7 = *plVar2;
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar3 = (int *)((long)local_8 + 0xc);
      do {
        iVar5 = *piVar3;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = iVar5 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return;
}

