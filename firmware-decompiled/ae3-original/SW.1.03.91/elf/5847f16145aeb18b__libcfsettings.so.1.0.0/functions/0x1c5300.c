// 功能：SettingsManagerService：处理 ListenerUpdate 事件。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::onListenerUpdate
// address: 0x1c5300
// body: available
// range: 0x1c5300-0x1c56c3 inclusive
// range: 0x1c5748-0x1c5753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::onListenerUpdate(std::__cxx11::string const&,
   std::shared_ptr<std::vector<unsigned int, std::allocator<unsigned int> > >) */

void mmi::settings::SettingsManagerService::onListenerUpdate(long param_1,string *param_2)

{
  undefined8 uVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_118 [16];
  ulong local_108;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_100 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f0 [16];
  ulong local_e0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c8 [16];
  ulong local_b8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a0 [16];
  ulong local_90;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_88 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_78 [16];
  ulong local_68;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_60 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  ulong local_40;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  uVar1 = std::__cxx11::string::c_str(param_2);
  _mmi_vlog(6,"Setting",0x189,"onListenerUpdate client:%s",uVar1);
  local_108 = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_108);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_118);
  puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar3 = *(undefined1 *)(param_1 + 0xf1);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_100,a_Stack_118);
                    /* try { // try from 001c53ac to 001c53af has its CatchHandler @ 001c56c4 */
  mmi::utils::BaseService::notifyClient(param_1 + 8,param_2,7,asStack_100);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            (asStack_100);
  local_e0 = 8;
                    /* try { // try from 001c53cc to 001c53cf has its CatchHandler @ 001c5734 */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_e0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_118,
             asStack_f0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_f0)
  ;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_118);
  puVar4 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar4 = *(undefined8 *)(param_1 + 0xf4);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_d8,a_Stack_118);
                    /* try { // try from 001c542c to 001c542f has its CatchHandler @ 001c56d4 */
  mmi::utils::BaseService::notifyClient(param_1 + 8,param_2,2,asStack_d8);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_d8)
  ;
  local_b8 = 1;
                    /* try { // try from 001c544c to 001c544f has its CatchHandler @ 001c5734 */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_b8);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_118,
             asStack_c8);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_c8)
  ;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_118);
  puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar3 = *(undefined1 *)(param_1 + 0x101);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_b0,a_Stack_118);
                    /* try { // try from 001c54ac to 001c54af has its CatchHandler @ 001c56e4 */
  mmi::utils::BaseService::notifyClient(param_1 + 8,param_2,5,asStack_b0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_b0)
  ;
  local_90 = 1;
                    /* try { // try from 001c54cc to 001c54cf has its CatchHandler @ 001c5734 */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_90);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_118,
             asStack_a0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_a0)
  ;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_118);
  puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar3 = *(undefined1 *)(param_1 + 0xf0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_88,a_Stack_118);
                    /* try { // try from 001c552c to 001c552f has its CatchHandler @ 001c56f4 */
  mmi::utils::BaseService::notifyClient(param_1 + 8,param_2,1,asStack_88);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_88)
  ;
  local_68 = 4;
                    /* try { // try from 001c554c to 001c554f has its CatchHandler @ 001c5734 */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_68);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_118,
             asStack_78);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_78)
  ;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_118);
  puVar5 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar5 = *(undefined4 *)(param_1 + 0xfc);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_60,a_Stack_118);
                    /* try { // try from 001c55ac to 001c55af has its CatchHandler @ 001c5704 */
  mmi::utils::BaseService::notifyClient(param_1 + 8,param_2,3,asStack_60);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_60)
  ;
  local_40 = 1;
                    /* try { // try from 001c55cc to 001c55cf has its CatchHandler @ 001c5734 */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_40);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_118,
             asStack_50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_50)
  ;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_118);
  puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar3 = *(undefined1 *)(param_1 + 0x100);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_38,a_Stack_118);
                    /* try { // try from 001c562c to 001c562f has its CatchHandler @ 001c5714 */
  mmi::utils::BaseService::notifyClient(param_1 + 8,param_2,4,asStack_38);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_38)
  ;
  local_18 = 2;
                    /* try { // try from 001c564c to 001c564f has its CatchHandler @ 001c5734 */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_118,
             asStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_118);
  puVar6 = (undefined2 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar6 = *(undefined2 *)(param_1 + 0x102);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_118);
                    /* try { // try from 001c56ac to 001c56af has its CatchHandler @ 001c5724 */
  mmi::utils::BaseService::notifyClient(param_1 + 8,param_2,6,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_118);
  return;
}

