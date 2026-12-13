// 功能：功能未能确认；记录 BtManagerService 日志“Incoming call, notify MCU”。
// rea decompile_all
// name: FUN_0042d780
// address: 0x42d780
// body: available
// range: 0x42d780-0x42d913 inclusive
// range: 0x42d958-0x42d963 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042d780(undefined8 *param_1,void *param_2)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  void *__dest;
  undefined8 uVar2;
  undefined4 *puVar3;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_58 [20];
  undefined4 local_44;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_40 [16];
  ulong local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  local_30 = 0x121;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_30);
  pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_40);
  __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
  memcpy(__dest,param_2,0x121);
                    /* try { // try from 0042d808 to 0042d80b has its CatchHandler @ 0042d944 */
  _mmi_vlog(6,"BtManagerService",0x52,"hfp_current_calls_cbk-- callState:%d, name:%s, number:%s",
            *(undefined1 *)((long)param_2 + 1),(long)param_2 + 2,(long)param_2 + 0x101);
  uVar2 = *param_1;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_28,a_Stack_40);
                    /* try { // try from 0042d834 to 0042d837 has its CatchHandler @ 0042d914 */
  mmi::utils::BaseService::notifyClients(uVar2,9,asStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
  if ((*(char *)((long)param_2 + 1) == '\x03') || (*(char *)((long)param_2 + 1) == '\x05')) {
    local_44 = 7;
    local_18 = 4;
                    /* try { // try from 0042d87c to 0042d87f has its CatchHandler @ 0042d944 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_18);
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_58);
    puVar3 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
    *puVar3 = local_44;
    uVar2 = *param_1;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,a_Stack_58);
                    /* try { // try from 0042d8d0 to 0042d8d3 has its CatchHandler @ 0042d924 */
    mmi::utils::BaseService::setProperty(uVar2,2,0x4000700a,0,asStack_10,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
                    /* try { // try from 0042d8fc to 0042d8ff has its CatchHandler @ 0042d934 */
    _mmi_vlog(6,"BtManagerService",0x59,"Incoming call, notify MCU");
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_58);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_40);
  return;
}

