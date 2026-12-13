// 功能：VehicleControllerHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerHandler::onMessageReceived
// address: 0x1b8a58
// body: available
// range: 0x1b8a58-0x1b9263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b91e0) */
/* WARNING: Removing unreachable block (ram,0x001b91f0) */
/* WARNING: Removing unreachable block (ram,0x001b9200) */
/* WARNING: Removing unreachable block (ram,0x001b91b4) */
/* WARNING: Removing unreachable block (ram,0x001b91c4) */
/* WARNING: Removing unreachable block (ram,0x001b91d4) */
/* mmi::vehicle_controller::VehicleControllerHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)
    */

void __thiscall
mmi::vehicle_controller::VehicleControllerHandler::onMessageReceived
          (VehicleControllerHandler *this,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long lVar2;
  undefined1 *puVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  code *pcVar14;
  VehicleControllerManagerService *pVVar15;
  string *psVar16;
  undefined4 local_58;
  undefined4 local_54;
  long local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  undefined1 *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  undefined1 local_30 [16];
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  uVar8 = mmi::utils::Message::what();
  if (uVar8 == 7) {
    lVar12 = *(long *)(this + 0x20);
    plVar10 = *(long **)(lVar12 + 0x368);
    if ((*(char *)(lVar12 + 0x265) == '\x02') || (*(char *)(lVar12 + 0x266) == '\x02')) {
      (**(code **)(*plVar10 + 0x10))(plVar10,0x35);
      mmi::utils::Message::post(*param_2);
      return;
    }
    (**(code **)(*plVar10 + 0x48))(plVar10,0x35);
    return;
  }
  if (7 < uVar8) {
    if (uVar8 == 10) {
      if (*(char *)(*(long *)(this + 0x20) + 0x3c9) == '\0') {
        return;
      }
      *(undefined1 *)(*(long *)(this + 0x20) + 0x3c9) = 0;
      (**(code **)(**(long **)(*(long *)(this + 0x20) + 0x368) + 0x48))
                (*(long **)(*(long *)(this + 0x20) + 0x368),0x17);
      _mmi_vlog(6,"VCService",0x10e,"Fault light timeout, clear flag.");
      return;
    }
    if (uVar8 < 0xb) {
      if (uVar8 == 8) {
        if (*(char *)(*(long *)(this + 0x20) + 0x3c5) == '\0') {
          return;
        }
        plVar10 = *(long **)(*(long *)(this + 0x20) + 0x368);
        (**(code **)(*plVar10 + 0x10))(plVar10,0x3f);
        mmi::utils::Message::post(*param_2);
        return;
      }
      if (uVar8 == 9) {
        _mmi_vlog(6,"VCService",0xa6,"log speed %d %d",
                  *(undefined4 *)(*(long *)(this + 0x20) + 0x290),
                  *(undefined1 *)(*(long *)(this + 0x20) + 0x294));
        mmi::utils::Message::post(*param_2);
        return;
      }
      return;
    }
    if (uVar8 == 0xc) {
      plVar10 = *(long **)(*(long *)(this + 0x20) + 0x368);
      if (*(char *)(*(long *)(this + 0x20) + 0x264) == '\x01') {
        (**(code **)(*plVar10 + 0x10))(plVar10,0x38);
        mmi::utils::Message::post(*param_2);
        return;
      }
      (**(code **)(*plVar10 + 0x48))(plVar10,0x38);
      return;
    }
    if (0xb < uVar8) {
      if (uVar8 != 0xd) {
        return;
      }
      *(undefined4 *)(*(long *)(this + 0x20) + 0x23c) = 0;
      pVVar15 = *(VehicleControllerManagerService **)(this + 0x20);
      FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b8ad0 to 001b8ad3 has its CatchHandler @ 001b9280 */
      VehicleControllerManagerService::sendVehicleControllerWorkData(pVVar15,(string *)&local_20);
      if (local_20 == auStack_10) {
        return;
      }
      operator_delete(local_20);
      return;
    }
    plVar10 = *(long **)(*(long *)(this + 0x20) + 0x368);
    if (*(char *)(*(long *)(this + 0x20) + 0x263) == '\x01') {
      (**(code **)(*plVar10 + 0x10))(plVar10,0x36);
    }
    else {
      (**(code **)(*plVar10 + 0x48))(plVar10,0x36);
    }
    plVar10 = *(long **)(*(long *)(this + 0x20) + 0x368);
    if (*(char *)(*(long *)(this + 0x20) + 0x263) == '\x02') {
      (**(code **)(*plVar10 + 0x10))(plVar10,0x37);
    }
    else {
      (**(code **)(*plVar10 + 0x48))(plVar10,0x37);
    }
    if (*(char *)(*(long *)(this + 0x20) + 0x263) == '\x01') {
      mmi::utils::Message::post(*param_2);
      return;
    }
    if (*(char *)(*(long *)(this + 0x20) + 0x263) == '\x02') {
      mmi::utils::Message::post(*param_2);
      return;
    }
    return;
  }
  if (uVar8 == 3) {
    if (*(int *)(*(long *)(this + 0x20) + 0x398) != 2) {
      return;
    }
    plVar10 = *(long **)(*(long *)(this + 0x20) + 0x368);
    uVar13 = 0x14;
LAB_001b8f9c:
    (**(code **)(*plVar10 + 0x10))(plVar10,uVar13);
    mmi::utils::Message::post(*param_2);
    return;
  }
  if (3 < uVar8) {
    if (uVar8 == 5) {
      HeartService::refreshHeartTag(*(HeartService **)(*(long *)(this + 0x20) + 0xc0));
      mmi::utils::Message::post(*param_2);
      return;
    }
    if (uVar8 < 6) {
      if (*(char *)(*(long *)(this + 0x20) + 0x3c2) != '\x01') {
        return;
      }
      uVar13 = 0x33;
      plVar10 = *(long **)(*(long *)(this + 0x20) + 0x368);
      goto LAB_001b8f9c;
    }
    lVar12 = *(long *)(this + 0x20);
    if (*(uint *)(lVar12 + 0x290) < 0x15) {
      return;
    }
    if (*(char *)(lVar12 + 0x3c6) == '\0') {
      return;
    }
    plVar10 = *(long **)(lVar12 + 0x368);
    cVar5 = *(char *)(lVar12 + 0x3c7);
    pcVar14 = *(code **)(*plVar10 + 0x10);
    if (cVar5 != '\n') {
      if (cVar5 == '\v') {
        (*pcVar14)(plVar10,0x42);
        goto LAB_001b90f4;
      }
      if (cVar5 != '\x06') {
        (*pcVar14)(plVar10,0x34);
        goto LAB_001b90f4;
      }
    }
    (*pcVar14)(plVar10,0x43);
LAB_001b90f4:
    mmi::utils::Message::post(*param_2);
    return;
  }
  if (uVar8 != 0) {
    if (uVar8 != 2) {
      return;
    }
    local_40 = local_30;
    psVar16 = (string *)*param_2;
    local_38 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    local_30[0] = 0;
                    /* try { // try from 001b8bec to 001b8bef has its CatchHandler @ 001b934c */
    FUN_001a92c0((string *)&local_20,"client");
                    /* try { // try from 001b8bfc to 001b8bff has its CatchHandler @ 001b9348 */
    mmi::utils::Message::findString(psVar16,(string *)&local_20);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    psVar16 = (string *)*param_2;
                    /* try { // try from 001b8c24 to 001b8c27 has its CatchHandler @ 001b934c */
    FUN_001a92c0((string *)&local_20,&DAT_00208c80);
                    /* try { // try from 001b8c34 to 001b8c37 has its CatchHandler @ 001b9328 */
    mmi::utils::Message::findInt32(psVar16,(int *)&local_20);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    local_50 = 0;
    local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    lVar12 = *param_2;
                    /* try { // try from 001b8c60 to 001b8c63 has its CatchHandler @ 001b92c4 */
    FUN_001a92c0((string *)&local_20,&DAT_00208c70);
    uVar9 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
    uVar11 = *(ulong *)(lVar12 + 0xc0);
    uVar7 = 0;
    if (uVar11 != 0) {
      uVar7 = uVar9 / uVar11;
    }
    plVar10 = (long *)std::
                      _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                      ::_M_find_before_node
                                ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                  *)(lVar12 + 0xb8),uVar9 - uVar7 * uVar11,(string *)&local_20,uVar9
                                );
    if ((plVar10 == (long *)0x0) || (lVar12 = *plVar10, lVar12 == 0)) goto LAB_001b8d00;
    lVar2 = *(long *)(lVar12 + 0x28);
    p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar12 + 0x30);
    if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      if ((lVar2 == 0) ||
         (local_50 = lVar2, local_48 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0))
      goto LAB_001b8d00;
