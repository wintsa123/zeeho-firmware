// 功能：VehicleControllerSettingRpcRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingRpcRequestHandler::handleRequest
// address: 0x2030c8
// body: available
// range: 0x2030c8-0x2034cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0020343c) */
/* WARNING: Removing unreachable block (ram,0x0020344c) */
/* WARNING: Removing unreachable block (ram,0x002034ac) */
/* WARNING: Removing unreachable block (ram,0x002034bc) */
/* WARNING: Removing unreachable block (ram,0x002032d8) */
/* WARNING: Removing unreachable block (ram,0x002033b4) */
/* mmi::vehicle_controller::VehicleControllerSettingRpcRequestHandler::handleRequest(std::__cxx11::string
   const&, unsigned int, unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void mmi::vehicle_controller::VehicleControllerSettingRpcRequestHandler::handleRequest(long param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int *piVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  string *psVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var10;
  _Hash_node *p_Var11;
  int iVar12;
  ulong uVar13;
  undefined8 *in_x4;
  ulong uVar14;
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  this = operator_new(0x100);
  *(undefined8 *)(this + 8) = 0x100000001;
  local_20 = (undefined1 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_002488a0;
                    /* try { // try from 0020312c to 0020312f has its CatchHandler @ 0020355c */
  mmi::utils::Message::Message((Message *)(this + 0x10),0,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  psVar6 = (string *)(**(code **)(*(long *)this + 0x20))(this,&std::_Sp_make_shared_tag::typeinfo);
  if ((psVar6 != (string *)0x0) &&
     ((*(long *)(psVar6 + 0x10) == 0 || (*(int *)(*(long *)(psVar6 + 0x10) + 8) == 0)))) {
    *(string **)(psVar6 + 8) = psVar6;
    p_Var1 = this + 0xc;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar7 = *(long **)(psVar6 + 0x10);
    piVar2 = (int *)((long)plVar7 + 0xc);
    if (plVar7 != (long *)0x0) {
      do {
        iVar12 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar12 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar12 == 1) {
        (**(code **)(*plVar7 + 0x18))();
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(psVar6 + 0x10) = this;
        goto LAB_002031c0;
      }
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(psVar6 + 0x10) = this;
  }
LAB_002031c0:
                    /* try { // try from 002031c8 to 002031f7 has its CatchHandler @ 00203584 */
  mmi::utils::Message::setPriority(psVar6,1);
  mmi::utils::Message::setWhat((uint)psVar6);
  local_20 = auStack_10;
  FUN_001f25f0((string *)&local_20,"client","");
                    /* try { // try from 00203204 to 00203207 has its CatchHandler @ 002034cc */
  mmi::utils::Message::setString(psVar6,(string *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 00203238 to 0020323b has its CatchHandler @ 00203584 */
  FUN_001f25f0((string *)&local_20,&DAT_00208c88,&DAT_00208c8b);
  iVar12 = (int)(string *)&local_20;
                    /* try { // try from 00203248 to 0020324b has its CatchHandler @ 0020358c */
  mmi::utils::Message::setInt32(psVar6,iVar12);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 0020327c to 0020327f has its CatchHandler @ 00203584 */
  FUN_001f25f0((string *)&local_20,&DAT_00208c80,&DAT_00208c83);
                    /* try { // try from 0020328c to 0020328f has its CatchHandler @ 00203534 */
  mmi::utils::Message::setInt32(psVar6,iVar12);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 002032c0 to 002032c3 has its CatchHandler @ 00203584 */
  FUN_001f25f0((string *)&local_20,&DAT_00208c70,&DAT_00208c74);
  uVar3 = *in_x4;
  p_Var1 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x4[1];
  if (p_Var1 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var10 = p_Var1 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var10,0x10);
      if (bVar5) {
        *(int *)p_Var10 = *(int *)p_Var10 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  uVar8 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
  uVar13 = *(ulong *)(psVar6 + 0xc0);
  uVar14 = 0;
  if (uVar13 != 0) {
    uVar14 = uVar8 / uVar13;
  }
  uVar14 = uVar8 - uVar14 * uVar13;
  plVar7 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(psVar6 + 0xb8),uVar14,(string *)&local_20,uVar8);
  if ((plVar7 == (long *)0x0) || (lVar9 = *plVar7, lVar9 == 0)) {
                    /* try { // try from 00203454 to 00203457 has its CatchHandler @ 002034f8 */
    p_Var11 = operator_new(0x40);
    *(undefined8 *)p_Var11 = 0;
    *(_Hash_node **)(p_Var11 + 8) = p_Var11 + 0x18;
                    /* try { // try from 00203474 to 00203477 has its CatchHandler @ 00203524 */
    FUN_001f25f0(p_Var11 + 8,local_20,local_20 + (long)local_18);
    *(undefined8 *)(p_Var11 + 0x28) = 0;
    *(undefined8 *)(p_Var11 + 0x30) = 0;
                    /* try { // try from 0020348c to 0020348f has its CatchHandler @ 002034f8 */
    lVar9 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)(psVar6 + 0xb8),uVar14,uVar8,p_Var11);
  }
  p_Var10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x30);
  *(undefined8 *)(lVar9 + 0x28) = uVar3;
  if (p_Var1 != p_Var10) {
    if (p_Var1 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var10 = p_Var1 + 8;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var10,0x10);
        if (bVar5) {
          *(int *)p_Var10 = *(int *)p_Var10 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      p_Var10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x30);
    }
    if (p_Var10 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var10);
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar9 + 0x30) = p_Var1;
  }
  if (p_Var1 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var1);
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(*(long *)(param_1 + 8) + 0x30);
  local_20 = *(undefined1 **)(*(long *)(param_1 + 8) + 0x28);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_18 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 002033c8 to 002033cb has its CatchHandler @ 00203544 */
  mmi::utils::Message::setTarget(psVar6,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 002033e0 to 002033e3 has its CatchHandler @ 00203584 */
  mmi::utils::Message::post((long)psVar6);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  return;
}

