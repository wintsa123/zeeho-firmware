// 功能：功能未能确认；可见对 __numpunct_cache、__nl_langinfo_l 的调用。
// rea decompile_all
// name: std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct
// address: 0x1c91c4
// body: available
// range: 0x1c91c4-0x1c947f inclusive
// range: 0x1c94e8-0x1c94f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct(__locale_struct*) */

void __thiscall
std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct
          (numpunct<wchar_t> *this,__locale_struct *param_1)

{
  undefined4 uVar1;
  __numpunct_cache<wchar_t> *this_00;
  char *__s;
  size_t sVar2;
  void *__dest;
  ulong local_10;
  ulong local_8;
  
  if (*(long *)(this + 0x10) == 0) {
    this_00 = operator_new(0x150);
                    /* try { // try from 001c91fc to 001c91ff has its CatchHandler @ 001c9480 */
    __numpunct_cache<wchar_t>::__numpunct_cache(this_00,0);
    *(__numpunct_cache<wchar_t> **)(this + 0x10) = this_00;
  }
  if (param_1 == (__locale_struct *)0x0) {
    *(undefined **)(*(long *)(this + 0x10) + 0x10) = &DAT_0025b840;
    *(undefined8 *)(*(long *)(this + 0x10) + 0x18) = 0;
    *(undefined1 *)(*(long *)(this + 0x10) + 0x20) = 0;
    *(undefined4 *)(*(long *)(this + 0x10) + 0x48) = 0x2e;
    *(undefined4 *)(*(long *)(this + 0x10) + 0x4c) = 0x2c;
    for (local_8 = 0; local_8 < 0x24; local_8 = local_8 + 1) {
      *(uint *)(*(long *)(this + 0x10) + (local_8 + 0x14) * 4) =
           (uint)(byte)__num_base::_S_atoms_out[local_8];
    }
    for (local_10 = 0; local_10 < 0x1a; local_10 = local_10 + 1) {
      *(uint *)(*(long *)(this + 0x10) + (local_10 + 0x38) * 4) =
           (uint)(byte)__num_base::_S_atoms_in[local_10];
    }
  }
  else {
    uVar1 = __nl_langinfo_l(0x10003,param_1);
    *(undefined4 *)(*(long *)(this + 0x10) + 0x48) = uVar1;
    uVar1 = __nl_langinfo_l(0x10004,param_1);
    *(undefined4 *)(*(long *)(this + 0x10) + 0x4c) = uVar1;
    if (*(int *)(*(long *)(this + 0x10) + 0x4c) == 0) {
      *(undefined **)(*(long *)(this + 0x10) + 0x10) = &DAT_0025b840;
      *(undefined8 *)(*(long *)(this + 0x10) + 0x18) = 0;
      *(undefined1 *)(*(long *)(this + 0x10) + 0x20) = 0;
      *(undefined4 *)(*(long *)(this + 0x10) + 0x4c) = 0x2c;
    }
    else {
      __s = (char *)__nl_langinfo_l(0x10002,param_1);
      sVar2 = strlen(__s);
      if (sVar2 == 0) {
        *(undefined **)(*(long *)(this + 0x10) + 0x10) = &DAT_0025b840;
        *(undefined1 *)(*(long *)(this + 0x10) + 0x20) = 0;
      }
      else {
                    /* try { // try from 001c93d0 to 001c93d3 has its CatchHandler @ 001c9494 */
        __dest = operator_new__(sVar2 + 1);
        memcpy(__dest,__s,sVar2 + 1);
        *(void **)(*(long *)(this + 0x10) + 0x10) = __dest;
      }
      *(size_t *)(*(long *)(this + 0x10) + 0x18) = sVar2;
    }
  }
  *(undefined **)(*(long *)(this + 0x10) + 0x28) = &DAT_0025b858;
  *(undefined8 *)(*(long *)(this + 0x10) + 0x30) = 4;
  *(wchar_t **)(*(long *)(this + 0x10) + 0x38) = L"false";
  *(undefined8 *)(*(long *)(this + 0x10) + 0x40) = 5;
  return;
}

