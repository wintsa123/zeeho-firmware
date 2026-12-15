// 功能：功能未能确认；函数体调用了 FUN_00161ad8、FUN_0010dd60。
// rea decompile_all
// name: FUN_0015f140
// address: 0x15f140
// body: available
// range: 0x15f140-0x15f1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015f140(void)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  
  uVar11 = DAT_001aaa68;
  uVar10 = DAT_001aaa60;
  uVar9 = DAT_001aaa58;
  uVar8 = DAT_001aaa50;
  uVar7 = DAT_001aaa48;
  uVar6 = DAT_001aaa40;
  uVar5 = DAT_001aaa38;
  uVar4 = DAT_001aaa30;
  uVar3 = DAT_001aaa28;
  uVar2 = DAT_001aaa20;
  iVar12 = FUN_00161ad8();
  pcVar1 = " (hwrng failed)";
  if (iVar12 == 0) {
    pcVar1 = "";
  }
  FUN_0010dd60("random usage: poolsize=%d mixed=%lu polls=%lu/%lu added=%lu/%lu\n              outmix=%lu getlvl1=%lu/%lu getlvl2=%lu/%lu%s\n"
               ,600,uVar2,uVar4,uVar5,uVar11,uVar10,uVar3,uVar7,uVar6,uVar9,uVar8,pcVar1);
  return;
}

