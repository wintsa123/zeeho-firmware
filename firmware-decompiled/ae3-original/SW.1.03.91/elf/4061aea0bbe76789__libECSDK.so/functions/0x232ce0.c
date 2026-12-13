// 功能：功能未能确认；可见将 8 写入 this 偏移 8 处的操作。
// rea decompile_all
// name: std::_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>::_M_initialize_map
// address: 0x232ce0
// body: available
// range: 0x232ce0-0x232db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,
   std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit> > >::_M_initialize_map(unsigned long) */

void __thiscall
std::
_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
::_M_initialize_map(_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                    *this,ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  uVar10 = (param_1 >> 5) + 3;
  lVar6 = (param_1 >> 5) + 1;
  if (uVar10 < 9) {
    uVar3 = 0x40;
    *(undefined8 *)(this + 8) = 8;
  }
  else {
    uVar3 = uVar10 * 8;
    *(ulong *)(this + 8) = uVar10;
  }
  pvVar4 = operator_new(uVar3);
  *(void **)this = pvVar4;
  uVar10 = (ulong)(*(long *)(this + 8) - lVar6) >> 1;
  puVar1 = (undefined8 *)((long)pvVar4 + uVar10 * 8);
  puVar2 = puVar1 + lVar6;
  if (puVar1 < puVar2) {
    puVar8 = puVar1;
    do {
                    /* try { // try from 00232d54 to 00232d57 has its CatchHandler @ 00232db8 */
      pvVar5 = operator_new(0x200);
      puVar9 = puVar8 + 1;
      *puVar8 = pvVar5;
      puVar8 = puVar9;
    } while (puVar9 < puVar2);
  }
  lVar6 = puVar2[-1];
  lVar7 = *(long *)((long)pvVar4 + uVar10 * 8);
  *(long *)(this + 0x10) = lVar7;
  *(long *)(this + 0x18) = lVar7;
  *(long *)(this + 0x38) = lVar6;
  *(long *)(this + 0x40) = lVar6 + 0x200;
  *(long *)(this + 0x20) = lVar7 + 0x200;
  *(undefined8 **)(this + 0x28) = puVar1;
  *(undefined8 **)(this + 0x48) = puVar2 + -1;
  *(ulong *)(this + 0x30) = lVar6 + (param_1 & 0x1f) * 0x10;
  return;
}

