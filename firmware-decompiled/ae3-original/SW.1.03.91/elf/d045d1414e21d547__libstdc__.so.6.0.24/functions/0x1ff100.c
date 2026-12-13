// 功能：功能未能确认；可见对 allocator、__cxx11::string::c_str 的调用。
// rea decompile_all
// name: std::__cxx11::collate<char>::do_compare
// address: 0x1ff100
// body: available
// range: 0x1ff100-0x1ff2a3 inclusive
// range: 0x1ff2d4-0x1ff2df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<char>::do_compare(char const*, char const*, char const*, char const*) const
    */

int __thiscall
std::__cxx11::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  string asStack_70 [32];
  string asStack_50 [32];
  allocator<char> aaStack_30 [8];
  allocator<char> aaStack_28 [4];
  int local_24;
  char *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  allocator<char>::allocator(aaStack_30);
                    /* try { // try from 001ff13c to 001ff13f has its CatchHandler @ 001ff2a4 */
  __cxx11::string::string<char_const*,void>(asStack_50,param_1,param_2,(allocator *)aaStack_30);
  allocator<char>::~allocator(aaStack_30);
  allocator<char>::allocator(aaStack_28);
                    /* try { // try from 001ff164 to 001ff167 has its CatchHandler @ 001ff2b8 */
  __cxx11::string::string<char_const*,void>(asStack_70,param_3,param_4,(allocator *)aaStack_28);
  allocator<char>::~allocator(aaStack_28);
  local_8 = (char *)__cxx11::string::c_str(asStack_50);
  lVar2 = __cxx11::string::data(asStack_50);
  lVar3 = __cxx11::string::length(asStack_50);
  local_18 = (char *)(lVar2 + lVar3);
  local_10 = (char *)__cxx11::string::c_str(asStack_70);
  lVar2 = __cxx11::string::data(asStack_70);
  lVar3 = __cxx11::string::length(asStack_70);
  local_20 = (char *)(lVar2 + lVar3);
  do {
    iVar1 = _M_compare(this,local_8,local_10);
    local_24 = iVar1;
    if (iVar1 != 0) {
LAB_001ff28c:
      __cxx11::string::~string(asStack_70);
      __cxx11::string::~string(asStack_50);
      return iVar1;
    }
    lVar2 = FUN_001cd9e4(local_8);
    local_8 = local_8 + lVar2;
    lVar2 = FUN_001cd9e4(local_10);
    local_10 = local_10 + lVar2;
    if ((local_8 == local_18) && (local_10 == local_20)) {
      iVar1 = 0;
      goto LAB_001ff28c;
    }
    if (local_8 == local_18) {
      iVar1 = -1;
      goto LAB_001ff28c;
    }
    if (local_10 == local_20) {
      iVar1 = 1;
      goto LAB_001ff28c;
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
  } while( true );
}

