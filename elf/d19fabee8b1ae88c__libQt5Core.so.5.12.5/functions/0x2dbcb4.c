// 功能：QMetaObjectBuilder：移除 Enumerator。
// rea decompile_all
// name: QMetaObjectBuilder::removeEnumerator
// address: 0x2dbcb4
// body: available
// range: 0x2dbcb4-0x2dbdc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::removeEnumerator(int) */

void __thiscall QMetaObjectBuilder::removeEnumerator(QMetaObjectBuilder *this,int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 local_8;
  
  lVar4 = *(long *)(this + 8);
  puVar2 = *(undefined8 **)(lVar4 + 0x78);
  if ((ulong)(uint)param_1 <
      (ulong)(((long)puVar2 - *(long *)(lVar4 + 0x70) >> 3) * -0x3333333333333333)) {
    puVar5 = (undefined8 *)(*(long *)(lVar4 + 0x70) + (long)param_1 * 0x28);
    puVar1 = puVar5 + 5;
    if (puVar2 != puVar1) {
      for (lVar6 = ((long)puVar2 - (long)puVar1 >> 3) * -0x3333333333333333; 0 < lVar6;
          lVar6 = lVar6 + -1) {
        uVar3 = *puVar5;
        *puVar5 = puVar5[5];
        puVar5[5] = uVar3;
        uVar3 = puVar5[1];
        puVar5[1] = puVar5[6];
        puVar5[6] = uVar3;
        uVar3 = puVar5[8];
        *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar5 + 7);
        *(undefined1 *)((long)puVar5 + 0x11) = *(undefined1 *)((long)puVar5 + 0x39);
        puVar5[8] = &QListData::shared_null;
        local_8 = puVar5[3];
        puVar5[3] = uVar3;
        FUN_00219bb8(&local_8);
        local_8 = puVar5[4];
        puVar5[4] = puVar5[9];
        puVar5[9] = &QArrayData::shared_null;
        FUN_001f3978(&local_8);
        puVar5 = puVar5 + 5;
      }
    }
    *(long *)(lVar4 + 0x78) = *(long *)(lVar4 + 0x78) + -0x28;
    FUN_002df1bc();
  }
  return;
}

