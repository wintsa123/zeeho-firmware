// 功能：功能未能确认；可见将 0 写入 param_2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00460498
// address: 0x460498
// body: available
// range: 0x460498-0x46056b inclusive
// range: 0x460570-0x46067b inclusive
// range: 0x460680-0x4606fb inclusive
// range: 0x460700-0x46077b inclusive
// range: 0x460780-0x46080f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00460498(undefined8 param_1,undefined8 *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  long extraout_x8;
  char *pcVar7;
  char *extraout_x8_00;
  char *extraout_x9;
  long extraout_x9_00;
  char *extraout_x10;
  undefined1 auStack_400 [1024];
  
  do {
    while( true ) {
      lVar3 = FUN_0042eea8(param_3,param_4,param_1);
      if (lVar3 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar4 = (char *)FUN_00401f70(param_3,10);
      pcVar6 = param_3;
      if (pcVar4 == (char *)0x0) {
        do {
          lVar3 = FUN_0042eea8(auStack_400,0x400,param_1);
          if (lVar3 == 0) {
            cVar1 = *param_3;
            if (cVar1 == '\t' || cVar1 == ' ') goto LAB_0046052c;
            goto LAB_004605f4;
          }
          lVar3 = FUN_00401f70(auStack_400,10);
        } while (lVar3 == 0);
      }
      else {
        for (; (param_3 != pcVar4 && (pcVar4[-1] == ' ' || pcVar4[-1] == '\t'));
            pcVar4 = pcVar4 + -1) {
        }
        *pcVar4 = '\0';
      }
      cVar1 = *param_3;
      if (cVar1 != '\t' && cVar1 != ' ') break;
LAB_0046052c:
      do {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
      } while (cVar1 == '\t' || cVar1 == ' ');
      if (cVar1 != '\0' && cVar1 != '#') goto LAB_0046054c;
    }
LAB_004605f4:
  } while (cVar1 == '\0' || cVar1 == '#');
LAB_0046054c:
  cVar1 = *pcVar6;
  if (cVar1 == '\0') {
LAB_00460584:
    uVar5 = FUN_00460308();
    *param_2 = uVar5;
    param_2[1] = "";
LAB_00460594:
    param_2[2] = "";
    param_2[3] = "";
  }
  else {
    if (cVar1 != '\t' && cVar1 != ' ') {
      do {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
        if (cVar1 == '\0') goto LAB_00460584;
      } while (cVar1 != '\t' && cVar1 != ' ');
    }
    *pcVar6 = '\0';
    uVar5 = FUN_00460308();
    *param_2 = uVar5;
    if (extraout_x10 == (char *)0x0) {
      param_2[1] = "";
      param_2[2] = "";
LAB_00460800:
      *(undefined4 *)(param_2 + 4) = 0;
      param_2[3] = "";
      goto LAB_004605a0;
    }
    cVar1 = *(char *)(extraout_x8 + 1);
    pcVar4 = extraout_x10;
    if (cVar1 == ' ' || cVar1 == '\t') {
      pcVar6 = (char *)(extraout_x8 + 2);
      do {
        pcVar4 = pcVar6;
        cVar1 = *pcVar4;
        pcVar6 = pcVar4 + 1;
      } while (cVar1 == ' ' || cVar1 == '\t');
    }
    if (cVar1 != '\0') {
      pcVar6 = pcVar4;
      if (cVar1 != '\t' && cVar1 != ' ') {
        do {
          pcVar6 = pcVar6 + 1;
          cVar1 = *pcVar6;
          if (cVar1 == '\0') goto LAB_004606a4;
        } while (cVar1 != ' ' && cVar1 != '\t');
      }
      *pcVar6 = '\0';
    }
LAB_004606a4:
    uVar5 = FUN_00460308(pcVar4);
    param_2[1] = uVar5;
    if (extraout_x9 == (char *)0x0) goto LAB_00460594;
    cVar1 = *extraout_x9;
    pcVar4 = extraout_x9;
    if (cVar1 == ' ' || cVar1 == '\t') {
      do {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      } while (cVar1 == '\t' || cVar1 == ' ');
    }
    if (cVar1 == '\0') {
LAB_00460714:
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar6 = pcVar4;
      if (cVar1 != ' ' && cVar1 != '\t') {
        do {
          pcVar6 = pcVar6 + 1;
          cVar1 = *pcVar6;
          if (cVar1 == '\0') goto LAB_00460714;
        } while (cVar1 != ' ' && cVar1 != '\t');
      }
      pcVar7 = pcVar6 + 1;
      *pcVar6 = '\0';
    }
    uVar5 = FUN_00460308(pcVar7,pcVar4);
    param_2[2] = uVar5;
    if (extraout_x8_00 == (char *)0x0) goto LAB_00460800;
    cVar1 = *extraout_x8_00;
    pcVar4 = extraout_x8_00;
    if (cVar1 == '\t' || cVar1 == ' ') {
      do {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      } while (cVar1 == ' ' || cVar1 == '\t');
    }
    if (cVar1 != '\0') {
      pcVar6 = pcVar4;
      if (cVar1 != ' ' && cVar1 != '\t') {
        do {
          pcVar6 = pcVar6 + 1;
          cVar1 = *pcVar6;
          if (cVar1 == '\0') goto LAB_004607a4;
        } while (cVar1 != ' ' && cVar1 != '\t');
      }
      *pcVar6 = '\0';
    }
LAB_004607a4:
    uVar5 = FUN_00460308(pcVar4);
    param_2[3] = uVar5;
    if ((extraout_x9_00 != 0) &&
       (iVar2 = FUN_00429850(extraout_x9_00," %d %d ",param_2 + 4,(long)param_2 + 0x24), iVar2 != 0)
       ) {
      if (iVar2 != 1) {
        return param_2;
      }
      goto LAB_004605a0;
    }
  }
  *(undefined4 *)(param_2 + 4) = 0;
LAB_004605a0:
  *(undefined4 *)((long)param_2 + 0x24) = 0;
  return param_2;
}

