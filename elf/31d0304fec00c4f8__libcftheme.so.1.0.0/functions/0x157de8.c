// 功能：ThemeManagerService：处理 ListenerUpdate 事件。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::onListenerUpdate
// address: 0x157de8
// body: available
// range: 0x157de8-0x157f43 inclusive
// range: 0x157f80-0x157f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::onListenerUpdate(std::__cxx11::string const&,
   std::shared_ptr<std::vector<unsigned int, std::allocator<unsigned int> > >) */

void mmi::theme::ThemeManagerService::onListenerUpdate(long param_1,string *param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined8 uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_50 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_40 [20];
  int local_2c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [20];
  int local_14;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  puVar2 = PTR_s_Theme_00197260;
  uVar3 = std::__cxx11::string::c_str(param_2);
  _mmi_vlog(6,puVar2,0x7e,"onListenerUpdate client:%s",uVar3);
  local_2c = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>(&local_2c);
  cVar1 = *(char *)(param_1 + 0x25b);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator*(a_Stack_40);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](pvVar4,0);
  *(bool *)uVar3 = cVar1 != '\0';
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_28,a_Stack_40);
                    /* try { // try from 00157ea8 to 00157eab has its CatchHandler @ 00157f44 */
  mmi::utils::BaseService::notifyClients(param_1 + 8,3,asStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
  local_14 = 1;
                    /* try { // try from 00157ec8 to 00157ecb has its CatchHandler @ 00157f6c */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>(&local_14);
  cVar1 = *(char *)(param_1 + 600);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator*(a_Stack_50);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](pvVar4,0);
  *(bool *)uVar3 = cVar1 != '\0';
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_50);
                    /* try { // try from 00157f24 to 00157f27 has its CatchHandler @ 00157f54 */
  mmi::utils::BaseService::notifyClients(param_1 + 8,2,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_40);
  return;
}

