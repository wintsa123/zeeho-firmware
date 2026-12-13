// 功能：功能未能确认；可见对 fputs、strlen 的调用。
// rea decompile_all
// name: FUN_004015fc
// address: 0x4015fc
// body: available
// range: 0x4015fc-0x40161f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004015fc(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,undefined8 param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  FILE *__stream;
  int iVar2;
  long lVar3;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  char *pcVar9;
  undefined1 auVar10 [16];
  int *piVar11;
  code *pcVar12;
  uint uStack_202c;
  undefined8 uStack_2028;
  int aiStack_2020 [2052];
  
  piVar11 = aiStack_2020 + 0x804;
  fputs("pcregrep: malloc failed\n",stderr);
  auVar10 = FUN_00402df4(2);
  lVar3 = auVar10._0_8_;
  pcVar12 = FUN_00401620;
  pcVar7 = *(char **)(lVar3 + 8);
  sVar4 = strlen(pcVar7);
  if (*(long *)(lVar3 + 0x10) == 0) {
    uVar8 = sVar4 & 0xffffffff;
    if (((param_3 >> 2 & 1) != 0) &&
       (uVar5 = FUN_00402aac(pcVar7,pcVar7 + (int)sVar4,aiStack_2020), aiStack_2020[0] != 0)) {
      lVar6 = FUN_00403148(uVar5,lVar3);
      if (lVar6 == 0) {
        return 0;
      }
      uVar8 = (ulong)(uint)(((int)uVar5 - (int)pcVar7) - aiStack_2020[0]);
    }
    pcVar9 = (&PTR_s__00404c15_0x13_00404ac8)[(int)param_3];
    iVar2 = snprintf((char *)aiStack_2020,0x200a,"%s%.*s%s",pcVar9,uVar8,pcVar7,
                     (&PTR_s__00404c15_0x13_00404b08)[(int)param_3],param_8,piVar11,pcVar12);
    if (iVar2 < 0x200b) {
      lVar6 = pcre_compile(aiStack_2020,auVar10._8_8_ & 0xffffffff,&uStack_2028,&uStack_202c,
                           DAT_00417958);
      *(long *)(lVar3 + 0x10) = lVar6;
      if (lVar6 != 0) goto LAB_00401670;
      sVar4 = strlen(pcVar9);
      __stream = stderr;
      uVar1 = uStack_202c - (int)sVar4;
      uStack_202c = (uint)uVar8;
      if ((int)uVar1 <= (int)(uint)uVar8) {
        uStack_202c = uVar1;
      }
      if (param_4 == 0) {
        if ((uint)param_6 == 0) {
          fprintf(stderr,"pcregrep: Error in %s regex at offset %d: %s\n",param_5,(ulong)uStack_202c
                  ,uStack_2028);
        }
        else {
          sprintf(&DAT_00417944,"%d",param_6 & 0xffffffff);
          for (pcVar7 = &DAT_00417944; *pcVar7 != '\0'; pcVar7 = pcVar7 + 1) {
          }
          uVar1 = (uint)param_6 % 10;
          if (uVar1 == 2) {
            pcVar9 = "nd";
          }
          else if (uVar1 == 3) {
            pcVar9 = "rd";
          }
          else if (uVar1 == 1) {
            pcVar9 = "st";
          }
          else {
            pcVar9 = "th";
          }
          strcpy(pcVar7,pcVar9);
          fprintf(__stream,"pcregrep: Error in %s %s regex at offset %d: %s\n",&DAT_00417944,param_5
                  ,(ulong)uStack_202c,uStack_2028);
        }
      }
      else {
        fprintf(stderr,"pcregrep: Error in regex in line %d of %s at offset %d: %s\n",
                param_6 & 0xffffffff,param_5,(ulong)uStack_202c,uStack_2028);
      }
    }
    else {
      fprintf(stderr,"pcregrep: Buffer overflow while compiling \"%s\"\n",pcVar7);
    }
    uVar5 = 0;
  }
  else {
LAB_00401670:
    uVar5 = 1;
  }
  return uVar5;
}

