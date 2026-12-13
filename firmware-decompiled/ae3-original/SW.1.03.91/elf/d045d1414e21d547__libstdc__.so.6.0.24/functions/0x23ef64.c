// 功能：构造 string 对象。
// rea decompile_all
// name: std::__cxx11::string::string
// address: 0x23ef64
// body: available
// range: 0x23ef64-0x23f0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::string(std::__cxx11::string&&, std::allocator<char> const&) */

void __thiscall std::__cxx11::string::string(string *this,string *param_1,allocator *param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  allocator<char> aaStack_8 [8];
  
  pcVar4 = (char *)_M_local_data(this);
  _Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar4,param_2);
  cVar3 = _M_is_local(param_1);
  if (cVar3 != '\0') {
    FUN_0019c044(this + 0x10,param_1 + 0x10,0x10);
    uVar5 = length(param_1);
    _M_length(this,uVar5);
    _M_set_length(param_1,0);
    return;
  }
  bVar1 = false;
  cVar3 = FUN_00242bb4();
  if (cVar3 == '\0') {
    get_allocator();
    bVar1 = true;
    cVar3 = FUN_001f2f34(aaStack_8,param_2);
    if (cVar3 == '\0') {
      bVar2 = false;
      goto LAB_0023f03c;
    }
  }
  bVar2 = true;
LAB_0023f03c:
  if (bVar1) {
    allocator<char>::~allocator(aaStack_8);
  }
  if (bVar2) {
    pcVar4 = (char *)_M_data(param_1);
    _M_data(this,pcVar4);
    uVar5 = length(param_1);
    _M_length(this,uVar5);
    _M_capacity(this,*(ulong *)(param_1 + 0x10));
    _M_data(param_1,(char *)(param_1 + 0x10));
    _M_set_length(param_1,0);
  }
  else {
    uVar6 = begin(param_1);
    uVar7 = end(param_1);
    _M_construct<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(this,uVar6,uVar7);
  }
  return;
}

