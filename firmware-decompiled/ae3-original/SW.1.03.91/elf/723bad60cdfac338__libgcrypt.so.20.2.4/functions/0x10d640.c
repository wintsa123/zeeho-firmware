// 功能：功能未能确认；可见对 strncmp、strcasecmp 的调用。
// rea decompile_all
// name: gcry_md_map_name
// address: 0x10d640
// body: available
// range: 0x10d640-0x10d643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 gcry_md_map_name(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  char *__s1;
  long lVar5;
  undefined8 *puVar6;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = strncmp(param_1,"oid.",4);
  if ((iVar1 == 0) || (iVar1 = strncmp(param_1,"OID.",4), iVar1 == 0)) {
    __s1 = param_1 + 4;
  }
  else {
    __s1 = param_1;
  }
  for (lVar5 = 0; puVar4 = (undefined4 *)(&PTR_DAT_001a5a28)[lVar5], puVar4 != (undefined4 *)0x0;
      lVar5 = lVar5 + 1) {
    puVar3 = *(undefined8 **)(puVar4 + 8);
    if (puVar3 != (undefined8 *)0x0) {
      puVar6 = puVar3;
      while (pcVar2 = (char *)*puVar6, pcVar2 != (char *)0x0) {
        puVar6 = puVar6 + 1;
        iVar1 = strcasecmp(__s1,pcVar2);
        if (iVar1 == 0) goto LAB_0011f1b8;
      }
    }
  }
LAB_0011f158:
  lVar5 = 0;
  do {
    puVar4 = (undefined4 *)(&PTR_DAT_001a5a28)[lVar5];
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    lVar5 = lVar5 + 1;
    iVar1 = strcasecmp(param_1,*(char **)(puVar4 + 2));
  } while (iVar1 != 0);
LAB_0011f1d0:
  return *puVar4;
  while( true ) {
    puVar3 = puVar3 + 1;
    iVar1 = strcasecmp(__s1,pcVar2);
    if (iVar1 == 0) break;
LAB_0011f1b8:
    pcVar2 = (char *)*puVar3;
    if (pcVar2 == (char *)0x0) goto LAB_0011f158;
  }
  goto LAB_0011f1d0;
}

