// 功能：VehicleInfoRpcRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoRpcRequestHandler::handleRequest
// address: 0x12e8b0
// body: available
// range: 0x12e8b0-0x12ed43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012eb9c) */
/* WARNING: Removing unreachable block (ram,0x0012eac0) */
/* WARNING: Removing unreachable block (ram,0x0012ecfc) */
/* WARNING: Removing unreachable block (ram,0x0012ed0c) */
/* WARNING: Removing unreachable block (ram,0x0012ec8c) */
/* WARNING: Removing unreachable block (ram,0x0012ec9c) */
/* WARNING: Removing unreachable block (ram,0x0012ec44) */
/* WARNING: Removing unreachable block (ram,0x0012ec54) */
/* mmi::vehicle::VehicleInfoRpcRequestHandler::handleRequest(std::__cxx11::string const&, unsigned
   int, unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void mmi::vehicle::VehicleInfoRpcRequestHandler::handleRequest(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  string *psVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  _Hash_node *p_Var12;
  int iVar13;
  ulong uVar14;
  undefined8 *in_x4;
  ulong uVar15;
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  plVar6 = operator_new(0x100);
  plVar6[1] = 0x100000001;
  local_20 = (undefined1 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  *plVar6 = (long)&PTR___Sp_counted_ptr_inplace_00148818;
                    /* try { // try from 0012e914 to 0012e917 has its CatchHandler @ 0012edc8 */
  mmi::utils::Message::Message((Message *)(plVar6 + 2),0,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  psVar7 = (string *)(**(code **)(*plVar6 + 0x20))(plVar6,&std::_Sp_make_shared_tag::typeinfo);
  if ((psVar7 != (string *)0x0) &&
     ((*(long *)(psVar7 + 0x10) == 0 || (*(int *)(*(long *)(psVar7 + 0x10) + 8) == 0)))) {
    *(string **)(psVar7 + 8) = psVar7;
    piVar1 = (int *)((long)plVar6 + 0xc);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar8 = *(long **)(psVar7 + 0x10);
    piVar1 = (int *)((long)plVar8 + 0xc);
    if (plVar8 != (long *)0x0) {
      do {
        iVar13 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar13 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar13 == 1) {
        (**(code **)(*plVar8 + 0x18))();
        *(long **)(psVar7 + 0x10) = plVar6;
        goto LAB_0012e9a8;
      }
    }
    *(long **)(psVar7 + 0x10) = plVar6;
  }
LAB_0012e9a8:
                    /* try { // try from 0012e9b0 to 0012e9df has its CatchHandler @ 0012edf0 */
  mmi::utils::Message::setPriority(psVar7,1);
  mmi::utils::Message::setWhat((uint)psVar7);
  local_20 = auStack_10;
  FUN_00128360((string *)&local_20,"client","");
                    /* try { // try from 0012e9ec to 0012e9ef has its CatchHandler @ 0012edfc */
  mmi::utils::Message::setString(psVar7,(string *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 0012ea20 to 0012ea23 has its CatchHandler @ 0012edf0 */
  FUN_00128360((string *)&local_20,&DAT_00132358,&DAT_0013235b);
  iVar13 = (int)(string *)&local_20;
                    /* try { // try from 0012ea30 to 0012ea33 has its CatchHandler @ 0012edf8 */
  mmi::utils::Message::setInt32(psVar7,iVar13);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 0012ea64 to 0012ea67 has its CatchHandler @ 0012edf0 */
  FUN_00128360((string *)&local_20,&DAT_00132350,&DAT_00132353);
                    /* try { // try from 0012ea74 to 0012ea77 has its CatchHandler @ 0012ed54 */
  mmi::utils::Message::setInt32(psVar7,iVar13);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 0012eaa8 to 0012eaab has its CatchHandler @ 0012edf0 */
  FUN_00128360((string *)&local_20,&DAT_00132340,&DAT_00132344);
  uVar2 = *in_x4;
  p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x4[1];
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var11 = p_Var3 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar5) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  uVar9 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
  uVar14 = *(ulong *)(psVar7 + 0xc0);
  uVar15 = 0;
  if (uVar14 != 0) {
    uVar15 = uVar9 / uVar14;
  }
  uVar15 = uVar9 - uVar15 * uVar14;
  plVar8 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(psVar7 + 0xb8),uVar15,(string *)&local_20,uVar9);
  if ((plVar8 == (long *)0x0) || (lVar10 = *plVar8, lVar10 == 0)) {
                    /* try { // try from 0012eca4 to 0012eca7 has its CatchHandler @ 0012ee00 */
    p_Var12 = operator_new(0x40);
    *(undefined8 *)p_Var12 = 0;
    *(_Hash_node **)(p_Var12 + 8) = p_Var12 + 0x18;
                    /* try { // try from 0012ecc4 to 0012ecc7 has its CatchHandler @ 0012ed44 */
    FUN_00128360(p_Var12 + 8,local_20,local_20 + (long)local_18);
    *(undefined8 *)(p_Var12 + 0x28) = 0;
    *(undefined8 *)(p_Var12 + 0x30) = 0;
                    /* try { // try from 0012ecdc to 0012ecdf has its CatchHandler @ 0012ee00 */
    lVar10 = std::
             _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
             ::_M_insert_unique_node
                       ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                         *)(psVar7 + 0xb8),uVar15,uVar9,p_Var12);
  }
  p_Var11 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar10 + 0x30);
  *(undefined8 *)(lVar10 + 0x28) = uVar2;
  if (p_Var3 != p_Var11) {
    if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var11 = p_Var3 + 8;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
        if (bVar5) {
          *(int *)p_Var11 = *(int *)p_Var11 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      p_Var11 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar10 + 0x30);
    }
    if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar10 + 0x30) = p_Var3;
  }
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(*(long *)(param_1 + 8) + 0x30);
  local_20 = *(undefined1 **)(*(long *)(param_1 + 8) + 0x28);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var3 = local_18 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
      if (bVar5) {
        *(int *)p_Var3 = *(int *)p_Var3 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 0012ebb0 to 0012ebb3 has its CatchHandler @ 0012edb0 */
  mmi::utils::Message::setTarget(psVar7,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0012ebc8 to 0012ebcb has its CatchHandler @ 0012edf0 */
  mmi::utils::Message::post((long)psVar7);
  plVar8 = plVar6 + 1;
  do {
    lVar10 = *plVar8;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar5) {
      *(int *)plVar8 = (int)lVar10 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((int)lVar10 == 1) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    piVar1 = (int *)((long)plVar6 + 0xc);
    do {
      iVar13 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar13 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar13 == 1) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  return;
}

