// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd68 处的操作。
// rea decompile_all
// name: FUN_00122130
// address: 0x122130
// body: available
// range: 0x122130-0x122267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00122130(long param_1)

{
  int iVar1;
  long lVar2;
  short *psVar3;
  undefined1 auStack_4 [4];
  
  lVar2 = FUN_00120ebc(*(undefined8 *)(*(long *)(param_1 + 0x17c8) + 0x30));
  if (lVar2 != 0) {
    if ((*(short **)(param_1 + 0x17c8))[0x14] != **(short **)(param_1 + 0x17c8)) {
      return 1;
    }
    if (*(long *)(param_1 + 0x858) != 0) {
      return 1;
    }
    while (lVar2 = FUN_00120ebc(*(undefined8 *)(*(long *)(param_1 + 0x17c8) + 0x30)), lVar2 != 0) {
      FUN_00121594(param_1,*(long *)(param_1 + 0x17c8) + 0x28);
      lVar2 = FUN_001220d0(param_1,param_1 + 0xd60,auStack_4);
      if (lVar2 == 0) {
        FUN_0014345c(param_1,0x50,0x1a8,0x44,"ssl/record/rec_layer_d1.c",0x108);
        return 0;
      }
      iVar1 = FUN_00120fd0(param_1,lVar2);
      if ((iVar1 == 0) || (iVar1 = FUN_00126284(param_1,lVar2), iVar1 == 0)) {
        iVar1 = FUN_00143e0c(param_1);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        *(undefined8 *)(param_1 + 0xd68) = 0;
        *(undefined8 *)(param_1 + 0x1768) = 0;
      }
      else {
        iVar1 = FUN_001213f0(param_1,*(long *)(param_1 + 0x17c8) + 0x38,param_1 + 0xda8);
        if (iVar1 < 0) {
          return 0;
        }
      }
    }
  }
  psVar3 = *(short **)(param_1 + 0x17c8);
  psVar3[0x1c] = *psVar3;
  psVar3[0x14] = *psVar3 + 1;
  return 1;
}

