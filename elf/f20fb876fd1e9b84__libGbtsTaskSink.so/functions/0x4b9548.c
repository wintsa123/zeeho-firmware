// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: CsrBtHcishimInsertLengthByOpcode
// address: 0x4b9548
// body: available
// range: 0x4b9548-0x4b96db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHcishimInsertLengthByOpcode(ushort *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = *param_1;
  uVar1 = uVar3 & 0xfc00;
  uVar2 = uVar3 & 0x3ff;
  if (uVar1 == 0x1000) {
    *(undefined *)(param_1 + 1) = (&DAT_005eb568)[(int)uVar2];
  }
  else if (uVar1 < 0x1001) {
    if (uVar1 == 0x800) {
      *(undefined1 *)(param_1 + 1) = (&LAB_005eb4d0)[(int)uVar2];
    }
    else if (uVar1 == 0xc00) {
      *(undefined *)(param_1 + 1) = (&DAT_005eb4e8)[(int)uVar2];
    }
    else if (uVar1 == 0x400) {
      *(undefined *)(param_1 + 1) = (&DAT_005eb488)[(int)uVar2];
    }
  }
  else if (uVar1 == 0x1800) {
    *(undefined *)(param_1 + 1) = (&DAT_005eb588)[(int)uVar2];
  }
  else if (uVar1 == 0x2000) {
    *(undefined *)(param_1 + 1) = (&DAT_005eb598)[(int)uVar2];
  }
  else if (uVar1 == 0x1400) {
    *(undefined *)(param_1 + 1) = (&DAT_005eb578)[(int)uVar2];
  }
  if (uVar3 == 0xc11) {
    *(char *)(param_1 + 1) = (char)param_1[2] * '\x18' + '\x01';
    return;
  }
  if (uVar3 < 0xc12) {
    if (uVar3 == 0xc05) {
      if ((char)param_1[2] == '\0') {
        *(undefined1 *)(param_1 + 1) = 1;
        return;
      }
      if (*(char *)((long)param_1 + 5) == '\0') {
        *(undefined1 *)(param_1 + 1) = 2;
      }
      if ((char)param_1[2] == '\x02') {
        *(char *)(param_1 + 1) = (char)param_1[1] + '\x01';
        return;
      }
    }
  }
  else {
    if (uVar3 == 0xc35) {
      *(char *)(param_1 + 1) = (char)param_1[2] * '\x04' + '\x01';
      return;
    }
    if (uVar3 == 0xc76) {
      *(char *)(param_1 + 1) = (char)param_1[3] + '\x01';
    }
  }
  return;
}

