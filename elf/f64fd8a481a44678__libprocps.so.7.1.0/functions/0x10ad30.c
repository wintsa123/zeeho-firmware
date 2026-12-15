// 功能：功能未能确认；可见对 time、localtime 的调用。
// rea decompile_all
// name: sprint_uptime
// address: 0x10ad30
// body: available
// range: 0x10ad30-0x10b1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * sprint_uptime(int param_1)

{
  char *param4;
  uint param3;
  uint param3_00;
  int iVar1;
  int iVar2;
  int iVar3;
  tm *ptVar4;
  char *pcVar5;
  short *psVar6;
  char *pcVar7;
  int unaff_w23;
  int iVar8;
  int unaff_w25;
  int unaff_w26;
  time_t tStack_18;
  double local_10;
  undefined1 auStack_8 [8];
  
  if (param_1 == 0) {
    time(&tStack_18);
    ptVar4 = localtime(&tStack_18);
    iVar1 = sprintf(&DAT_00131020," %02d:%02d:%02d ",ptVar4->tm_hour,ptVar4->tm_min,ptVar4->tm_sec);
  }
  else {
    DAT_00131020 = 0;
    iVar1 = 0;
  }
  uptime(&local_10,auStack_8);
  iVar8 = (int)local_10;
  if (param_1 == 0) {
    iVar8 = iVar8 / 0x15180;
  }
  else {
    unaff_w26 = iVar8 / 0x12cc0300;
    unaff_w25 = (iVar8 / 0x1e13380) % 10;
    unaff_w23 = (iVar8 / 0x93a80) % 0x34;
    iVar8 = (iVar8 / 0x15180) % 7;
  }
  iVar1 = iVar1 + 3;
  pcVar5 = strcat(&DAT_00131020,"up ");
  if ((param_1 == 0) && (iVar8 != 0)) {
    pcVar7 = "";
    if (iVar8 != 1) {
      pcVar7 = "s";
    }
    iVar2 = sprintf(pcVar5 + iVar1,"%d day%s, ",iVar8,pcVar7);
    iVar1 = iVar1 + iVar2;
  }
  param3 = ((int)local_10 / 0x3c) % 0x3c;
  param3_00 = ((int)local_10 / 0xe10) % 0x18;
  if (param_1 == 0) {
    if (param3_00 == 0) {
      iVar8 = sprintf(&DAT_00131020 + iVar1,"%d min, ",param3);
    }
    else {
      iVar8 = sprintf(&DAT_00131020 + iVar1,"%2d:%02d, ",(ulong)param3_00,(ulong)param3);
    }
    setutent();
    iVar2 = 0;
    while (psVar6 = (short *)getutent(), psVar6 != (short *)0x0) {
      if ((*psVar6 == 7) && ((char)psVar6[0x16] != '\0')) {
        iVar2 = iVar2 + 1;
      }
    }
    endutent();
    pcVar5 = "s";
    if (iVar2 == 1) {
      pcVar5 = "";
    }
    iVar2 = sprintf(&DAT_00131020 + (iVar1 + iVar8),"%2d user%s, ",iVar2,pcVar5);
    loadavg(&DAT_00131120,&DAT_00131128,&DAT_00131130);
    sprintf(&DAT_00131020 + (iVar1 + iVar8 + iVar2)," load average: %.2f, %.2f, %.2f",DAT_00131120,
            DAT_00131128,DAT_00131130);
    goto LAB_0010af10;
  }
  if (unaff_w26 == 0) {
    if (unaff_w25 != 0) {
      pcVar5 = "";
      iVar2 = 0;
      goto LAB_0010aff0;
    }
    if (unaff_w23 != 0) {
      pcVar5 = "";
      iVar2 = 0;
      goto LAB_0010b07c;
    }
    if (iVar8 != 0) {
      pcVar7 = "";
      pcVar5 = &DAT_00131020 + iVar1;
      iVar2 = 0;
      goto LAB_0010b038;
    }
    iVar2 = 0;
    if (param3_00 != 0) {
      pcVar5 = "";
      iVar2 = 0;
      goto LAB_0010b0c4;
    }
  }
  else {
    pcVar5 = "decade";
    if (1 < unaff_w26) {
      pcVar5 = "decades";
    }
    iVar2 = sprintf(&DAT_00131020 + iVar1,"%d %s",unaff_w26,pcVar5);
    iVar1 = iVar1 + iVar2;
    if (unaff_w25 == 0) {
      if (unaff_w23 == 0) {
        if (iVar8 == 0) {
          iVar2 = 1;
          goto LAB_0010b0b0;
        }
        pcVar5 = &DAT_00131020 + iVar1;
        iVar2 = 1;
      }
      else {
        iVar2 = 1;
LAB_0010b074:
        pcVar5 = ", ";
LAB_0010b07c:
        pcVar7 = "week";
        if (1 < unaff_w23) {
          pcVar7 = "weeks";
        }
        iVar2 = iVar2 + 1;
        iVar3 = sprintf(&DAT_00131020 + iVar1,"%s%d %s",pcVar5,unaff_w23,pcVar7);
        iVar1 = iVar1 + iVar3;
        if (iVar8 == 0) goto LAB_0010b0b0;
        pcVar5 = &DAT_00131020 + iVar1;
      }
LAB_0010b030:
      pcVar7 = ", ";
LAB_0010b038:
      param4 = "day";
      if (1 < iVar8) {
        param4 = "days";
      }
      iVar2 = iVar2 + 1;
      iVar8 = sprintf(pcVar5,"%s%d %s",pcVar7,iVar8,param4);
      iVar1 = iVar1 + iVar8;
    }
    else {
      pcVar5 = ", ";
      iVar2 = 1;
LAB_0010aff0:
      pcVar7 = "year";
      if (1 < unaff_w25) {
        pcVar7 = "years";
      }
      iVar2 = iVar2 + 1;
      iVar3 = sprintf(&DAT_00131020 + iVar1,"%s%d %s",pcVar5,unaff_w25,pcVar7);
      iVar1 = iVar1 + iVar3;
      if (unaff_w23 != 0) goto LAB_0010b074;
      if (iVar8 != 0) {
        pcVar5 = &DAT_00131020 + iVar1;
        goto LAB_0010b030;
      }
    }
LAB_0010b0b0:
    if (param3_00 != 0) {
      pcVar5 = ", ";
LAB_0010b0c4:
      pcVar7 = "hour";
      if (1 < (int)param3_00) {
        pcVar7 = "hours";
      }
      iVar2 = iVar2 + 1;
      iVar8 = sprintf(&DAT_00131020 + iVar1,"%s%d %s",pcVar5,param3_00,pcVar7);
      iVar1 = iVar1 + iVar8;
    }
  }
  if ((param3 != 0) || (local_10 < 60.0)) {
    pcVar5 = "";
    if (iVar2 != 0) {
      pcVar5 = ", ";
    }
    pcVar7 = "minute";
    if (param3 != 1) {
      pcVar7 = "minutes";
    }
    sprintf(&DAT_00131020 + iVar1,"%s%d %s",pcVar5,param3,pcVar7);
  }
LAB_0010af10:
  return &DAT_00131020;
}

