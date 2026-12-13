// 功能：功能未能确认；可见对 __floatsitf、__extendsftf2 的调用。
// rea decompile_all
// name: std::__detail::_Prime_rehash_policy::_M_next_bkt
// address: 0x3ae840
// body: available
// range: 0x3ae840-0x3ae967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Prime_rehash_policy::_M_next_bkt(unsigned long) const */

ulong __thiscall
std::__detail::_Prime_rehash_policy::_M_next_bkt(_Prime_rehash_policy *this,ulong param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  
  if (param_1 < 0xd) {
    bVar1 = (&DAT_0042f7a0)[param_1];
    uVar6 = __floatsitf((ulong)bVar1);
    uVar7 = __extendsftf2(*(undefined4 *)this);
    __multf3(uVar6,uVar7);
    dVar8 = (double)__trunctfdf2();
    *(long *)(this + 8) = (long)dVar8;
    return (ulong)bVar1;
  }
  lVar4 = 0x129;
  puVar5 = (ulong *)(__prime_list + 0x30);
  do {
    lVar2 = lVar4 >> 1;
    lVar3 = lVar2;
    if (puVar5[lVar2] < param_1 + 1) {
      lVar3 = lVar4;
    }
    else {
      while( true ) {
        lVar2 = lVar3 >> 1;
        if (lVar3 == 0) goto LAB_003ae8a0;
        if (puVar5[lVar2] < param_1 + 1) break;
        lVar3 = lVar2;
      }
    }
    puVar5 = puVar5 + lVar2 + 1;
    lVar4 = (lVar3 - lVar2) + -1;
  } while (0 < lVar4);
LAB_003ae8a0:
  if (puVar5 == (ulong *)(__prime_list + 0x978)) {
    *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  }
  else {
    uVar6 = __floatunditf(*puVar5);
    uVar7 = __extendsftf2(*(undefined4 *)this);
    __multf3(uVar6,uVar7);
    dVar8 = (double)__trunctfdf2();
    *(long *)(this + 8) = (long)dVar8;
  }
  return *puVar5;
}

