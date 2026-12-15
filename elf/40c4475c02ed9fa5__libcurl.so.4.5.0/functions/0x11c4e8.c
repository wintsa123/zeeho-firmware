// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0011c4e8
// address: 0x11c4e8
// body: available
// range: 0x11c4e8-0x11c813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011c4e8(long *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  
  lVar8 = *param_1;
  uVar1 = (undefined4)param_1[0x4b];
  pcVar5 = *(char **)(lVar8 + 0x1570);
  *param_2 = 1;
  iVar2 = FUN_00121fdc(pcVar5,"/MATCH:",7);
  if (((iVar2 == 0) && (iVar2 = FUN_00121fdc(pcVar5,&DAT_0014b27b,3), iVar2 == 0)) &&
     (iVar2 = FUN_00121fdc(pcVar5,"/FIND:",6), iVar2 == 0)) {
    iVar2 = FUN_00121fdc(pcVar5,"/DEFINE:",8);
    if (((iVar2 == 0) && (iVar2 = FUN_00121fdc(pcVar5,&DAT_0014b2d9,3), iVar2 == 0)) &&
       (iVar2 = FUN_00121fdc(pcVar5,"/LOOKUP:",8), iVar2 == 0)) {
      pcVar5 = strchr(pcVar5,0x2f);
      if (pcVar5 == (char *)0x0) {
        return 0;
      }
      while( true ) {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '\0') break;
        if (*pcVar5 == ':') {
          *pcVar5 = ' ';
        }
      }
      iVar2 = FUN_00114384(uVar1,param_1,"CLIENT libcurl 7.64.1\r\n%s\r\nQUIT\r\n");
      goto LAB_0011c6bc;
    }
    pcVar5 = strchr(pcVar5,0x3a);
    if (pcVar5 == (char *)0x0) {
      pcVar9 = "default";
LAB_0011c5c4:
      pcVar7 = "!";
    }
    else {
      pcVar9 = pcVar5 + 1;
      pcVar7 = strchr(pcVar9,0x3a);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = (char *)0x0;
      }
      else {
        *pcVar7 = '\0';
        pcVar7 = pcVar7 + 1;
        pcVar6 = strchr(pcVar7,0x3a);
        if (pcVar6 != (char *)0x0) {
          *pcVar6 = '\0';
        }
      }
      if (pcVar5[1] == '\0') {
        pcVar9 = "default";
      }
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) goto LAB_0011c5c4;
    }
    lVar4 = FUN_0011c3fc(lVar8,pcVar9);
    if (lVar4 == 0) {
      return 0x1b;
    }
    iVar2 = FUN_00114384(uVar1,param_1,"CLIENT libcurl 7.64.1\r\nDEFINE %s %s\r\nQUIT\r\n",pcVar7,
                         lVar4);
  }
  else {
    pcVar5 = strchr(pcVar5,0x3a);
    if (pcVar5 == (char *)0x0) {
      pcVar9 = "default";
      pcVar7 = "!";
LAB_0011c554:
      pcVar6 = ".";
    }
    else {
      pcVar9 = pcVar5 + 1;
      pcVar7 = strchr(pcVar9,0x3a);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = (char *)0x0;
        pcVar6 = (char *)0x0;
      }
      else {
        *pcVar7 = '\0';
        pcVar7 = pcVar7 + 1;
        pcVar6 = strchr(pcVar7,0x3a);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = (char *)0x0;
        }
        else {
          *pcVar6 = '\0';
          pcVar6 = pcVar6 + 1;
          pcVar3 = strchr(pcVar6,0x3a);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
        }
      }
      if (pcVar5[1] == '\0') {
        pcVar9 = "default";
      }
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
        pcVar7 = "!";
      }
      if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) goto LAB_0011c554;
    }
    lVar4 = FUN_0011c3fc(lVar8,pcVar9);
    if (lVar4 == 0) {
      return 0x1b;
    }
    iVar2 = FUN_00114384(uVar1,param_1,"CLIENT libcurl 7.64.1\r\nMATCH %s %s %s\r\nQUIT\r\n",pcVar7,
                         pcVar6,lVar4);
  }
  (*(code *)PTR_free_00161b20)(lVar4);
LAB_0011c6bc:
  if (iVar2 == 0) {
    FUN_00121db4(lVar8,0,0xffffffffffffffff,0,0xffffffff);
    return 0;
  }
  FUN_00113d60(lVar8,"Failed sending DICT request");
  return iVar2;
}

