// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: FUN_0013a3bc
// address: 0x13a3bc
// body: available
// range: 0x13a3bc-0x13a48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013a3bc(undefined8 param_1,char *param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t sVar6;
  char *__s;
  
  lVar2 = snd_config_iterator_first();
  lVar3 = snd_config_iterator_next();
  do {
    lVar4 = lVar3;
    lVar3 = snd_config_iterator_end(param_1);
    if (lVar2 == lVar3) {
      return 0xfffffffe;
    }
    puVar5 = (undefined8 *)snd_config_iterator_entry(lVar2);
    if (param_3 < 0) {
      iVar1 = strcmp((char *)*puVar5,param_2);
LAB_0013a42c:
      if (iVar1 == 0) {
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = puVar5;
        }
        return 0;
      }
    }
    else {
      __s = (char *)*puVar5;
      sVar6 = strlen(__s);
      if (sVar6 == (long)param_3) {
        iVar1 = memcmp(__s,param_2,(long)param_3);
        goto LAB_0013a42c;
      }
    }
    lVar3 = snd_config_iterator_next(lVar4);
    lVar2 = lVar4;
  } while( true );
}

