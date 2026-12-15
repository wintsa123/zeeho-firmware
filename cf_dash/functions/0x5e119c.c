// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_005e119c
// address: 0x5e119c
// body: available
// range: 0x5e119c-0x5e119f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005e119c(long param_1,long param_2,long param_3)

{
  long *plVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 uVar4;
  
  plVar1 = (long *)(param_1 + 0x28);
  puVar2 = *(uint **)(param_1 + 0x28);
  if (1 < *puVar2) {
    FUN_005e53f8(plVar1);
    puVar2 = *(uint **)(param_1 + 0x28);
  }
  puVar3 = puVar2 + 2;
  if (*(long *)(puVar2 + 4) != 0) {
    puVar3 = *(uint **)(puVar2 + 8);
  }
  uVar4 = 0;
  while( true ) {
    if (1 < *puVar2) {
      FUN_005e53f8(plVar1);
    }
    if (puVar3 == (uint *)(*plVar1 + 8)) break;
    if (*(long *)(puVar3 + 10) == param_2) {
      puVar3 = (uint *)FUN_005e56b8(plVar1,puVar3);
      uVar4 = 1;
      puVar2 = (uint *)*plVar1;
    }
    else {
      puVar3 = (uint *)QMapNodeBase::nextNode();
      puVar2 = (uint *)*plVar1;
    }
  }
  if (param_3 != 0) {
    FUN_005c21b8(param_3);
  }
  return uVar4;
}

