// 功能：功能未能确认；可见对 SIG_FlushToH2L 的调用。
// rea decompile_all
// name: FLOW_FixConfig
// address: 0x4eba24
// body: available
// range: 0x4eba24-0x4ebb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FLOW_FixConfig(undefined8 param_1,ushort *param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  undefined2 uVar6;
  ulong uVar7;
  
  if (((*param_2 >> 3 & 1) != 0) && (pcVar5 = *(char **)(param_2 + 0x10), pcVar5 != (char *)0x0)) {
    uVar7 = 0xffffffff;
    if (((*param_2 >> 1 & 1) != 0) && (param_2[9] != 0)) {
      uVar3 = SIG_FlushToH2L();
      pcVar5 = *(char **)(param_2 + 0x10);
      uVar7 = (ulong)(((uVar3 & 0xffff) * 0x7e - (uVar3 & 0xffff)) * 8);
    }
    if (*pcVar5 == '\x03') {
      if (param_3 == '\0') {
        pcVar5[6] = '\0';
        pcVar5[7] = '\0';
        pcVar5[4] = '\0';
        pcVar5[5] = '\0';
      }
      else if ((int)uVar7 == -1) {
        pcVar5[4] = -0x30;
        pcVar5[5] = '\a';
        pcVar5[6] = -0x20;
        pcVar5[7] = '.';
      }
      else {
        iVar2 = (int)(uVar7 / 1000);
        uVar3 = iVar2 * 3;
        if (uVar3 < 1000) {
          uVar3 = 1000;
          uVar6 = 1000;
        }
        else {
          if (2000 < uVar3) {
            uVar3 = 2000;
          }
          uVar6 = (undefined2)uVar3;
        }
        uVar1 = iVar2 * 6;
        *(undefined2 *)(pcVar5 + 4) = uVar6;
        if (uVar3 < uVar1) {
          uVar3 = uVar1;
        }
        if (12000 < uVar3) {
          uVar3 = 12000;
        }
        *(short *)(pcVar5 + 6) = (short)uVar3;
      }
    }
    else if (*pcVar5 == '\x04') {
      pcVar5[2] = '\0';
      pcVar5[4] = '\0';
      pcVar5[5] = '\0';
      lVar4 = *(long *)(param_2 + 0x10);
      pcVar5[6] = '\0';
      pcVar5[7] = '\0';
      *(undefined1 *)(lVar4 + 1) = 0;
      return;
    }
  }
  return;
}

