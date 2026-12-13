// 功能：VehicleListenHandler：处理 ClientListening。
// rea decompile_all
// name: mmi::vehicle::VehicleListenHandler::handleClientListening
// address: 0x12deb0
// body: available
// range: 0x12deb0-0x12e213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012e1f4) */
/* WARNING: Removing unreachable block (ram,0x0012e204) */
/* WARNING: Removing unreachable block (ram,0x0012e12c) */
/* mmi::vehicle::VehicleListenHandler::handleClientListening(std::__cxx11::string const&,
   std::vector<unsigned int, std::allocator<unsigned int> > const&) */

void mmi::vehicle::VehicleListenHandler::handleClientListening(string *param_1,vector *param_2)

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
  
  this = operator_new(0x100);
  *(undefined8 *)(this + 8) = 0x100000001;
  local_20 = (undefined1 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00148818;
                    /* try { // try from 0012df04 to 0012df07 has its CatchHandler @ 0012e288 */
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
        goto LAB_0012df98;
      }
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(psVar5 + 0x10) = this;
  }
LAB_0012df98:
                    /* try { // try from 0012dfa0 to 0012dfcf has its CatchHandler @ 0012e270 */
  mmi::utils::Message::setPriority(psVar5,1);
  mmi::utils::Message::setWhat((uint)psVar5);
  local_20 = auStack_10;
  FUN_00128360((string *)&local_20,"client","");
                    /* try { // try from 0012dfdc to 0012dfdf has its CatchHandler @ 0012e214 */
  mmi::utils::Message::setString(psVar5,(string *)&local_20);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 0012e010 to 0012e013 has its CatchHandler @ 0012e270 */
  FUN_00128360((string *)&local_20,&DAT_00132358,&DAT_0013235b);
  iVar10 = (int)(string *)&local_20;
                    /* try { // try from 0012e020 to 0012e023 has its CatchHandler @ 0012e2c8 */
  mmi::utils::Message::setInt32(psVar5,iVar10);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 0012e054 to 0012e057 has its CatchHandler @ 0012e270 */
  FUN_00128360((string *)&local_20,&DAT_00132350,&DAT_00132353);
                    /* try { // try from 0012e064 to 0012e067 has its CatchHandler @ 0012e284 */
  mmi::utils::Message::setInt32(psVar5,iVar10);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_20 = auStack_10;
                    /* try { // try from 0012e098 to 0012e09b has its CatchHandler @ 0012e270 */
  FUN_00128360((string *)&local_20,&DAT_00132340,&DAT_00132344);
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
                    /* try { // try from 0012e19c to 0012e19f has its CatchHandler @ 0012e240 */
    p_Var9 = operator_new(0x40);
    *(undefined8 *)p_Var9 = 0;
    *(_Hash_node **)(p_Var9 + 8) = p_Var9 + 0x18;
                    /* try { // try from 0012e1bc to 0012e1bf has its CatchHandler @ 0012e260 */
    FUN_00128360(p_Var9 + 8,local_20,local_20 + (long)local_18);
    *(undefined8 *)(p_Var9 + 0x28) = 0;
    *(undefined8 *)(p_Var9 + 0x30) = 0;
                    /* try { // try from 0012e1d4 to 0012e1d7 has its CatchHandler @ 0012e240 */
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
                    /* try { // try from 0012e140 to 0012e143 has its CatchHandler @ 0012e2b0 */
  mmi::utils::Message::setTarget(psVar5,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0012e158 to 0012e15b has its CatchHandler @ 0012e270 */
  mmi::utils::Message::post((long)psVar5);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  return;
}

