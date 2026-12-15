// 功能：功能未能确认；可见对 strlen、strspn 的调用。
// rea decompile_all
// name: FUN_0034a17c
// address: 0x34a17c
// body: available
// range: 0x34a17c-0x34a17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0034a17c(long *param_1,char *param_2)

{
  char *__s;
  long lVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  long lVar6;
  char *__s1;
  undefined4 uVar7;
  char cVar8;
  char acStack_11 [17];
  
  sVar4 = strlen(param_2);
  cVar8 = *param_2;
  if (cVar8 == '[') {
    if (sVar4 < 5) {
      return 3;
    }
    __s = param_2 + 1;
    if (__s[sVar4 - 2] != ']') {
      return 3;
    }
    sVar5 = strspn(__s,"0123456789abcdefABCDEF:.");
    if (sVar4 - 2 == sVar5) {
      cVar8 = param_2[1];
    }
    else {
      if (__s[sVar5] != '%') {
        return 3;
      }
      lVar1 = sVar5 + 1;
      __s1 = __s + lVar1;
      iVar3 = strncmp(__s1,"25",2);
      if (iVar3 == 0) {
        cVar8 = __s1[2];
        if (cVar8 == ']' || cVar8 == '\0') {
          cVar8 = __s[lVar1];
          if (cVar8 == ']' || cVar8 == '\0') {
            return 3;
          }
        }
        else {
          __s1 = __s1 + 2;
        }
      }
      else {
        cVar8 = __s[lVar1];
        if (cVar8 == ']' || cVar8 == '\0') {
          return 3;
        }
      }
      lVar6 = 1;
      while( true ) {
        acStack_11[lVar6] = cVar8;
        cVar8 = __s1[lVar6];
        lVar2 = lVar6 + 1;
        if (cVar8 == ']' || cVar8 == '\0') break;
        lVar6 = lVar2;
        if (lVar2 == 0x10) {
          return 3;
        }
      }
      if (cVar8 != ']') {
        return 3;
      }
      acStack_11[(long)(int)lVar6 + 1] = '\0';
      lVar6 = (*(code *)PTR_strdup_004f1848)();
      *param_1 = lVar6;
      if (lVar6 == 0) {
        return 7;
      }
      __s[sVar5] = ']';
      __s[lVar1] = '\0';
      cVar8 = param_2[1];
    }
  }
  else {
    sVar5 = strcspn(param_2," ");
    if (sVar4 != sVar5) {
      return 3;
    }
  }
  uVar7 = 0;
  if (cVar8 == '\0') {
    uVar7 = 0xe;
  }
  return uVar7;
}

