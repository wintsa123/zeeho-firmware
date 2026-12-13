// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: FUN_001aade4
// address: 0x1aade4
// body: available
// range: 0x1aade4-0x1aaf43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001aade4(undefined8 param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  size_t sVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  char acStack_400 [1024];
  
  FUN_001aada4(acStack_400,param_1,0x400);
  sVar3 = strlen(acStack_400);
  uVar2 = (uint)sVar3;
  if (uVar2 < 3) {
    uVar4 = 0x163;
  }
  else {
    uVar7 = 1;
    do {
      if (acStack_400[uVar7] == ',') {
        acStack_400[uVar7 & 0xffffffff] = '\0';
        uVar8 = uVar7;
        while( true ) {
          uVar5 = uVar8 & 0xffffffff;
          uVar6 = (uint)uVar8;
          if (uVar2 <= uVar6) break;
          pcVar1 = acStack_400 + uVar8;
          uVar8 = uVar8 + 1;
          if (*pcVar1 == ',') {
            acStack_400[uVar5] = '\0';
            strcpy(param_2 + 0x58,acStack_400 + (uVar6 + 2));
            strcpy(param_2 + 0x2c,acStack_400 + ((int)uVar7 + 2));
            strcpy(param_2,acStack_400);
            return 0;
          }
        }
        uVar4 = 0x17a;
        goto LAB_001aae48;
      }
      uVar7 = uVar7 + 1;
    } while ((uint)uVar7 < uVar2);
    uVar4 = 0x16c;
  }
LAB_001aae48:
  (*(code *)snd_lib_error)
            ("dapm.c",uVar4,"tplg_parse_line",0,"error: invalid route \"%s\"\n",acStack_400);
  return 0xffffffea;
}

