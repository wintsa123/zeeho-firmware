// 功能：功能未能确认；可见对 strcmp、fopen64 的调用。
// rea decompile_all
// name: FUN_00401870
// address: 0x401870
// body: available
// range: 0x401870-0x401a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401870(char *param_1,long *param_2,long *param_3,undefined4 param_4)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  char *pcVar3;
  FILE *__stream;
  int *piVar4;
  size_t sVar5;
  ushort **ppuVar6;
  long lVar7;
  long *plVar8;
  char local_2010 [8208];
  
  iVar1 = strcmp(param_1,"-");
  if (iVar1 == 0) {
    __stream = stdin;
    param_1 = PTR_s__standard_input__00417188;
  }
  else {
    __stream = fopen64(param_1,"r");
    param0 = stderr;
    if (__stream == (FILE *)0x0) {
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
      fprintf(param0,"pcregrep: Failed to open %s: %s\n",param_1,pcVar3);
      return 0;
    }
  }
  iVar1 = 0;
  while( true ) {
    do {
      pcVar3 = fgets(local_2010,0x200a,__stream);
      if (pcVar3 == (char *)0x0) {
        if (stdin != __stream) {
          fclose(__stream);
        }
        return 1;
      }
      sVar5 = strlen(local_2010);
      pcVar3 = local_2010 + (int)sVar5;
      while ((local_2010 < pcVar3 &&
             (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[(byte)pcVar3[-1]] >> 0xd & 1) != 0))) {
        pcVar3 = pcVar3 + -1;
      }
      *pcVar3 = '\0';
      iVar1 = iVar1 + 1;
    } while (local_2010[0] == '\0');
    lVar7 = FUN_00403148(local_2010,*param_3);
    *param_3 = lVar7;
    if (lVar7 == 0) break;
    if (*param_2 == 0) {
      *param_2 = lVar7;
    }
    while( true ) {
      iVar2 = FUN_00401620(*param_3,DAT_00417960,param_4,1,param_1,iVar1);
      if (iVar2 == 0) {
        if (stdin == __stream) {
          return 0;
        }
        fclose(__stream);
        return 0;
      }
      plVar8 = (long *)*param_3;
      plVar8[1] = 0;
      lVar7 = *plVar8;
      if (lVar7 == 0) break;
      *param_3 = lVar7;
    }
  }
  if (stdin != __stream) {
    fclose(__stream);
  }
  return 0;
}

