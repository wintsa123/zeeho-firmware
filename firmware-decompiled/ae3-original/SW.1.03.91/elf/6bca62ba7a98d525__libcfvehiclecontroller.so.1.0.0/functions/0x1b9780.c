// 功能：VehicleControllerListenHandler：处理 ClientListening。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerListenHandler::handleClientListening
// address: 0x1b9780
// body: available
// range: 0x1b9780-0x1b9a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b9958) */
/* mmi::vehicle_controller::VehicleControllerListenHandler::handleClientListening(std::__cxx11::string
   const&, std::vector<unsigned int, std::allocator<unsigned int> > const&) */

void mmi::vehicle_controller::VehicleControllerListenHandler::handleClientListening
               (string *param_1,vector *param_2)

{
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *this;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  string *psVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  _Hash_node *p_Var8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  string *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,(string *)&local_20);
                    /* try { // try from 001b97b8 to 001b97eb has its CatchHandler @ 001b9a78 */
  mmi::utils::Message::setPriority(local_30,1);
  mmi::utils::Message::setWhat((uint)local_30);
  psVar4 = local_30;
  local_20 = auStack_10;
  FUN_001a91e8((string *)&local_20,"client","");
                    /* try { // try from 001b97f8 to 001b97fb has its CatchHandler @ 001b9a74 */
  mmi::utils::Message::setString(psVar4,(string *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar4 = local_30;
  local_20 = auStack_10;
                    /* try { // try from 001b9830 to 001b9833 has its CatchHandler @ 001b9a78 */
  FUN_001a91e8((string *)&local_20,&DAT_00208c88,&DAT_00208c8b);
  iVar9 = (int)(string *)&local_20;
                    /* try { // try from 001b9840 to 001b9843 has its CatchHandler @ 001b9a70 */
  mmi::utils::Message::setInt32(psVar4,iVar9);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar4 = local_30;
  local_20 = auStack_10;
                    /* try { // try from 001b9878 to 001b987b has its CatchHandler @ 001b9a78 */
  FUN_001a91e8((string *)&local_20,&DAT_00208c80,&DAT_00208c83);
                    /* try { // try from 001b9888 to 001b988b has its CatchHandler @ 001b9a44 */
  mmi::utils::Message::setInt32(psVar4,iVar9);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  psVar4 = local_30;
  local_20 = auStack_10;
                    /* try { // try from 001b98c0 to 001b98c3 has its CatchHandler @ 001b9a78 */
  FUN_001a91e8((string *)&local_20,&DAT_00208c70,&DAT_00208c74);
  this = (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          *)(psVar4 + 0xb8);
  uVar5 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
  uVar10 = *(ulong *)(psVar4 + 0xc0);
  uVar11 = 0;
  if (uVar10 != 0) {
    uVar11 = uVar5 / uVar10;
  }
  uVar11 = uVar5 - uVar11 * uVar10;
  plVar6 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node(this,uVar11,(string *)&local_20,uVar5);
  if ((plVar6 == (long *)0x0) || (lVar7 = *plVar6, lVar7 == 0)) {
                    /* try { // try from 001b99c0 to 001b99c3 has its CatchHandler @ 001b9a04 */
    p_Var8 = operator_new(0x40);
    *(undefined8 *)p_Var8 = 0;
    *(_Hash_node **)(p_Var8 + 8) = p_Var8 + 0x18;
                    /* try { // try from 001b99e0 to 001b99e3 has its CatchHandler @ 001b9a34 */
    FUN_001a91e8(p_Var8 + 8,local_20,local_20 + (long)local_18);
    *(undefined8 *)(p_Var8 + 0x28) = 0;
    *(undefined8 *)(p_Var8 + 0x30) = 0;
                    /* try { // try from 001b99f8 to 001b99fb has its CatchHandler @ 001b9a04 */
    lVar7 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node(this,uVar11,uVar5,p_Var8);
  }
  *(undefined8 *)(lVar7 + 0x28) = 0;
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar7 + 0x30) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar7 + 0x30));
    *(undefined8 *)(lVar7 + 0x30) = 0;
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(*(long *)(param_1 + 8) + 0x30);
  local_20 = *(undefined1 **)(*(long *)(param_1 + 8) + 0x28);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_18 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001b9968 to 001b996b has its CatchHandler @ 001b9a80 */
  mmi::utils::Message::setTarget(local_30,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 001b9980 to 001b9983 has its CatchHandler @ 001b9a78 */
  mmi::utils::Message::post((long)local_30);
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  return;
}

