// 功能：功能未能确认；检查条件 param_1[5] == 0x2b。
// rea decompile_all
// name: FUN_004ca1f4
// address: 0x4ca1f4
// body: available
// range: 0x4ca1f4-0x4ca38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004ca1f4(byte *param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = FUN_004a73a4(param_1,0,10);
  piVar1 = DAT_00529350;
  uVar7 = uVar6 & 0xffffffff;
  bVar2 = false;
  bVar3 = true;
  if (*DAT_00529350 == 0) {
    bVar3 = 0x3f < (uint)uVar6;
    bVar2 = (uint)uVar6 == 0x40;
  }
  if (!bVar3 || bVar2) goto LAB_004ca378;
  uVar7 = 0;
  iVar4 = FUN_0043b0e8(param_1,&DAT_0050f002,3);
  if (iVar4 == 0) {
    param_1 = param_1 + 3;
  }
  do {
    iVar4 = FUN_0043b088(param_1,&DAT_0050ef1b + uVar7 * 7);
    if (iVar4 == 0) goto LAB_004ca378;
    uVar7 = uVar7 + 1;
  } while (uVar7 != 0x21);
  if (((*param_1 | 0x20) == 0x69) && ((param_1[1] | 0x20) == 0x6f)) {
    uVar7 = 0x1d;
    if ((param_1[2] == 0) || (((param_1[2] | 0x20) == 0x74 && (uVar7 = 6, param_1[3] == 0))))
    goto LAB_004ca378;
  }
  iVar4 = FUN_0043b0e8(param_1,"RTMIN",5);
  if (iVar4 == 0) {
    uVar7 = 0x20;
    if (param_1[5] == 0) goto LAB_004ca378;
    if (param_1[5] == 0x2b) {
      uVar5 = FUN_004a73a4(param_1 + 6,0,10);
      uVar7 = (ulong)(uVar5 + 0x20);
      if (*piVar1 == 0 && uVar5 < 0x21) goto LAB_004ca378;
    }
  }
  else {
    iVar4 = FUN_0043b0e8(param_1,"RTMAX",5);
    if (iVar4 == 0) {
      uVar7 = 0x40;
      if (param_1[5] == 0) goto LAB_004ca378;
      if ((param_1[5] == 0x2d) &&
         (uVar5 = FUN_004a73a4(param_1 + 6,0,10), *piVar1 == 0 && uVar5 < 0x21)) {
        uVar7 = (ulong)(0x40 - uVar5);
        goto LAB_004ca378;
      }
    }
  }
  uVar7 = 0xffffffff;
LAB_004ca378:
  return uVar7 & 0xffffffff;
}

