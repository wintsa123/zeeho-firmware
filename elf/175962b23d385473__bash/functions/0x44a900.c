// 功能：功能未能确认；可见对 phash_create、hash_insert 的调用。
// rea decompile_all
// name: phash_insert
// address: 0x44a900
// body: available
// range: 0x44a900-0x44a9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void phash_insert(char *param_1,char *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  
  if (hashing_enabled == 0) {
    return;
  }
  if (hashed_filenames == 0) {
    phash_create();
  }
  lVar2 = hash_insert(param_1,hashed_filenames,0);
  if (*(undefined8 **)(lVar2 + 0x10) == (undefined8 *)0x0) {
    sVar3 = strlen(param_1);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,param_1);
    *(char **)(lVar2 + 8) = pcVar4;
    uVar5 = xmalloc(0x10);
    *(undefined8 *)(lVar2 + 0x10) = uVar5;
  }
  else {
    free((void *)**(undefined8 **)(lVar2 + 0x10));
  }
  sVar3 = strlen(param_2);
  pcVar4 = (char *)xmalloc(sVar3 + 1);
  puVar7 = *(undefined8 **)(lVar2 + 0x10);
  pcVar4 = strcpy(pcVar4,param_2);
  lVar6 = *(long *)(lVar2 + 0x10);
  *puVar7 = pcVar4;
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = 2;
  }
  *(uint *)(lVar6 + 8) = uVar1;
  if (*param_2 != '/') {
    *(uint *)(lVar6 + 8) = uVar1 | 1;
  }
  *(undefined4 *)(lVar2 + 0x1c) = param_4;
  return;
}

