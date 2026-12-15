// 功能：VehicleControllerSettingListenHandler：处理 ClientListening。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingListenHandler::handleClientListening
// address: 0x2027c8
// body: available
// range: 0x2027c8-0x202b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00202b2c) */
/* WARNING: Removing unreachable block (ram,0x00202b3c) */
/* WARNING: Removing unreachable block (ram,0x00202a64) */
/* mmi::vehicle_controller::VehicleControllerSettingListenHandler::handleClientListening(std::__cxx11::string
   const&, std::vector<unsigned int, std::allocator<unsigned int> > const&) */

void mmi::vehicle_controller::VehicleControllerSettingListenHandler::handleClientListening
               (string *param_1,vector *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  string *psVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  _Hash_node *p_Var9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  _mmi_vlog(6,"VCSService",0xe4,"clientName :%s",*(undefined8 *)param_2);
  this = operator_new(0x100);
  *(undefined8 *)(this + 8) = 0x100000001;
  local_20 = (undefined1 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_002488a0;
                    /* try { // try from 0020283c to 0020283f has its CatchHandler @ 00202bc0 */
  mmi::utils::Message::Message((Message *)(this + 0x10),0,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  psVar5 = (string *)(**(code **)(*(long *)this + 0x20))(this,&std::_Sp_make_shared_tag::typeinfo);
  if ((psVar5 != (string *)0x0) &&
     ((*(long *)(psVar5 + 0x10) == 0 || (*(int *)(*(long *)(psVar5 + 0x10) + 8) == 0)))) {
    *(string **)(psVar5 + 8) = psVar5;
    p_Var1 = this + 0xc;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar6 = *(long **)(psVar5 + 0x10);
    piVar2 = (int *)((long)plVar6 + 0xc);
    if (plVar6 != (long *)0x0) {
      do {
        iVar10 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar10 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*plVar6 + 0x18))();
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(psVar5 + 0x10) = this;
        goto LAB_002028d0;
      }
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(psVar5 + 0x10) = this;
  }
LAB_002028d0:
                    /* try { // try from 002028d8 to 00202907 has its CatchHandler @ 00202ba8 */
  mmi::utils::Message::setPriority(psVar5,1);
  mmi::utils::Message::setWhat((uint)psVar5);
  local_20 = auStack_10;
  FUN_001f25f0((string *)&local_20,"client","");
                    /* try { // try from 00202914 to 00202917 has its CatchHandler @ 00202b4c */
  mmi::utils::Message::setString(psVar5,(string *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 00202948 to 0020294b has its CatchHandler @ 00202ba8 */
  FUN_001f25f0((string *)&local_20,&DAT_00208c88,&DAT_00208c8b);
  iVar10 = (int)(string *)&local_20;
                    /* try { // try from 00202958 to 0020295b has its CatchHandler @ 00202c00 */
  mmi::utils::Message::setInt32(psVar5,iVar10);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 0020298c to 0020298f has its CatchHandler @ 00202ba8 */
  FUN_001f25f0((string *)&local_20,&DAT_00208c80,&DAT_00208c83);
                    /* try { // try from 0020299c to 0020299f has its CatchHandler @ 00202bbc */
  mmi::utils::Message::setInt32(psVar5,iVar10);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 002029d0 to 002029d3 has its CatchHandler @ 00202ba8 */
  FUN_001f25f0((string *)&local_20,&DAT_00208c70,&DAT_00208c74);
  uVar7 = std::_Hash_bytes(local_20,(ulong)local_18,0xc70f6907);
  uVar11 = *(ulong *)(psVar5 + 0xc0);
  uVar12 = 0;
  if (uVar11 != 0) {
    uVar12 = uVar7 / uVar11;
  }
  uVar12 = uVar7 - uVar12 * uVar11;
  plVar6 = (long *)std::
                   _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   ::_M_find_before_node
                             ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                               *)(psVar5 + 0xb8),uVar12,(string *)&local_20,uVar7);
  if ((plVar6 == (long *)0x0) || (lVar8 = *plVar6, lVar8 == 0)) {
                    /* try { // try from 00202ad4 to 00202ad7 has its CatchHandler @ 00202b78 */
    p_Var9 = operator_new(0x40);
    *(undefined8 *)p_Var9 = 0;
    *(_Hash_node **)(p_Var9 + 8) = p_Var9 + 0x18;
                    /* try { // try from 00202af4 to 00202af7 has its CatchHandler @ 00202b98 */
    FUN_001f25f0(p_Var9 + 8,local_20,local_20 + (long)local_18);
    *(undefined8 *)(p_Var9 + 0x28) = 0;
    *(undefined8 *)(p_Var9 + 0x30) = 0;
                    /* try { // try from 00202b0c to 00202b0f has its CatchHandler @ 00202b78 */
    lVar8 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)(psVar5 + 0xb8),uVar12,uVar7,p_Var9);
  }
  *(undefined8 *)(lVar8 + 0x28) = 0;
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar8 + 0x30) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar8 + 0x30));
    *(undefined8 *)(lVar8 + 0x30) = 0;
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(*(long *)(param_1 + 8) + 0x30);
  local_20 = *(undefined1 **)(*(long *)(param_1 + 8) + 0x28);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_18 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 00202a78 to 00202a7b has its CatchHandler @ 00202be8 */
  mmi::utils::Message::setTarget(psVar5,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 00202a90 to 00202a93 has its CatchHandler @ 00202ba8 */
  mmi::utils::Message::post((long)psVar5);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  return;
}

