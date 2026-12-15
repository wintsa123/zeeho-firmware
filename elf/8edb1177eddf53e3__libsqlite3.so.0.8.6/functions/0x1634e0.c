// 功能：功能未能确认；函数体调用了 FUN_00163330、FUN_001374c0。
// rea decompile_all
// name: FUN_001634e0
// address: 0x1634e0
// body: available
// range: 0x1634e0-0x1635e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001634e0(long param_1,ulong param_2,int param_3,char param_4,char param_5)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x70);
  if (0 < (int)param_2) {
    lVar6 = lVar6 + (long)(*(int *)(param_1 + 0x28) - (int)param_2) * 0x38;
  }
  uVar5 = -(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3;
  lVar1 = (long)param_3 + 0xf;
  iVar3 = 0;
  if (param_5 == '\0') {
    iVar3 = 0x128;
  }
  if (*(long *)(*(long *)(param_1 + 0x98) + uVar5) != 0) {
    FUN_00163330(param_1);
    *(undefined8 *)(*(long *)(param_1 + 0x98) + uVar5) = 0;
  }
  iVar3 = FUN_001374c0(lVar6,iVar3 + (int)lVar1 * 8);
  if (iVar3 == 0) {
    pcVar4 = *(char **)(lVar6 + 0x10);
    *(char **)(*(long *)(param_1 + 0x98) + uVar5) = pcVar4;
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4[8] = '\0';
    pcVar4[9] = '\0';
    pcVar4[10] = '\0';
    pcVar4[0xb] = '\0';
    pcVar4[0xc] = '\0';
    pcVar4[0xd] = '\0';
    pcVar4[0xe] = '\0';
    pcVar4[0xf] = '\0';
    pcVar4[0x10] = '\0';
    pcVar4[0x11] = '\0';
    pcVar4[0x12] = '\0';
    pcVar4[0x13] = '\0';
    pcVar4[0x14] = '\0';
    pcVar4[0x15] = '\0';
    pcVar4[0x16] = '\0';
    pcVar4[0x17] = '\0';
    pcVar4[0x18] = '\0';
    pcVar4[0x19] = '\0';
    pcVar4[0x1a] = '\0';
    pcVar4[0x1b] = '\0';
    pcVar4[0x1c] = '\0';
    pcVar4[0x1d] = '\0';
    pcVar4[0x1e] = '\0';
    pcVar4[0x1f] = '\0';
    pcVar4[0x20] = '\0';
    pcVar4[0x21] = '\0';
    *pcVar4 = param_5;
    pcVar4[1] = param_4;
    pcVar4[0x22] = '\0';
    pcVar4[0x23] = '\0';
    pcVar4[0x24] = '\0';
    pcVar4[0x25] = '\0';
    pcVar4[0x26] = '\0';
    pcVar4[0x27] = '\0';
    *(short *)(pcVar4 + 0x48) = (short)param_3;
    *(char **)(pcVar4 + 0x58) = pcVar4 + ((long)param_3 + 0x1c) * 4;
    if (param_5 == '\0') {
      puVar2 = (undefined8 *)(*(long *)(lVar6 + 0x10) + lVar1 * 8);
      *(undefined8 **)(pcVar4 + 0x30) = puVar2;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
    }
  }
  else {
    pcVar4 = (char *)0x0;
  }
  return pcVar4;
}

