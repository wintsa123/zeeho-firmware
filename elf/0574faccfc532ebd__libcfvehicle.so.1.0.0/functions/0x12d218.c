// 功能：VehicleInfoHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoHandler::onMessageReceived
// address: 0x12d218
// body: available
// range: 0x12d218-0x12d7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012d754) */
/* WARNING: Removing unreachable block (ram,0x0012d764) */
/* WARNING: Removing unreachable block (ram,0x0012d7a4) */
/* WARNING: Removing unreachable block (ram,0x0012d7b4) */
/* WARNING: Removing unreachable block (ram,0x0012d774) */
/* WARNING: Removing unreachable block (ram,0x0012d7c4) */
/* WARNING: Removing unreachable block (ram,0x0012d7d4) */
/* WARNING: Removing unreachable block (ram,0x0012d784) */
/* mmi::vehicle::VehicleInfoHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::vehicle::VehicleInfoHandler::onMessageReceived(VehicleInfoHandler *this,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  VehicleInfoManagerService *pVVar9;
  ulong uVar10;
  code *pcVar11;
  long lVar12;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var13;
  string *psVar14;
  long lVar15;
  ulong uVar16;
  undefined4 local_68;
  undefined4 local_64;
  ulong local_60;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_58;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  undefined1 *local_40;
  long lStack_38;
  undefined1 local_30 [16];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  iVar5 = mmi::utils::Message::what();
  if (iVar5 == 2) {
    local_40 = local_30;
    psVar14 = (string *)*param_2;
    lStack_38 = 0;
    local_30[0] = 0;
                    /* try { // try from 0012d3e0 to 0012d3e3 has its CatchHandler @ 0012d96c */
    FUN_00128480((string *)&local_20,"client");
                    /* try { // try from 0012d3f0 to 0012d3f3 has its CatchHandler @ 0012d970 */
    mmi::utils::Message::findString(psVar14,(string *)&local_20);
    if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
      operator_delete(local_20);
    }
    psVar14 = (string *)*param_2;
                    /* try { // try from 0012d418 to 0012d41b has its CatchHandler @ 0012d96c */
    FUN_00128480((string *)&local_20,&DAT_00132350);
                    /* try { // try from 0012d428 to 0012d42b has its CatchHandler @ 0012d900 */
    mmi::utils::Message::findInt32(psVar14,(int *)&local_20);
    if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
      operator_delete(local_20);
    }
    lVar12 = *param_2;
                    /* try { // try from 0012d450 to 0012d453 has its CatchHandler @ 0012d924 */
    FUN_00128480((string *)&local_20,&DAT_00132340);
    uVar7 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
    uVar10 = *(ulong *)(lVar12 + 0xc0);
    uVar16 = 0;
    if (uVar10 != 0) {
      uVar16 = uVar7 / uVar10;
    }
    plVar8 = (long *)std::
                     _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                     ::_M_find_before_node
                               ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                                 *)(lVar12 + 0xb8),uVar7 - uVar16 * uVar10,(string *)&local_20,uVar7
                               );
    if ((plVar8 == (long *)0x0) || (lVar12 = *plVar8, lVar12 == 0)) {
      p_Var13 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      uVar16 = 0;
    }
    else {
      uVar16 = *(ulong *)(lVar12 + 0x28);
      p_Var2 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar12 + 0x30);
      p_Var13 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var13 = p_Var2 + 8;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
          if (bVar4) {
            *(int *)p_Var13 = *(int *)p_Var13 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (uVar16 == 0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
          p_Var13 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
        }
        else {
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
            if (bVar4) {
              *(int *)p_Var13 = *(int *)p_Var13 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
          p_Var13 = p_Var2;
        }
      }
    }
    if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
      operator_delete(local_20);
    }
    psVar14 = (string *)*param_2;
                    /* try { // try from 0012d508 to 0012d50b has its CatchHandler @ 0012d8f8 */
    FUN_00128480((string *)&local_20,&DAT_00132358);
                    /* try { // try from 0012d518 to 0012d51b has its CatchHandler @ 0012d8d8 */
    mmi::utils::Message::findInt32(psVar14,(int *)&local_20);
    if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
      operator_delete(local_20);
    }
                    /* try { // try from 0012d534 to 0012d537 has its CatchHandler @ 0012d8f8 */
    this_00 = operator_new(0x28);
    local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10;
    *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00148850;
    *(undefined8 *)(this_00 + 8) = 0x100000001;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)(this_00 + 0x18) = 0;
    *(undefined8 *)(this_00 + 0x20) = 0;
    pVVar9 = *(VehicleInfoManagerService **)(this + 0x20);
                    /* try { // try from 0012d57c to 0012d57f has its CatchHandler @ 0012d8d0 */
    FUN_00128360((string *)&local_20,local_40,local_40 + lStack_38);
    p_Var2 = this_00 + 8;
    if (p_Var13 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Var13 + 8;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar4) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar4) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    local_60 = uVar16;
    local_58 = p_Var13;
    local_50 = this_00 + 0x10;
    local_48 = this_00;
                    /* try { // try from 0012d5d8 to 0012d5db has its CatchHandler @ 0012d890 */
    uVar6 = VehicleInfoManagerService::onRpcRequest
                      (pVVar9,(string *)&local_20,local_68,&local_60,&local_50);
    if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
    }
    if (local_58 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_58);
    }
    if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
      operator_delete(local_20);
    }
    plVar8 = *(long **)(*(long *)(this + 0x20) + 8);
    pcVar11 = *(code **)(*plVar8 + 0x38);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar4) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    local_20 = this_00 + 0x10;
    local_18 = this_00;
                    /* try { // try from 0012d648 to 0012d64b has its CatchHandler @ 0012d830 */
    (*pcVar11)(plVar8,&local_40,local_64,uVar6,(string *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    if (p_Var13 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var13);
    }
    if (local_40 == local_30) {
      return;
    }
    operator_delete(local_40);
    return;
  }
  if (iVar5 == 3) {
    VehicleInfoManagerService::refreshTime(*(VehicleInfoManagerService **)(this + 0x20));
    return;
  }
  if (iVar5 != 0) {
    return;
  }
  psVar14 = (string *)*param_2;
  FUN_00128480((string *)&local_20,&DAT_00132328);
                    /* try { // try from 0012d280 to 0012d283 has its CatchHandler @ 0012d974 */
  mmi::utils::Message::findInt32(psVar14,(int *)&local_20);
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
    operator_delete(local_20);
  }
  psVar14 = (string *)*param_2;
  FUN_00128480((string *)&local_20,&DAT_00132330);
                    /* try { // try from 0012d2b8 to 0012d2bb has its CatchHandler @ 0012d968 */
  mmi::utils::Message::findInt32(psVar14,(int *)&local_20);
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
    operator_delete(local_20);
  }
  psVar14 = (string *)*param_2;
  FUN_00128480((string *)&local_20,"channel");
                    /* try { // try from 0012d2f0 to 0012d2f3 has its CatchHandler @ 0012d938 */
  mmi::utils::Message::findInt32(psVar14,(int *)&local_20);
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
    operator_delete(local_20);
  }
  lVar12 = *param_2;
                    /* try { // try from 0012d318 to 0012d31b has its CatchHandler @ 0012d978 */
  FUN_00128480((string *)&local_20,&DAT_00132340);
  uVar7 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
  uVar10 = *(ulong *)(lVar12 + 0xc0);
  uVar16 = 0;
  if (uVar10 != 0) {
    uVar16 = uVar7 / uVar10;
  }
  plVar8 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(lVar12 + 0xb8),uVar7 - uVar16 * uVar10,(string *)&local_20,uVar7);
  if ((plVar8 == (long *)0x0) || (lVar12 = *plVar8, lVar12 == 0)) {
    p_Var13 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    lVar15 = 0;
  }
  else {
    lVar15 = *(long *)(lVar12 + 0x28);
    p_Var2 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar12 + 0x30);
    p_Var13 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var13 = p_Var2 + 8;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
        if (bVar4) {
          *(int *)p_Var13 = *(int *)p_Var13 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (lVar15 == 0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
        p_Var13 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      }
      else {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var13,0x10);
          if (bVar4) {
            *(int *)p_Var13 = *(int *)p_Var13 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
        p_Var13 = p_Var2;
      }
    }
  }
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)auStack_10) {
    operator_delete(local_20);
  }
  pVVar9 = *(VehicleInfoManagerService **)(this + 0x20);
  if (p_Var13 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = p_Var13 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar4) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar15;
  local_18 = p_Var13;
                    /* try { // try from 0012d6f4 to 0012d6f7 has its CatchHandler @ 0012d7fc */
  VehicleInfoManagerService::onCPProperty
            (pVVar9,(ulong)local_40 & 0xffffffff,(ulong)local_50 & 0xffffffff,local_60 & 0xffffffff,
             (string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  if (p_Var13 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var13);
  return;
}

