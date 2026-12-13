// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0012213c
// address: 0x12213c
// body: available
// range: 0x12213c-0x122267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0012213c(long param_1,char *param_2,long param_3,long param_4,char param_5,undefined1 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if ((param_2 == (char *)0x0 || param_3 == 0) || (param_4 == 0)) {
    return 6;
  }
  puVar5 = (undefined8 *)(param_1 + 0x18);
  puVar3 = puVar5 + *(uint *)(param_1 + 0x14);
  for (; puVar5 <= puVar3 && puVar3 != puVar5; puVar5 = puVar5 + 1) {
    iVar1 = strcmp(*(char **)(*(long *)*puVar5 + 0x10),param_2);
    if (iVar1 == 0) goto LAB_00122194;
  }
  if (puVar3 == puVar5) {
    uVar2 = 0xb;
  }
  else {
LAB_00122194:
    pcVar4 = *(code **)(*(long *)*puVar5 + 0x40);
    if ((pcVar4 != (code *)0x0) &&
       (puVar3 = (undefined8 *)(*pcVar4)((long *)*puVar5,"properties"), puVar3 != (undefined8 *)0x0)
       ) {
      if (param_5 == '\0') {
        if ((code *)puVar3[1] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012224c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*(code *)puVar3[1])(*puVar5,param_3,param_4);
          return uVar2;
        }
      }
      else if ((code *)*puVar3 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00122220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)*puVar3)(*puVar5,param_3,param_4,param_6);
        return uVar2;
      }
    }
    uVar2 = 7;
  }
  return uVar2;
}

