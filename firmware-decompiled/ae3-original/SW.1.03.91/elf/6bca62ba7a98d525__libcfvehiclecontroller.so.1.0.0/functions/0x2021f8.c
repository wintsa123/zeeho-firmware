// 功能：VehicleControllerSettingHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingHandler::onMessageReceived
// address: 0x2021f8
// body: available
// range: 0x2021f8-0x2026d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002025fc) */
/* WARNING: Removing unreachable block (ram,0x00202690) */
/* WARNING: Removing unreachable block (ram,0x002026a0) */
/* WARNING: Removing unreachable block (ram,0x00202628) */
/* WARNING: Removing unreachable block (ram,0x00202638) */
/* WARNING: Removing unreachable block (ram,0x00202648) */
/* mmi::vehicle_controller::VehicleControllerSettingHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)
    */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingHandler::onMessageReceived
          (VehicleControllerSettingHandler *this,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long lVar2;
  undefined1 *puVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  VehicleControllerSettingManagerService *pVVar12;
  string *psVar13;
  long lVar14;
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
  
  iVar8 = mmi::utils::Message::what();
  if (iVar8 == 0) {
    psVar13 = (string *)*param_2;
    FUN_001f26c8((string *)&local_20,&DAT_00208c58);
                    /* try { // try from 00202454 to 00202457 has its CatchHandler @ 0020275c */
    mmi::utils::Message::findInt32(psVar13,(int *)&local_20);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    psVar13 = (string *)*param_2;
    FUN_001f26c8((string *)&local_20,&DAT_00208c60);
                    /* try { // try from 0020248c to 0020248f has its CatchHandler @ 00202784 */
    mmi::utils::Message::findInt32(psVar13,(int *)&local_20);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    psVar13 = (string *)*param_2;
    FUN_001f26c8((string *)&local_20,"channel");
                    /* try { // try from 002024c4 to 002024c7 has its CatchHandler @ 002027c0 */
    mmi::utils::Message::findInt32(psVar13,(int *)&local_20);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    local_40 = (undefined1 *)0x0;
    local_38 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    lVar14 = *param_2;
                    /* try { // try from 002024f0 to 002024f3 has its CatchHandler @ 00202718 */
    FUN_001f26c8((string *)&local_20,&DAT_00208c70);
    uVar9 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
    uVar11 = *(ulong *)(lVar14 + 0xc0);
    uVar7 = 0;
    if (uVar11 != 0) {
      uVar7 = uVar9 / uVar11;
    }
    plVar10 = (long *)std::
                      _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                      ::_M_find_before_node
                                ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                  *)(lVar14 + 0xb8),uVar9 - uVar7 * uVar11,(string *)&local_20,uVar9
                                );
    if ((plVar10 == (long *)0x0) || (lVar14 = *plVar10, lVar14 == 0)) goto LAB_00202564;
    puVar3 = *(undefined1 **)(lVar14 + 0x28);
    p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar14 + 0x30);
    if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      if ((puVar3 == (undefined1 *)0x0) ||
         (local_40 = puVar3, local_38 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0))
      goto LAB_00202564;
LAB_00202670:
      local_40 = puVar3;
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
LAB_00202654:
      local_38 = p_Var4;
      if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_00202564;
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
        if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_00202670;
        goto LAB_00202654;
      }
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4);
LAB_00202564:
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    pVVar12 = *(VehicleControllerSettingManagerService **)(this + 0x20);
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,(__shared_ptr *)&local_40);
                    /* try { // try from 002025a8 to 002025ab has its CatchHandler @ 002026f4 */
    VehicleControllerSettingManagerService::onCPProperty
              (pVVar12,(undefined4)local_50,local_54,local_58,(string *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    if (local_38 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      return;
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
    return;
  }
  if (iVar8 != 2) {
    return;
  }
  local_40 = local_30;
  local_38 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_30[0] = 0;
  psVar13 = (string *)*param_2;
                    /* try { // try from 00202258 to 0020225b has its CatchHandler @ 002026d4 */
  FUN_001f26c8((string *)&local_20,"client");
                    /* try { // try from 00202268 to 0020226b has its CatchHandler @ 00202724 */
  mmi::utils::Message::findString(psVar13,(string *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar13 = (string *)*param_2;
                    /* try { // try from 00202290 to 00202293 has its CatchHandler @ 002026d4 */
  FUN_001f26c8((string *)&local_20,&DAT_00208c80);
                    /* try { // try from 002022a0 to 002022a3 has its CatchHandler @ 00202758 */
  mmi::utils::Message::findInt32(psVar13,(int *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_50 = 0;
  local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  lVar14 = *param_2;
                    /* try { // try from 002022cc to 002022cf has its CatchHandler @ 00202744 */
  FUN_001f26c8((string *)&local_20,&DAT_00208c70);
  uVar9 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
  uVar11 = *(ulong *)(lVar14 + 0xc0);
  uVar7 = 0;
  if (uVar11 != 0) {
    uVar7 = uVar9 / uVar11;
  }
  plVar10 = (long *)std::
                    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                    ::_M_find_before_node
                              ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                *)(lVar14 + 0xb8),uVar9 - uVar7 * uVar11,(string *)&local_20,uVar9);
  if ((plVar10 == (long *)0x0) || (lVar14 = *plVar10, lVar14 == 0)) {
LAB_00202364:
    if (local_20 == auStack_10) goto LAB_00202378;
  }
  else {
    lVar2 = *(long *)(lVar14 + 0x28);
    p_Var4 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar14 + 0x30);
    if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      if ((lVar2 != 0) &&
         (local_50 = lVar2, local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
LAB_00202688:
        local_50 = lVar2;
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
        goto LAB_0020235c;
      }
      goto LAB_00202364;
    }
    p_Var1 = p_Var4 + 8;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar6) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((lVar2 != 0) && (local_50 = lVar2, local_48 != p_Var4)) {
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar6) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_00202688;
LAB_0020235c:
      local_48 = p_Var4;
      if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_00202364;
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var4);
    if (local_20 == auStack_10) goto LAB_00202378;
  }
  operator_delete(local_20);
LAB_00202378:
  psVar13 = (string *)*param_2;
                    /* try { // try from 00202388 to 0020238b has its CatchHandler @ 00202744 */
  FUN_001f26c8((string *)&local_20,&DAT_00208c88);
                    /* try { // try from 00202398 to 0020239b has its CatchHandler @ 00202788 */
  mmi::utils::Message::findInt32(psVar13,(int *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  pVVar12 = *(VehicleControllerSettingManagerService **)(this + 0x20);
  std::
  __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                  *)&local_20,(__shared_ptr *)&local_50);
                    /* try { // try from 002023dc to 002023df has its CatchHandler @ 002027a8 */
  VehicleControllerSettingManagerService::onRpcRequest
            (pVVar12,local_58,local_54,&local_40,(string *)&local_20);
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

