// 功能：hash：执行函数调用运算。
// rea decompile_all
// name: std::tr1::hash<long_double>::operator()
// address: 0x1b30f8
// body: available
// range: 0x1b30f8-0x1b3217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::tr1::hash<long double>::TEMPNAMEPLACEHOLDERVALUE(long double) const */

long __thiscall std::tr1::hash<long_double>::operator()(hash<long_double> *this,longdouble param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_24 [3];
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar1 = __eqtf2(param_1,0);
  if (iVar1 == 0) {
    lVar2 = 0;
  }
  else {
    uVar3 = frexpl(param_1,local_24);
    iVar1 = __lttf2(uVar3,0);
    if (iVar1 < 0) {
      uVar3 = __addtf3(uVar3,0);
    }
    uStack_8 = 0x403f000000000000;
    local_10 = 0;
    uVar3 = __multf3(uVar3,0);
    local_18 = __fixunstfdi(uVar3);
    uVar4 = __floatunditf(local_18);
    uVar3 = __subtf3(uVar3,uVar4);
    uVar3 = __multf3(uVar3,0);
    local_24[1] = -1;
    local_24[2] = 0x3ffff;
    lVar2 = __fixunstfdi(uVar3);
    lVar2 = lVar2 + local_18 + (((long)local_24[0] << 0x32) - (long)local_24[0]);
  }
  return lVar2;
}

