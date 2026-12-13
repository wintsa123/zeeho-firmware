// 功能：功能未能确认；可见对 hash_remove、assoc_dispose 的调用。
// rea decompile_all
// name: makunbound
// address: 0x434688
// body: available
// range: 0x434688-0x4347fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 makunbound(char *param_1,long param_2)

{
  uint uVar1;
  char *__ptr;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 *puVar5;
  
  while( true ) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    __ptr = (char *)hash_remove(param_1,*(undefined8 *)(param_2 + 0x20),0);
    if (__ptr != (char *)0x0) break;
    param_2 = *(long *)(param_2 + 0x18);
  }
  puVar5 = *(undefined8 **)(__ptr + 0x10);
  if (puVar5 != (undefined8 *)0x0) {
    uVar1 = *(uint *)(puVar5 + 5);
    if ((uVar1 & 1) != 0) {
      array_needs_making = array_needs_making + 1;
    }
    if (((uVar1 >> 5 & 1) != 0) && (*(int *)((long)puVar5 + 0x2c) == variable_context)) {
      if ((uVar1 >> 0x11 & 1) == 0) {
        if ((uVar1 >> 2 & 1) == 0) {
          if ((uVar1 >> 6 & 1) == 0) {
            if ((void *)puVar5[1] != (void *)0x0) {
              free((void *)puVar5[1]);
            }
          }
          else {
            assoc_dispose();
          }
        }
        else {
          array_dispose();
        }
      }
      puVar5[1] = 0;
      *(uint *)(puVar5 + 5) = ((*(uint *)(puVar5 + 5) ^ 0xffffffff) & 0x100001) == 0 | 0x1020;
      if ((void *)puVar5[2] != (void *)0x0) {
        free((void *)puVar5[2]);
        puVar5[2] = 0;
      }
      sVar3 = strlen((char *)*puVar5);
      pcVar4 = (char *)xmalloc(sVar3 + 1);
      pcVar4 = strcpy(pcVar4,(char *)*puVar5);
      lVar2 = hash_insert(pcVar4,*(undefined8 *)(param_2 + 0x20),0);
      *(undefined8 **)(lVar2 + 0x10) = puVar5;
      stupidly_hack_special_variables(*puVar5);
      free(*(void **)(__ptr + 8));
      goto LAB_0043478c;
    }
  }
  sVar3 = strlen(param_1);
  pcVar4 = (char *)xmalloc(sVar3 + 1);
  pcVar4 = strcpy(pcVar4,param_1);
  free(*(void **)(__ptr + 8));
  free(__ptr);
  dispose_variable(puVar5);
  stupidly_hack_special_variables(pcVar4);
  __ptr = pcVar4;
LAB_0043478c:
  free(__ptr);
  return 0;
}

