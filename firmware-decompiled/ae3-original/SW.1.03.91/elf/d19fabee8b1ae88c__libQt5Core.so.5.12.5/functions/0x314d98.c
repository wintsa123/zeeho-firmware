// 功能：功能未能确认；可见对 QMessageLogger::warning、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_00314d98
// address: 0x314d98
// body: available
// range: 0x314d98-0x314ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00314d98(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  uint uVar4;
  char local_20 [24];
  char *local_8;
  
  iVar1 = *param_2 + 8;
  if (((param_2 != (uint *)(*(long *)(param_1 + 2) + 8)) || (*param_1 != 1)) ||
     (param_1[1] < iVar1 + param_3)) {
    if (param_3 != 0) {
      if (param_3 < 0x80) {
        param_3 = 0x80;
      }
      param_3 = param_3 + iVar1;
      iVar1 = iVar1 * 2;
      if (0x7fffffe < iVar1) {
        iVar1 = 0x7ffffff;
      }
      if ((iVar1 <= param_3) && (iVar1 = param_3, 0x7ffffff < param_3)) {
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_8 = "default";
        QMessageLogger::warning(local_20,"QJson: Document too large to store in data structure");
        return (int *)0x0;
      }
    }
    puVar2 = malloc((long)iVar1);
    if (puVar2 == (undefined8 *)0x0) {
      qBadAlloc();
    }
    memcpy(puVar2 + 1,param_2,(ulong)*param_2);
    *puVar2 = 0x1736a6271;
    piVar3 = operator_new(0x18);
    *piVar3 = 0;
    piVar3[1] = iVar1;
    *(byte *)((long)piVar3 + 0x13) = *(byte *)((long)piVar3 + 0x13) | 0x80;
    *(undefined8 **)(piVar3 + 2) = puVar2;
    if (param_2 == (uint *)(*(long *)(param_1 + 2) + 8)) {
      uVar4 = param_1[4] & 0x7fffffff;
    }
    else {
      uVar4 = 0;
    }
    piVar3[4] = piVar3[4] & 0x80000000U | uVar4;
    param_1 = piVar3;
  }
  return param_1;
}

