// 功能：功能未能确认；可见对 __floatsitf、__extendsftf2 的调用。
// rea decompile_all
// name: std::__detail::_Prime_rehash_policy::_M_next_bkt
// address: 0x1d9168
// body: available
// range: 0x1d9168-0x1d92ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Prime_rehash_policy::_M_next_bkt(unsigned long) const */

ulong __thiscall
std::__detail::_Prime_rehash_policy::_M_next_bkt(_Prime_rehash_policy *this,ulong param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  long local_20;
  ulong *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_1 < 0xd) {
    uVar2 = __floatsitf((&DAT_0025e368)[param_1]);
    uVar3 = __extendsftf2(*(undefined4 *)this);
    __multf3(uVar2,uVar3);
    dVar4 = (double)__trunctfdf2();
    *(long *)(this + 8) = (long)(double)(long)dVar4;
    uVar1 = (ulong)(byte)(&DAT_0025e368)[param_1];
  }
  else {
    local_8 = 0x130;
    local_10 = 0x25e358;
    local_20 = param_1 + 1;
    local_18 = (ulong *)FUN_001d94d0(0x25da10,0x25e358,&local_20);
    if (local_18 == (ulong *)(__prime_list + 0x978)) {
      *(undefined8 *)(this + 8) = 0xffffffffffffffff;
    }
    else {
      uVar2 = __floatunditf(*local_18);
      uVar3 = __extendsftf2(*(undefined4 *)this);
      __multf3(uVar2,uVar3);
      dVar4 = (double)__trunctfdf2();
      *(long *)(this + 8) = (long)(double)(long)dVar4;
    }
    uVar1 = *local_18;
  }
  return uVar1;
}

