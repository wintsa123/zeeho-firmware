// 功能：功能未能确认；可见对 __cxx11::string::empty、__cxx11::string::string 的调用。
// rea decompile_all
// name: std::__cxx11::messages<char>::do_get
// address: 0x1c6538
// body: available
// range: 0x1c6538-0x1c662f inclusive
// range: 0x1c6644-0x1c6657 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::messages<char>::do_get(int, int, int, std::__cxx11::string const&) const */

void std::__cxx11::messages<char>::do_get(int param_1,int param_2,int param_3,string *param_4)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  char *pcVar4;
  string *in_x4;
  string *in_x8;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  allocator<char> aaStack_10 [8];
  long local_8;
  
  if ((param_2 < 0) || (cVar1 = __cxx11::string::empty(in_x4), cVar1 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    __cxx11::string::string(in_x8,in_x4);
  }
  else {
    uVar3 = FUN_001cbecc();
    local_8 = FUN_001cbdd8(uVar3,param_2);
    if (local_8 == 0) {
      __cxx11::string::string(in_x8,in_x4);
    }
    else {
      uVar5 = *(undefined8 *)((ulong)(uint)param_1 + 0x10);
      uVar6 = *(undefined8 *)((ulong)(uint)param_1 + 0x18);
      uVar7 = *(undefined8 *)(local_8 + 8);
      uVar3 = __cxx11::string::c_str(in_x4);
      pcVar4 = (char *)FUN_001c6410(uVar5,uVar6,uVar7,uVar3);
      allocator<char>::allocator(aaStack_10);
                    /* try { // try from 001c6620 to 001c6623 has its CatchHandler @ 001c6630 */
      __cxx11::string::string(in_x8,pcVar4,(allocator *)aaStack_10);
      allocator<char>::~allocator(aaStack_10);
    }
  }
  return;
}

