// 功能：功能未能确认；可见对 qIsNaN 的调用。
// rea decompile_all
// name: FUN_0034e9f0
// address: 0x34e9f0
// body: available
// range: 0x34e9f0-0x34eb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * FUN_0034e9f0(double param_1,undefined2 *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined2 *puVar9;
  char acStack_100 [256];
  
  cVar2 = qIsNaN(param_1);
  if (cVar2 == '\0') {
    if (0.0 <= param_1) {
      puVar9 = param_2;
    }
    else {
      param_1 = -param_1;
      *(undefined1 *)param_2 = 0x2d;
      puVar9 = (undefined2 *)((long)param_2 + 1);
    }
    uVar5 = (uint)param_1;
    iVar4 = (int)((param_1 - (double)uVar5) * 1000000000.0);
    if (iVar4 == 1000000000) {
      uVar5 = uVar5 + 1;
      iVar4 = 0;
    }
    lVar7 = 0;
    while (iVar1 = (int)lVar7, uVar5 != 0) {
      acStack_100[lVar7] = (char)uVar5 + (char)(uVar5 / 10) * -10 + '0';
      lVar7 = lVar7 + 1;
      uVar5 = uVar5 / 10;
    }
    if (iVar1 == 0) {
      pcVar3 = (char *)((long)puVar9 + 1);
      *(undefined1 *)puVar9 = 0x30;
      iVar6 = 100000000;
    }
    else {
      iVar6 = 100000000;
      lVar7 = (long)iVar1;
      do {
        iVar6 = iVar6 / 10;
        lVar8 = lVar7 + -1;
        iVar4 = iVar4 / 10;
        *(char *)((long)puVar9 + (iVar1 - lVar7)) = acStack_100[lVar7 + -1];
        lVar7 = lVar8;
      } while ((int)lVar8 != 0);
      pcVar3 = (char *)((long)puVar9 + (long)(iVar1 + -1) + 1);
    }
    if (iVar4 != 0) {
      *pcVar3 = '.';
      for (; pcVar3 = pcVar3 + 1, iVar6 != 0; iVar6 = iVar6 / 10) {
        iVar1 = 0;
        if (iVar6 != 0) {
          iVar1 = iVar4 / iVar6;
        }
        *pcVar3 = (char)iVar1 + (char)(iVar1 / 10) * -10 + '0';
      }
    }
    pcVar3[0] = ' ';
    pcVar3[1] = '\0';
  }
  else {
    *param_2 = 0x2030;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return param_2;
}

