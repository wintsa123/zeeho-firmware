// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00128fc0
// address: 0x128fc0
// body: available
// range: 0x128fc0-0x129087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128fc0(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  QHashData *pQVar7;
  uint local_4;
  
  lVar1 = param_1 + 0x30;
  local_4 = param_2;
  FUN_00128cf4(lVar1);
  uVar3 = local_4;
  pQVar7 = *(QHashData **)(param_1 + 0x30);
  uVar2 = local_4 ^ *(uint *)(pQVar7 + 0x24);
  plVar5 = (long *)FUN_00128f70(lVar1,&local_4,uVar2);
  if ((QHashData *)*plVar5 == pQVar7) {
    cVar4 = QHashData::willGrow((QHashData *)*plVar5);
    if (cVar4 != '\0') {
      plVar5 = (long *)FUN_00128f70(lVar1,&local_4,uVar2);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(param_1 + 0x30));
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar5;
      *(uint *)(plVar6 + 1) = uVar2;
      *(uint *)((long)plVar6 + 0xc) = uVar3;
    }
    *plVar5 = (long)plVar6;
    *(int *)(*(long *)(param_1 + 0x30) + 0x14) = *(int *)(*(long *)(param_1 + 0x30) + 0x14) + 1;
  }
  return;
}

