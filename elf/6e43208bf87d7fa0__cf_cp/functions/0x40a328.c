// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、shared_ptr 的调用。
// rea decompile_all
// name: FUN_0040a328
// address: 0x40a328
// body: available
// range: 0x40a328-0x40a48f inclusive
// range: 0x40a4dc-0x40a4eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1edda13ef53a9560423c5166d5ceb0622298412dcd2656b800561d8d39880ece
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a328(undefined4 param_1)

{
  bool bVar1;
  undefined8 uVar2;
  string *psVar3;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_60 [20];
  undefined4 local_4c;
  shared_ptr<mmi::utils::Handler> asStack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_mmi_cp_00425170,0x1f,"Received signal %d, stopping...",param_1);
  std::atomic<bool>::operator=((atomic<bool> *)&DAT_00425178,false);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&DAT_00425198);
  if ((bVar1) &&
     (bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&DAT_004251a8), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_4c = 1;
    FUN_0040b0b8(a_Stack_60,&local_4c);
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_60);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_48,(shared_ptr *)&DAT_004251a8);
                    /* try { // try from 0040a3f4 to 0040a3f7 has its CatchHandler @ 0040a490 */
    mmi::utils::Message::setTarget(uVar2,asStack_48);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_48);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_60);
    std::allocator<char>::allocator();
                    /* try { // try from 0040a424 to 0040a427 has its CatchHandler @ 0040a4b0 */
    std::__cxx11::string::string(asStack_38,"signal",aaStack_18);
                    /* try { // try from 0040a438 to 0040a43b has its CatchHandler @ 0040a4a0 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    uVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_00425198);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,(shared_ptr *)a_Stack_60);
                    /* try { // try from 0040a478 to 0040a47b has its CatchHandler @ 0040a4c0 */
    mmi::utils::Looper::post(uVar2,asStack_10,0);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_60)
    ;
  }
  return;
}

