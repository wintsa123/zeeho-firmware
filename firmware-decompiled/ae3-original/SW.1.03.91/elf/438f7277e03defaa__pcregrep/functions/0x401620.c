// 功能：功能未能确认；可见对 strlen、snprintf 的调用。
// rea decompile_all
// name: FUN_00401620
// address: 0x401620
// body: available
// range: 0x401620-0x40186f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00401620(long param_1,undefined4 param_2,uint param_3,int param_4,char *param_5,uint param_6)

{
  FILE *param0;
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  int param4;
  char *pcVar6;
  int local_201c;
  char *local_2018;
  int local_2010 [2052];
  
  pcVar5 = *(char **)(param_1 + 8);
  sVar2 = strlen(pcVar5);
  if (*(long *)(param_1 + 0x10) == 0) {
    param4 = (int)sVar2;
    if (((param_3 >> 2 & 1) != 0) &&
       (uVar3 = FUN_00402aac(pcVar5,pcVar5 + param4,local_2010), local_2010[0] != 0)) {
      lVar4 = FUN_00403148(uVar3,param_1);
      if (lVar4 == 0) {
        return 0;
      }
      param4 = ((int)uVar3 - (int)pcVar5) - local_2010[0];
    }
    pcVar6 = (&PTR_s__00404c15_0x13_00404ac8)[(int)param_3];
    iVar1 = snprintf((char *)local_2010,0x200a,"%s%.*s%s",pcVar6,param4,pcVar5,
                     (&PTR_s__00404c15_0x13_00404b08)[(int)param_3]);
    if (iVar1 < 0x200b) {
      lVar4 = pcre_compile(local_2010,param_2,&local_2018,&local_201c,DAT_00417958);
      *(long *)(param_1 + 0x10) = lVar4;
      if (lVar4 != 0) goto LAB_00401670;
      sVar2 = strlen(pcVar6);
      param0 = stderr;
      iVar1 = local_201c - (int)sVar2;
      local_201c = param4;
      if (iVar1 <= param4) {
        local_201c = iVar1;
      }
      if (param_4 == 0) {
        if (param_6 == 0) {
          fprintf(stderr,"pcregrep: Error in %s regex at offset %d: %s\n",param_5,local_201c,
                  local_2018);
        }
        else {
          sprintf(&DAT_00417944,"%d",(ulong)param_6);
          for (pcVar5 = &DAT_00417944; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
          }
          param_6 = param_6 % 10;
          if (param_6 == 2) {
            pcVar6 = "nd";
          }
          else if (param_6 == 3) {
            pcVar6 = "rd";
          }
          else if (param_6 == 1) {
            pcVar6 = "st";
          }
          else {
            pcVar6 = "th";
          }
          strcpy(pcVar5,pcVar6);
          fprintf(param0,"pcregrep: Error in %s %s regex at offset %d: %s\n",&DAT_00417944,param_5,
                  local_201c,local_2018);
        }
      }
      else {
        fprintf(stderr,"pcregrep: Error in regex in line %d of %s at offset %d: %s\n",param_6,
                param_5,local_201c,local_2018);
      }
    }
    else {
      fprintf(stderr,"pcregrep: Buffer overflow while compiling \"%s\"\n",pcVar5);
    }
    uVar3 = 0;
  }
  else {
LAB_00401670:
    uVar3 = 1;
  }
  return uVar3;
}

