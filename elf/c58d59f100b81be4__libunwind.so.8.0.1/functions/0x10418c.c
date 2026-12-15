// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0010418c
// address: 0x10418c
// body: available
// range: 0x10418c-0x104267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010418c(long param_1,uint param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if ((int)param_2 < 0x1e) {
    if ((int)param_2 < 4) {
      if ((int)param_2 < 0) {
        return -3;
      }
      uVar1 = *(uint *)(param_1 + 0x48);
      uVar2 = 1 << (ulong)(param_2 & 0x1f);
      lVar5 = (long)(int)param_2;
      if (param_4 != 0) {
        *(undefined8 *)(param_1 + lVar5 * 8 + 0x28) = *param_3;
        *(uint *)(param_1 + 0x48) = uVar2 | uVar1;
        return 0;
      }
      if ((uVar2 & uVar1) != 0) {
        uVar3 = *(undefined8 *)(param_1 + lVar5 * 8 + 0x28);
        goto LAB_00104218;
      }
      puVar4 = *(undefined8 **)(param_1 + (lVar5 + 10) * 8);
      goto LAB_0010422c;
    }
  }
  else {
    if (param_2 == 0x1f) {
      if (param_4 != 0) {
        return -4;
      }
      uVar3 = *(undefined8 *)(param_1 + 0x10);
LAB_00104218:
      *param_3 = uVar3;
      return param_4;
    }
    if ((int)param_2 < 0x1f) {
      if (param_4 != 0) {
        *(undefined8 *)(param_1 + 0x18) = *param_3;
      }
    }
    else if (0x21 < (int)param_2) {
      return -3;
    }
  }
  puVar4 = *(undefined8 **)(param_1 + (long)(int)param_2 * 8 + 0x50);
  if (param_4 != 0) {
    if (puVar4 == (undefined8 *)0x0) {
      return -1;
    }
    *puVar4 = *param_3;
    return 0;
  }
LAB_0010422c:
  if (puVar4 == (undefined8 *)0x0) {
    return -1;
  }
  *param_3 = *puVar4;
  return 0;
}

