// 功能：功能未能确认；可见对 strchr、snprintf 的调用。
// rea decompile_all
// name: FUN_00408ed0
// address: 0x408ed0
// body: available
// range: 0x408ed0-0x409177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408ed0(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  byte *__dest;
  byte *param5;
  size_t __n;
  char *param3;
  char acStack_1400 [512];
  byte local_1200 [512];
  char local_1000 [2048];
  char acStack_800 [2048];
  
  do {
    pcVar5 = strchr(param_2,10);
    if (pcVar5 == (char *)0x0) {
      if (*param_2 != '\0') {
        uVar6 = FUN_004080c4(param_2,DAT_00425568 + -1);
        snprintf(acStack_800,0x800,"%.*s",uVar6 & 0xffffffff,param_2);
        putp(acStack_800);
      }
      return;
    }
    __n = (long)pcVar5 - (long)param_2;
    __dest = local_1200;
    if (0x1fd < __n) {
      __n = 0x1fd;
    }
    memcpy(__dest,param_2,__n);
    __dest[__n] = 0;
    pcVar7 = local_1000;
    local_1000[0] = '\0';
    param5 = __dest;
    iVar4 = DAT_00425568;
    do {
      if (*param5 == 0) break;
      uVar1 = (uint)*__dest;
      if (*__dest == 0x7e) {
        uVar1 = __dest[1] - 0x30;
      }
      if (uVar1 == 0) {
        __dest[1] = 0;
        __dest[2] = 0;
LAB_00409004:
        *__dest = 0;
        param3 = *(char **)(DAT_00424320 + (long)(int)uVar1 * 8 + 0x530);
        iVar2 = FUN_004080c4(param5,iVar4);
        snprintf(acStack_1400,0x200,"%s%.*s%s",param3,iVar2,(char *)param5,&DAT_0042556c);
        iVar2 = (int)__dest;
        pcVar7 = (char *)FUN_00404038(pcVar7,acStack_1400);
        __dest = __dest + 2;
        iVar3 = FUN_00408050(param5);
        iVar4 = (iVar4 - (iVar2 - (int)param5)) + iVar3;
        param5 = __dest;
      }
      else {
        if ((-1 < (int)uVar1) && ((int)uVar1 < 9)) goto LAB_00409004;
        __dest = __dest + 1;
      }
    } while (0 < iVar4);
    if (param_1 == 0) {
      uVar1 = snprintf(acStack_800,0x800,"%s%s\n",local_1000,&DAT_00425c40);
      if (DAT_004257c4 != 0) {
        if ((int)uVar1 < 0) {
          uVar6 = 0;
        }
        else {
          if (0x7ff < uVar1) {
            uVar1 = 0x7ff;
          }
          uVar6 = (ulong)uVar1;
        }
        for (pcVar7 = acStack_800 + uVar6; (acStack_800 < pcVar7 && (pcVar7[-1] == ' '));
            pcVar7 = pcVar7 + -1) {
        }
        *pcVar7 = '\0';
        goto LAB_004090f8;
      }
      if ((-1 < DAT_00423f2c) && (DAT_00423f2c < DAT_00425780)) {
        pcVar7 = (char *)(DAT_004258f0 + (DAT_00423f2c << 0xb));
        DAT_00423f2c = DAT_00423f2c + 1;
        iVar4 = strcmp(pcVar7,acStack_800);
        if (iVar4 == 0) {
          pcVar7 = "\n";
        }
        else {
          strcpy(pcVar7,acStack_800);
        }
        goto LAB_004090fc;
      }
    }
    else {
      snprintf(acStack_800,0x800,"%s%s\n",local_1000,&DAT_0042558e);
LAB_004090f8:
      pcVar7 = acStack_800;
LAB_004090fc:
      putp(pcVar7);
    }
    param_2 = pcVar5 + 1;
  } while( true );
}

