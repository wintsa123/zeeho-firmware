// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: __gnu_cxx::__pool<false>::_M_initialize
// address: 0x1af9c8
// body: available
// range: 0x1af9c8-0x1afb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__pool<false>::_M_initialize() */

void __thiscall __gnu_cxx::__pool<false>::_M_initialize(__pool<false> *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  ulong local_20;
  ushort local_16;
  short local_14;
  ushort local_12;
  short *local_10;
  ulong local_8;
  
  if (this[0x30] == (__pool<false>)0x0) {
    local_8 = *(ulong *)(this + 0x10);
    while (local_8 < *(ulong *)(this + 8)) {
      local_8 = local_8 << 1;
      *(long *)(this + 0x50) = *(long *)(this + 0x50) + 1;
    }
    pvVar2 = operator_new((*(long *)(this + 8) + 1) * 2);
    *(void **)(this + 0x38) = pvVar2;
    local_12 = (ushort)*(undefined8 *)(this + 0x10);
    local_14 = 0;
    local_10 = *(short **)(this + 0x38);
    for (local_16 = 0; (ulong)local_16 <= *(ulong *)(this + 8); local_16 = local_16 + 1) {
      if (local_12 < local_16) {
        local_12 = local_12 << 1;
        local_14 = local_14 + 1;
      }
      *local_10 = local_14;
      local_10 = local_10 + 1;
    }
    pvVar2 = operator_new(*(long *)(this + 0x50) << 4);
    *(void **)(this + 0x48) = pvVar2;
    for (local_20 = 0; local_20 < *(ulong *)(this + 0x50); local_20 = local_20 + 1) {
      puVar1 = (undefined8 *)(*(long *)(this + 0x48) + local_20 * 0x10);
      pvVar2 = operator_new(8);
      *puVar1 = pvVar2;
      *(undefined8 *)*puVar1 = 0;
      puVar1[1] = 0;
    }
    this[0x40] = (__pool<false>)0x1;
  }
  else {
    this[0x40] = (__pool<false>)0x1;
  }
  return;
}

