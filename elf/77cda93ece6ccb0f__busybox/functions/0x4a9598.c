// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_004a9598
// address: 0x4a9598
// body: available
// range: 0x4a9598-0x4a9687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004a9598(byte *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  char *pcVar3;
  ulong extraout_x1;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined *puVar7;
  
  puVar7 = &DAT_00526000;
  if ((DAT_00526da0 == (byte *)0x0) || (pbVar4 = DAT_00526da0, *DAT_00526da0 == 0)) {
    pcVar3 = (char *)*DAT_00526d78;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '-')) {
      pbVar4 = (byte *)(pcVar3 + 1);
      if ((pcVar3[1] != '\0') &&
         ((DAT_00526d78 = DAT_00526d78 + 1, pcVar3[1] != '-' || (pcVar3[2] != '\0'))))
      goto LAB_004a95fc;
    }
    uVar2 = 0;
  }
  else {
LAB_004a95fc:
    uVar2 = (ulong)*pbVar4;
    pbVar5 = pbVar4 + 1;
    while( true ) {
      if (*pbVar4 == *param_1) break;
      if (*param_1 == 0) {
        pcVar3 = "illegal option -%c";
        goto LAB_004a9668;
      }
      param_1 = param_1 + 1 + (param_1[1] == 0x3a);
    }
    pbVar6 = pbVar5;
    if (param_1[1] == 0x3a) {
      if (pbVar4[1] == 0) {
        puVar1 = DAT_00526d78 + 1;
        pbVar5 = (byte *)*DAT_00526d78;
        DAT_00526d78 = puVar1;
        if (pbVar5 == (byte *)0x0) {
          pcVar3 = "no arg for -%c option";
LAB_004a9668:
          FUN_004a8ccc(pcVar3);
          uVar2 = extraout_x1;
        }
      }
      pbVar6 = (byte *)0x0;
      DAT_00526e40 = pbVar5;
    }
    uVar2 = uVar2 & 0xffffffff;
    *(byte **)(puVar7 + 0xda0) = pbVar6;
  }
  return uVar2;
}

