// 功能：功能未能确认；函数体调用了 FUN_00320088。
// rea decompile_all
// name: FUN_003214ac
// address: 0x3214ac
// body: available
// range: 0x3214ac-0x3214af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003214ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long lVar2;
  undefined1 *puStack_120;
  undefined1 *puStack_118;
  undefined1 *puStack_110;
  undefined8 uStack_108;
  long lStack_e0;
  long lStack_d8;
  long lStack_d0;
  int iStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_50;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  puStack_110 = auStack_40;
  uStack_108 = 0xffffff80ffffffc8;
  lStack_e0 = 0;
  lStack_d8 = 0;
  lStack_d0 = 0;
  iStack_c8 = 0;
  puStack_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  uStack_c0 = param_1;
  uStack_b0 = param_2;
  uStack_a0 = param_3;
  uStack_90 = param_4;
  uStack_80 = param_5;
  uStack_70 = param_6;
  uStack_60 = param_7;
  uStack_50 = param_8;
  uStack_38 = param_10;
  uStack_30 = param_11;
  uStack_28 = param_12;
  uStack_20 = param_13;
  uStack_18 = param_14;
  uStack_10 = param_15;
  uStack_8 = param_16;
  iVar1 = FUN_00320088(&lStack_e0,FUN_0031fea0,param_9,&puStack_120);
  if ((iVar1 == -1) || (iStack_c8 != 0)) {
    if (lStack_d0 == 0) {
      lStack_e0 = 0;
    }
    else {
      (*(code *)PTR_free_004f1838)(lStack_e0);
      lStack_e0 = 0;
    }
  }
  else {
    if (lStack_d0 == 0) {
      lVar2 = (*(code *)PTR_strdup_004f1848)("");
      return lVar2;
    }
    *(undefined1 *)(lStack_e0 + lStack_d8) = 0;
  }
  return lStack_e0;
}

