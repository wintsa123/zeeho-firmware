// 功能：功能未能确认；函数体调用了 FUN_003a88f4、FUN_00229d14。
// rea decompile_all
// name: FUN_003a6f14
// address: 0x3a6f14
// body: available
// range: 0x3a6f14-0x3a6fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_003a6f14(long param_1,QRect *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if ((*(byte *)(param_1 + 0x160) >> 4 & 1) == 0) {
    auVar7 = QRect::operator&((QRect *)(param_1 + 0x138),param_2);
    local_10 = auVar7._0_4_;
    uStack_c = auVar7._4_4_;
    local_8 = auVar7._8_4_;
    uStack_4 = auVar7._12_4_;
    bVar3 = FUN_003a88f4(&local_10);
  }
  else {
    plVar4 = (long *)FUN_00229d14(param_1 + 0x10);
    lVar5 = *(long *)(param_1 + 0x10);
    bVar3 = 0;
    iVar1 = *(int *)(lVar5 + 0xc);
    while ((long *)(lVar5 + 0x10 + (long)iVar1 * 8) != plVar4) {
      lVar6 = *plVar4;
      local_10 = *(undefined4 *)(lVar6 + 0xc);
      uStack_c = *(undefined4 *)(lVar6 + 0x10);
      local_8 = *(undefined4 *)(lVar6 + 0x14);
      uStack_4 = *(undefined4 *)(lVar6 + 0x18);
      auVar7 = QRect::operator&((QRect *)&local_10,param_2);
      local_20 = auVar7._0_4_;
      uStack_1c = auVar7._4_4_;
      local_18 = auVar7._8_4_;
      uStack_14 = auVar7._12_4_;
      bVar2 = FUN_003a88f4(&local_20);
      if (bVar2 != 0) {
        bVar3 = bVar2;
      }
      *(byte *)(lVar6 + 8) = *(byte *)(lVar6 + 8) & 0xfe | bVar2 & 1;
      plVar4 = plVar4 + 1;
    }
  }
  return bVar3;
}

