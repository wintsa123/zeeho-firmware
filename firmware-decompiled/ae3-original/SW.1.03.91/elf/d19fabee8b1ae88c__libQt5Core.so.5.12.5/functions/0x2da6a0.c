// 功能：QMetaObjectBuilder：移除 Property。
// rea decompile_all
// name: QMetaObjectBuilder::removeProperty
// address: 0x2da6a0
// body: available
// range: 0x2da6a0-0x2da737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2da730 to 0x2deb10 FUN_002deb10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::removeProperty(int) */

void __thiscall QMetaObjectBuilder::removeProperty(QMetaObjectBuilder *this,int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar4 = *(long *)(this + 8);
  puVar2 = *(undefined8 **)(lVar4 + 0x50);
  if ((ulong)((long)puVar2 - *(long *)(lVar4 + 0x48) >> 5) <= (ulong)(uint)param_1) {
    return;
  }
  puVar3 = (undefined8 *)
           (*(long *)(lVar4 + 0x48) +
           (-(ulong)((uint)param_1 >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)param_1 << 5));
  puVar1 = puVar3 + 4;
  if (puVar2 != puVar1) {
    for (lVar5 = (long)puVar2 - (long)puVar1 >> 5; 0 < lVar5; lVar5 = lVar5 + -1) {
      uVar6 = puVar3[4];
      puVar3[4] = *puVar3;
      *puVar3 = uVar6;
      uVar6 = puVar3[5];
      puVar3[5] = puVar3[1];
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar3 + 6);
      *(undefined4 *)((long)puVar3 + 0x14) = *(undefined4 *)((long)puVar3 + 0x34);
      puVar3[1] = uVar6;
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar3 + 7);
      puVar3 = puVar3 + 4;
    }
  }
  *(undefined8 **)(lVar4 + 0x50) = puVar2 + -4;
  FUN_002deb10();
  return;
}

