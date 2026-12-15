// 功能：功能未能确认；可见对 strtol、strncasecmp 的调用。
// rea decompile_all
// name: FUN_0040c504
// address: 0x40c504
// body: available
// range: 0x40c504-0x40c727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c504(undefined8 param_1,byte *param_2,int param_3,int param_4,char *param_5,
                 char *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  char *__s2;
  char *pcVar7;
  byte *pbVar9;
  byte *pbVar8;
  int iVar10;
  char *local_8;
  
  iVar10 = -1;
  pcVar7 = param_6;
  iVar2 = -1;
  do {
    if (*pcVar7 == '*') {
      iVar6 = param_3 + -1;
      pcVar7 = pcVar7 + 1;
      iVar10 = 0;
    }
    else if ((byte)(*pcVar7 - 0x30U) < 10) {
      if (iVar10 < 0) {
        lVar4 = strtol(pcVar7,&local_8,10);
        iVar10 = param_4 + (int)lVar4;
      }
      else {
        lVar4 = strtol(pcVar7,&local_8,10);
        iVar2 = param_4 + (int)lVar4;
      }
      pcVar7 = local_8;
      iVar6 = iVar2;
    }
    else {
      if (param_5 == (char *)0x0) goto LAB_0040c640;
      __s2 = param_5;
      do {
        iVar6 = (int)__s2;
        if (*__s2 == '\0') goto LAB_0040c640;
        iVar3 = strncasecmp(pcVar7,__s2,3);
        __s2 = __s2 + 3;
      } while (iVar3 != 0);
      iVar6 = (iVar6 - (int)param_5) / 3;
      pcVar7 = pcVar7 + 3;
      if (iVar10 < 0) {
        iVar10 = iVar6;
        iVar6 = iVar2;
      }
    }
    if (*pcVar7 == '-') {
      if (-1 < iVar6) goto LAB_0040c6bc;
    }
    else {
      if (iVar6 < 0) {
        iVar6 = iVar10;
      }
      if (*pcVar7 == '/') {
        lVar4 = strtol(pcVar7 + 1,&local_8,10);
        iVar2 = (int)lVar4;
        pcVar7 = local_8;
      }
      else {
LAB_0040c6bc:
        iVar2 = 1;
      }
      iVar10 = iVar10 + -1;
      iVar5 = 0x400;
      iVar3 = 1;
      do {
        iVar3 = iVar3 + -1;
        iVar1 = 0;
        if (param_3 != 0) {
          iVar1 = (iVar10 + 1) / param_3;
        }
        iVar10 = (iVar10 + 1) - iVar1 * param_3;
        if (iVar3 == 0) {
          param_2[iVar10] = 1;
          iVar3 = iVar2;
        }
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) goto LAB_0040c640;
      } while (iVar6 != iVar10);
      if (*pcVar7 != ',') {
        if (*pcVar7 == '\0') {
          if (((uint)DAT_004be068 < 6) && (DAT_004bdd40 != 2)) {
            pbVar9 = param_2;
            do {
              pbVar8 = pbVar9 + 1;
              fprintf(stderr,"%d",(uint)*pbVar9);
              pbVar9 = pbVar8;
            } while (param_2 + (ulong)(param_3 - 1) + 1 != pbVar8);
            FUN_0040875c(10);
          }
        }
        else {
LAB_0040c640:
          FUN_00408420("user %s: parse error at %s",param_1,param_6);
        }
        return;
      }
      iVar6 = -1;
      iVar10 = -1;
    }
    pcVar7 = pcVar7 + 1;
    iVar2 = iVar6;
  } while( true );
}

