// 功能：功能未能确认；可见对 memchr、strstr 的调用。
// rea decompile_all
// name: FUN_00404b88
// address: 0x404b88
// body: available
// range: 0x404b88-0x404c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404b88(int param_1,ulong param_2)

{
  char *__haystack;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  size_t sVar4;
  uint __c;
  ulong uVar5;
  void *__s;
  byte *__needle;
  char *pcVar6;
  
  __needle = *(byte **)(DAT_00425558 + 0x30);
  __c = (uint)*__needle;
  if (__c != 0) {
    uVar5 = -((param_2 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3;
    __s = *(void **)(DAT_00425560 + uVar5);
    pcVar6 = *(char **)(DAT_00425560 + uVar5 + 8);
    iVar1 = ((int)pcVar6 - (int)__s) + -1;
    pvVar2 = memchr(__s,__c,(long)iVar1);
    if (pvVar2 != (void *)0x0) {
      for (; param_1 < iVar1; param_1 = param_1 + 1) {
        __haystack = (char *)((long)__s + (long)param_1);
        if (*(char *)((long)__s + (long)param_1) != '\0') {
          pcVar3 = strstr(__haystack,(char *)__needle);
          if (pcVar3 != (char *)0x0) {
            iVar1 = 0x7fffffff;
            if (pcVar3 < pcVar6) {
              iVar1 = (int)pcVar3 - (int)__s;
            }
            return iVar1;
          }
          sVar4 = strlen(__haystack);
          param_1 = param_1 + (int)sVar4;
        }
      }
    }
  }
  return 0x7fffffff;
}

