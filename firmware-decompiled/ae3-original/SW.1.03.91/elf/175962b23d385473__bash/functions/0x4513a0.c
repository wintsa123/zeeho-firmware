// 功能：添加 alias。
// rea decompile_all
// name: add_alias
// address: 0x4513a0
// body: available
// range: 0x4513a0-0x4514e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x451474 to 0x46078c set_itemlist_dirty (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void add_alias(char *param_1,char *param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  
  if (aliases == 0) {
    initialize_aliases();
  }
  else {
    lVar5 = find_alias();
    if (lVar5 != 0) {
      free(*(void **)(lVar5 + 8));
      sVar3 = strlen(param_2);
      pcVar4 = (char *)xmalloc(sVar3 + 1);
      pcVar4 = strcpy(pcVar4,param_2);
      *(char **)(lVar5 + 8) = pcVar4;
      bVar1 = *(byte *)(lVar5 + 0x10) & 0xfe;
      *(byte *)(lVar5 + 0x10) = bVar1;
      sVar3 = strlen(param_2);
      if (param_2[sVar3 - 1] == ' ' || param_2[sVar3 - 1] == '\t') {
        *(byte *)(lVar5 + 0x10) = bVar1 | 1;
      }
      return;
    }
  }
  puVar2 = (undefined8 *)xmalloc(0x18);
  sVar3 = strlen(param_1);
  pcVar4 = (char *)xmalloc(sVar3 + 1);
  pcVar4 = strcpy(pcVar4,param_1);
  *puVar2 = pcVar4;
  sVar3 = strlen(param_2);
  pcVar4 = (char *)xmalloc(sVar3 + 1);
  pcVar4 = strcpy(pcVar4,param_2);
  puVar2[1] = pcVar4;
  *(undefined1 *)(puVar2 + 2) = 0;
  sVar3 = strlen(param_2);
  if (param_2[sVar3 - 1] == ' ' || param_2[sVar3 - 1] == '\t') {
    *(undefined1 *)(puVar2 + 2) = 1;
  }
  sVar3 = strlen(param_1);
  pcVar4 = (char *)xmalloc(sVar3 + 1);
  pcVar4 = strcpy(pcVar4,param_1);
  lVar5 = hash_insert(pcVar4,aliases,1);
  *(undefined8 **)(lVar5 + 0x10) = puVar2;
  set_itemlist_dirty(it_aliases);
  return;
}

