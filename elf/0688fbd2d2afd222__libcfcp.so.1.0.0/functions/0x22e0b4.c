// 功能：function：执行函数调用运算。
// rea decompile_all
// name: std::function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>::operator()
// address: 0x22e0b4
// body: available
// range: 0x22e0b4-0x22e13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::function<void (unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, cfcp_adv_channel_t)>::TEMPNAMEPLACEHOLDERVALUE(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >, cfcp_adv_channel_t)
   const */

void __thiscall
std::
function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
::operator()(function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
             *this,undefined4 param_1,type *param_3,undefined4 param_4)

{
  function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
  *pfVar1;
  char cVar2;
  uint *puVar3;
  shared_ptr *psVar4;
  cfcp_adv_channel_t *pcVar5;
  code *pcVar6;
  undefined4 local_10;
  undefined4 local_c;
  function<void(unsigned_int,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>,cfcp_adv_channel_t)>
  *local_8;
  
  local_10 = param_4;
  local_c = param_1;
  local_8 = this;
  cVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (cVar2 != '\0') {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_8;
  pcVar6 = *(code **)(local_8 + 0x18);
  puVar3 = forward<unsigned_int>((type *)&local_c);
  psVar4 = forward<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     (param_3);
  pcVar5 = forward<cfcp_adv_channel_t>((type *)&local_10);
  (*pcVar6)(pfVar1,puVar3,psVar4,pcVar5);
  return;
}

