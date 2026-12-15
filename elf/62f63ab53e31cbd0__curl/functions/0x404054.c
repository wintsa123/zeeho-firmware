// 功能：功能未能确认；可见对 memchr、fwrite 的调用。
// rea decompile_all
// name: FUN_00404054
// address: 0x404054
// body: available
// range: 0x404054-0x404177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00404054(void *param_1,size_t param_2,size_t param_3,long param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  undefined8 *puVar6;
  size_t sVar7;
  size_t __n;
  
  puVar6 = *(undefined8 **)(param_4 + 0x18);
  __n = param_2 * param_3;
  cVar1 = *(char *)(puVar6[0x94] + 0xe);
  sVar7 = (size_t)(__n == 0);
  if ((*(long *)(param_4 + 0x10) != 0) || (cVar2 = FUN_00403f74(param_4), cVar2 != '\0')) {
    if ((cVar1 == '\0') ||
       (((1999 < *(long *)(param_4 + 0x20) || (*(char *)((long)puVar6 + 0x2e7) != '\0')) ||
        (pvVar5 = memchr(param_1,0,__n), pvVar5 == (void *)0x0)))) {
      sVar4 = fwrite(param_1,param_2,param_3,*(FILE **)(param_4 + 0x10));
      if (__n == sVar4) {
        *(size_t *)(param_4 + 0x20) = *(long *)(param_4 + 0x20) + sVar4;
      }
      if (*(char *)((long)puVar6 + 0x2e2) != '\0') {
        *(undefined1 *)((long)puVar6 + 0x2e2) = 0;
        curl_easy_pause(*puVar6,0);
      }
      if (*(char *)((long)puVar6 + 0x2e1) == '\0') {
        sVar7 = sVar4;
      }
      else {
        iVar3 = fflush(*(FILE **)(param_4 + 0x10));
        if (iVar3 == 0) {
          sVar7 = sVar4;
        }
      }
    }
    else {
      FUN_00409224(puVar6[0x94],
                   "Binary output can mess up your terminal. Use \"--output -\" to tell curl to output it to your terminal anyway, or consider \"--output <FILE>\" to save to a file.\n"
                  );
      *(undefined4 *)((long)puVar6 + 0x484) = 1;
    }
  }
  return sVar7;
}

