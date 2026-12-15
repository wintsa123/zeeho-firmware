// 功能：功能未能确认；可见查找子串、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0045e4f4
// address: 0x45e4f4
// body: available
// range: 0x45e4f4-0x45e71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045e4f4(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  long *plVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  char *param1;
  undefined4 local_4;
  
  local_4 = 0xe0;
  if (*(char *)(DAT_004be028 + 3) == '3') {
    uVar1 = FUN_0047c67c(param_2,"^scwbta:+",&local_4);
  }
  else {
    uVar1 = FUN_0047c67c(param_2,"^scwbt");
  }
  plVar6 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
    plVar6 = plVar6 + -1;
    *plVar6 = (long)&DAT_004aab40;
  }
  uVar8 = 0;
  do {
    if ((uVar1 >> 1 & 1) == 0) {
      pcVar4 = (char *)FUN_0045e318(*plVar6,local_4);
      if (pcVar4 == (char *)0x0) {
        uVar8 = 1;
      }
      else {
        printf("%s  %s\n",pcVar4,(char *)*plVar6);
        free(pcVar4);
      }
    }
    else {
      uVar3 = FUN_00486154();
      iVar7 = 0;
      iVar9 = 0;
      while( true ) {
        pcVar4 = (char *)FUN_0047bedc(uVar3);
        if (pcVar4 == (char *)0x0) break;
        iVar9 = iVar9 + 1;
        pcVar5 = strstr(pcVar4,"  ");
        if ((pcVar5 == (char *)0x0) && (pcVar5 = strstr(pcVar4," *"), pcVar5 == (char *)0x0)) {
          if ((uVar1 >> 2 & 1) != 0) {
            FUN_00408420("invalid format");
          }
          iVar7 = iVar7 + 1;
          free(pcVar4);
          uVar8 = 1;
        }
        else {
          param1 = pcVar5 + 2;
          *pcVar5 = '\0';
          pcVar5 = (char *)FUN_0045e318(param1,local_4);
          if ((pcVar5 == (char *)0x0) || (iVar2 = strcmp(pcVar5,pcVar4), iVar2 != 0)) {
            if ((uVar1 & 1) == 0) {
              printf("%s: FAILED\n",param1);
            }
            iVar7 = iVar7 + 1;
            uVar8 = 1;
          }
          else if ((uVar1 & 1) == 0) {
            printf("%s: OK\n",param1);
          }
          free(pcVar5);
          free(pcVar4);
        }
      }
      if ((iVar7 != 0) && ((uVar1 & 1) == 0)) {
        FUN_00408420("WARNING: %d of %d computed checksums did NOT match",iVar7,iVar9);
      }
      if (iVar9 == 0) {
        uVar8 = 1;
        FUN_00408420("%s: no checksum lines found",*plVar6);
      }
      FUN_0047b6e0(uVar3);
    }
    plVar6 = plVar6 + 1;
  } while (*plVar6 != 0);
  return uVar8;
}

