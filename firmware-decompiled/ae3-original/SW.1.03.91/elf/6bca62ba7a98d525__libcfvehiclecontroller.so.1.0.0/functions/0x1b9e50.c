// 功能：VehicleControllerRpcRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerRpcRequestHandler::handleRequest
// address: 0x1b9e50
// body: available
// range: 0x1b9e50-0x1ba173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ba118) */
/* WARNING: Removing unreachable block (ram,0x001ba128) */
/* WARNING: Removing unreachable block (ram,0x001b9fb8) */
/* WARNING: Removing unreachable block (ram,0x001ba098) */
/* mmi::vehicle_controller::VehicleControllerRpcRequestHandler::handleRequest(std::__cxx11::string
   const&, unsigned int, unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void mmi::vehicle_controller::VehicleControllerRpcRequestHandler::handleRequest(long param_1)

{
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *this;
  undefined8 uVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  char cVar3;
  bool bVar4;
  string *psVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var9;
  _Hash_node *p_Var10;
  int iVar11;
  ulong uVar12;
  undefined8 *in_x4;
  ulong uVar13;
  string *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,(string *)&local_20);
                    /* try { // try from 001b9e98 to 001b9ecb has its CatchHandler @ 001ba20c */
  mmi::utils::Message::setPriority(local_30,1);
  mmi::utils::Message::setWhat((uint)local_30);
  psVar5 = local_30;
  local_20 = auStack_10;
  FUN_001a91e8((string *)&local_20,"client","");
                    /* try { // try from 001b9ed8 to 001b9edb has its CatchHandler @ 001ba208 */
  mmi::utils::Message::setString(psVar5,(string *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar5 = local_30;
  local_20 = auStack_10;
                    /* try { // try from 001b9f10 to 001b9f13 has its CatchHandler @ 001ba20c */
  FUN_001a91e8((string *)&local_20,&DAT_00208c88,&DAT_00208c8b);
  iVar11 = (int)(string *)&local_20;
                    /* try { // try from 001b9f20 to 001b9f23 has its CatchHandler @ 001ba204 */
  mmi::utils::Message::setInt32(psVar5,iVar11);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar5 = local_30;
  local_20 = auStack_10;
                    /* try { // try from 001b9f58 to 001b9f5b has its CatchHandler @ 001ba20c */
  FUN_001a91e8((string *)&local_20,&DAT_00208c80,&DAT_00208c83);
                    /* try { // try from 001b9f68 to 001b9f6b has its CatchHandler @ 001ba1e4 */
  mmi::utils::Message::setInt32(psVar5,iVar11);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar5 = local_30;
  local_20 = auStack_10;
                    /* try { // try from 001b9fa0 to 001b9fa3 has its CatchHandler @ 001ba20c */
  FUN_001a91e8((string *)&local_20,&DAT_00208c70,&DAT_00208c74);
  uVar1 = *in_x4;
  p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x4[1];
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var9 = p_Var2 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var9,0x10);
      if (bVar4) {
        *(int *)p_Var9 = *(int *)p_Var9 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  this = (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          *)(psVar5 + 0xb8);
  uVar6 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
  uVar12 = *(ulong *)(psVar5 + 0xc0);
  uVar13 = 0;
  if (uVar12 != 0) {
    uVar13 = uVar6 / uVar12;
  }
  uVar13 = uVar6 - uVar13 * uVar12;
  plVar7 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node(this,uVar13,(string *)&local_20,uVar6);
  if ((plVar7 == (long *)0x0) || (lVar8 = *plVar7, lVar8 == 0)) {
                    /* try { // try from 001ba130 to 001ba133 has its CatchHandler @ 001ba174 */
    p_Var10 = operator_new(0x40);
    *(undefined8 *)p_Var10 = 0;
    *(_Hash_node **)(p_Var10 + 8) = p_Var10 + 0x18;
                    /* try { // try from 001ba150 to 001ba153 has its CatchHandler @ 001ba1b0 */
    FUN_001a91e8(p_Var10 + 8,local_20,local_20 + (long)local_18);
    *(undefined8 *)(p_Var10 + 0x28) = 0;
    *(undefined8 *)(p_Var10 + 0x30) = 0;
                    /* try { // try from 001ba168 to 001ba16b has its CatchHandler @ 001ba174 */
    lVar8 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node(this,uVar13,uVar6,p_Var10);
  }
  p_Var9 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar8 + 0x30);
  *(undefined8 *)(lVar8 + 0x28) = uVar1;
  if (p_Var2 != p_Var9) {
    if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var9 = p_Var2 + 8;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var9,0x10);
        if (bVar4) {
          *(int *)p_Var9 = *(int *)p_Var9 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      p_Var9 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar8 + 0x30);
    }
    if (p_Var9 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var9);
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar8 + 0x30) = p_Var2;
  }
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(*(long *)(param_1 + 8) + 0x30);
  local_20 = *(undefined1 **)(*(long *)(param_1 + 8) + 0x28);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = local_18 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar4) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 001ba0a8 to 001ba0ab has its CatchHandler @ 001ba1c0 */
  mmi::utils::Message::setTarget(local_30,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 001ba0c0 to 001ba0c3 has its CatchHandler @ 001ba20c */
  mmi::utils::Message::post((long)local_30);
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  return;
}

