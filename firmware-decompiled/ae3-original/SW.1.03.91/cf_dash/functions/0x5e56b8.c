// 功能：功能未能确认；可见对 QMapNodeBase::previousNode、QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_005e56b8
// address: 0x5e56b8
// body: available
// range: 0x5e56b8-0x5e580b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_005e56b8(undefined8 *param_1,uint *param_2)

{
  uint *puVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  puVar3 = (uint *)*param_1;
  puVar5 = puVar3 + 2;
  if (param_2 == puVar5) {
    return param_2;
  }
  if (1 < *puVar3) {
    if (*(long *)(puVar3 + 4) != 0) {
      puVar5 = *(uint **)(puVar3 + 8);
    }
    if (param_2 == puVar5) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      do {
        puVar1 = (uint *)QMapNodeBase::previousNode();
        if (*(long *)(puVar1 + 6) < *(long *)(param_2 + 6)) {
          puVar3 = (uint *)*param_1;
          puVar5 = puVar1;
          goto LAB_005e573c;
        }
        iVar4 = iVar4 + 1;
      } while (puVar5 != puVar1);
      puVar3 = (uint *)*param_1;
    }
LAB_005e573c:
    if (1 < *puVar3) {
      FUN_005e53f8(param_1);
      puVar3 = (uint *)*param_1;
    }
    lVar2 = *(long *)(puVar3 + 4);
    if (lVar2 != 0) {
      do {
        if (*(long *)(lVar2 + 0x18) < *(long *)(puVar5 + 6)) {
          lVar2 = *(long *)(lVar2 + 0x10);
        }
        else {
          lVar2 = *(long *)(lVar2 + 8);
        }
      } while (lVar2 != 0);
    }
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      QMapNodeBase::nextNode();
    }
  }
  puVar5 = (uint *)QMapNodeBase::nextNode();
  QMapDataBase::freeNodeAndRebalance((QMapNodeBase *)*param_1);
  return puVar5;
}