LAB_001b922c:
      local_50 = lVar2;
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
LAB_001b8cf0:
      local_48 = p_Var4;
      if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001b8d00;
    }
    else {
      p_Var1 = p_Var4 + 8;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((lVar2 != 0) && (local_50 = lVar2, p_Var4 != local_48)) {
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar6) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001b922c;
        goto LAB_001b8cf0;
      }
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4);
LAB_001b8d00:
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    psVar16 = (string *)*param_2;
                    /* try { // try from 001b8d24 to 001b8d27 has its CatchHandler @ 001b92c4 */
    FUN_001a92c0((string *)&local_20,&DAT_00208c88);
                    /* try { // try from 001b8d34 to 001b8d37 has its CatchHandler @ 001b9304 */
    mmi::utils::Message::findInt32(psVar16,(int *)&local_20);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    pVVar15 = *(VehicleControllerManagerService **)(this + 0x20);
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,(__shared_ptr *)&local_50);
                    /* try { // try from 001b8d78 to 001b8d7b has its CatchHandler @ 001b92ec */
    VehicleControllerManagerService::onRpcRequest
              (pVVar15,local_58,local_54,&local_40,(string *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
    }
    if (local_40 == local_30) {
      return;
    }
    operator_delete(local_40);
    return;
  }
  psVar16 = (string *)*param_2;
  FUN_001a92c0((string *)&local_20,&DAT_00208c58);
                    /* try { // try from 001b8de0 to 001b8de3 has its CatchHandler @ 001b92e8 */
  mmi::utils::Message::findInt32(psVar16,(int *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar16 = (string *)*param_2;
  FUN_001a92c0((string *)&local_20,&DAT_00208c60);
                    /* try { // try from 001b8e18 to 001b8e1b has its CatchHandler @ 001b9324 */
  mmi::utils::Message::findInt32(psVar16,(int *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar16 = (string *)*param_2;
  FUN_001a92c0((string *)&local_20,"channel");
                    /* try { // try from 001b8e50 to 001b8e53 has its CatchHandler @ 001b92bc */
  mmi::utils::Message::findInt32(psVar16,(int *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_40 = (undefined1 *)0x0;
  local_38 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  lVar12 = *param_2;
                    /* try { // try from 001b8e7c to 001b8e7f has its CatchHandler @ 001b9264 */
  FUN_001a92c0((string *)&local_20,&DAT_00208c70);
  uVar9 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
  uVar11 = *(ulong *)(lVar12 + 0xc0);
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar9 / uVar11;
  }
  plVar10 = (long *)std::
                    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                    ::_M_find_before_node
                              ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                *)(lVar12 + 0xb8),uVar9 - uVar7 * uVar11,(string *)&local_20,uVar9);
  if ((plVar10 == (long *)0x0) || (lVar12 = *plVar10, lVar12 == 0)) goto LAB_001b8f20;
  puVar3 = *(undefined1 **)(lVar12 + 0x28);
  p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar12 + 0x30);
  if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    if ((puVar3 == (undefined1 *)0x0) ||
       (local_40 = puVar3, local_38 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0))
    goto LAB_001b8f20;
LAB_001b9244:
    local_40 = puVar3;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
LAB_001b8f10:
    local_38 = p_Var4;
    if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001b8f20;
  }
  else {
    p_Var1 = p_Var4 + 8;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((puVar3 != (undefined1 *)0x0) && (local_40 = puVar3, p_Var4 != local_38)) {
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001b9244;
      goto LAB_001b8f10;
    }
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4);
LAB_001b8f20:
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  pVVar15 = *(VehicleControllerManagerService **)(this + 0x20);
  std::
  __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                  *)&local_20,(__shared_ptr *)&local_40);
                    /* try { // try from 001b8f60 to 001b8f63 has its CatchHandler @ 001b92a4 */
  VehicleControllerManagerService::onCPProperty
            (pVVar15,(undefined4)local_50,local_54,local_58,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
  }
  return;
}

