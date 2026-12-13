// 功能：功能未能确认；检查条件 param_6 == 1。
// rea decompile_all
// name: FUN_004618a8
// address: 0x4618a8
// body: available
// range: 0x4618a8-0x46196b inclusive
// range: 0x461970-0x461973 inclusive
// range: 0x461978-0x4619c3 inclusive
// range: 0x4619c8-0x4619e3 inclusive
// range: 0x4619e8-0x4619f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004618a8(long param_1,long *param_2,long *param_3,int param_4,int param_5,int param_6)

{
  long lVar1;
  long lVar2;
  
  if (param_6 == 1) {
    lVar1 = *(long *)(param_1 + 0x10);
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    if (lVar1 == 0) goto LAB_004618e8;
  }
  else {
    lVar1 = *(long *)(param_1 + 0x10);
    if (lVar1 == 0) {
      return;
    }
    if (*(long *)(param_1 + 8) == 0) {
      return;
    }
    if ((*(byte *)(lVar1 + 0x18) & 1) == 0) {
      return;
    }
    if ((*(byte *)(*(long *)(param_1 + 8) + 0x18) & 1) == 0) {
      return;
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
  }
  *(byte *)(lVar1 + 0x18) = *(byte *)(lVar1 + 0x18) & 0xfe;
LAB_004618e8:
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    *(byte *)(lVar1 + 0x18) = *(byte *)(lVar1 + 0x18) & 0xfe;
  }
  if (param_2 != (long *)0x0) {
    lVar1 = *param_2;
    if ((*(byte *)(lVar1 + 0x18) & 1) != 0) {
      lVar2 = *param_3;
      if (0 < param_4 != 0 < param_5) {
        *(byte *)(lVar1 + 0x18) = *(byte *)(lVar1 + 0x18) | 1;
        *(byte *)(lVar2 + 0x18) = *(byte *)(lVar2 + 0x18) | 1;
        *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfe;
        if (param_4 < 0) {
          *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_1 + 0x10);
          *(long *)(param_1 + 0x10) = lVar1;
          *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(param_1 + 8);
          *(long *)(param_1 + 8) = lVar2;
        }
        else {
          *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(param_1 + 8);
          *(long *)(param_1 + 8) = lVar1;
          *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(param_1 + 0x10);
          *(long *)(param_1 + 0x10) = lVar2;
        }
        *param_3 = param_1;
        return;
      }
      *param_3 = lVar1;
      *(byte *)(lVar1 + 0x18) = *(byte *)(lVar1 + 0x18) & 0xfe;
      *(byte *)(lVar2 + 0x18) = *(byte *)(lVar2 + 0x18) | 1;
      if (param_4 < 0) {
        *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(lVar1 + 0x10);
        *(long *)(lVar1 + 0x10) = lVar2;
        return;
      }
      *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar1 + 8);
      *(long *)(lVar1 + 8) = lVar2;
      return;
    }
  }
  return;
}

