// 功能：功能未能确认；可见对 __throw_ios_failure、operator_new__ 的调用。
// rea decompile_all
// name: std::ios_base::_M_grow_words
// address: 0x1d9a68
// body: available
// range: 0x1d9a68-0x1d9d17 inclusive
// range: 0x1d9d48-0x1d9d57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ios_base::_M_grow_words(int, bool) */

ios_base * __thiscall std::ios_base::_M_grow_words(ios_base *this,int param_1,bool param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  ios_base *piVar5;
  ios_base *unaff_x21;
  int local_14;
  ios_base *local_10;
  int local_4;
  
  local_4 = 8;
  local_10 = this + 0x40;
  if (param_1 < 8) goto LAB_001d9ce8;
  iVar3 = FUN_001cb498();
  if (iVar3 <= param_1) {
    FUN_0019c280(this + 0x20,1);
    iVar3 = FUN_001d97c0(*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x1c));
    if (iVar3 != 0) {
      __throw_ios_failure("ios_base::_M_grow_words is not valid");
    }
    if (param_2) {
      *(undefined8 *)(this + 0x38) = 0;
    }
    else {
      *(undefined8 *)(this + 0x30) = 0;
    }
    return this + 0x30;
  }
  local_4 = param_1 + 1;
  uVar4 = (ulong)local_4;
  if (uVar4 < 0x800000000000000) {
    unaff_x21 = operator_new__(uVar4 << 4,(nothrow_t *)&nothrow);
    if (unaff_x21 != (ios_base *)0x0) goto LAB_001d9b0c;
  }
  else {
                    /* try { // try from 001d9b08 to 001d9b0b has its CatchHandler @ 001d9d18 */
    __cxa_throw_bad_array_new_length();
LAB_001d9b0c:
    piVar5 = unaff_x21;
    while (uVar4 = uVar4 - 1, -1 < (long)uVar4) {
      FUN_001d9858(piVar5);
      piVar5 = piVar5 + 0x10;
    }
  }
  if (unaff_x21 == (ios_base *)0x0) {
    FUN_0019c280(this + 0x20,1);
    iVar3 = FUN_001d97c0(*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x1c));
    if (iVar3 != 0) {
      __throw_ios_failure("ios_base::_M_grow_words allocation failed");
    }
    if (param_2) {
      *(undefined8 *)(this + 0x38) = 0;
    }
    else {
      *(undefined8 *)(this + 0x30) = 0;
    }
    return this + 0x30;
  }
  for (local_14 = 0; local_14 < *(int *)(this + 0xc0); local_14 = local_14 + 1) {
    puVar1 = (undefined8 *)(*(long *)(this + 200) + (long)local_14 * 0x10);
    uVar2 = puVar1[1];
    *(undefined8 *)(unaff_x21 + (long)local_14 * 0x10) = *puVar1;
    *(undefined8 *)(unaff_x21 + (long)local_14 * 0x10 + 8) = uVar2;
  }
  local_10 = unaff_x21;
  if ((*(long *)(this + 200) != 0) && (*(ios_base **)(this + 200) != this + 0x40)) {
    if (*(long *)(this + 200) != 0) {
      operator_delete__(*(void **)(this + 200));
    }
    *(undefined8 *)(this + 200) = 0;
  }
LAB_001d9ce8:
  *(ios_base **)(this + 200) = local_10;
  *(int *)(this + 0xc0) = local_4;
  return (ios_base *)(*(long *)(this + 200) + (long)param_1 * 0x10);
}

