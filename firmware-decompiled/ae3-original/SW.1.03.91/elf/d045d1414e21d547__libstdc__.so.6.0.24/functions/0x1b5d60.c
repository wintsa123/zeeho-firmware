// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x1b5d60
// body: available
// range: 0x1b5d60-0x1b6047 inclusive
// range: 0x1b6068-0x1b6077 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_Impl(std::locale::_Impl const&, unsigned long) */

void __thiscall std::locale::_Impl::_Impl(_Impl *this,_Impl *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  long lVar4;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  *(int *)this = (int)param_2;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  if (*(ulong *)(this + 0x10) < 0x1000000000000000) {
    uVar1 = *(ulong *)(this + 0x10) << 3;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
                    /* try { // try from 001b5dd0 to 001b5ff3 has its CatchHandler @ 001b6048 */
  pvVar2 = operator_new__(uVar1);
  *(void **)(this + 8) = pvVar2;
  for (local_8 = 0; local_8 < *(ulong *)(this + 0x10); local_8 = local_8 + 1) {
    *(undefined8 *)(*(long *)(this + 8) + local_8 * 8) =
         *(undefined8 *)(*(long *)(param_1 + 8) + local_8 * 8);
    if (*(long *)(*(long *)(this + 8) + local_8 * 8) != 0) {
      FUN_001b5374(*(undefined8 *)(*(long *)(this + 8) + local_8 * 8));
    }
  }
  if (*(ulong *)(this + 0x10) < 0x1000000000000000) {
    uVar1 = *(ulong *)(this + 0x10) << 3;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  pvVar2 = operator_new__(uVar1);
  *(void **)(this + 0x18) = pvVar2;
  for (local_10 = 0; local_10 < *(ulong *)(this + 0x10); local_10 = local_10 + 1) {
    *(undefined8 *)(*(long *)(this + 0x18) + local_10 * 8) =
         *(undefined8 *)(*(long *)(param_1 + 0x18) + local_10 * 8);
    if (*(long *)(*(long *)(this + 0x18) + local_10 * 8) != 0) {
      FUN_001b5374(*(undefined8 *)(*(long *)(this + 0x18) + local_10 * 8));
    }
  }
  pvVar2 = operator_new__(0x60);
  *(void **)(this + 0x20) = pvVar2;
  for (local_18 = 0; local_18 < 0xc; local_18 = local_18 + 1) {
    *(undefined8 *)(*(long *)(this + 0x20) + local_18 * 8) = 0;
  }
  for (local_20 = 0; (local_20 < 0xc && (*(long *)(*(long *)(param_1 + 0x20) + local_20 * 8) != 0));
      local_20 = local_20 + 1) {
    sVar3 = strlen(*(char **)(*(long *)(param_1 + 0x20) + local_20 * 8));
    lVar4 = *(long *)(this + 0x20);
    pvVar2 = operator_new__(sVar3 + 1);
    *(void **)(lVar4 + local_20 * 8) = pvVar2;
    memcpy(*(void **)(*(long *)(this + 0x20) + local_20 * 8),
           *(void **)(*(long *)(param_1 + 0x20) + local_20 * 8),sVar3 + 1);
  }
  return;
}

