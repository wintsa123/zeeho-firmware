// 功能：功能未能确认；可见对 strncpy、snprintf 的调用。
// rea decompile_all
// name: FUN_0040717c
// address: 0x40717c
// body: available
// range: 0x40717c-0x40772b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40769c to 0x402950 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040717c(ulong param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  
  if (DAT_004257c4 != 0) {
    return param_1;
  }
  if (DAT_00425b7c == 0) {
    lVar6 = *(long *)(cur_term + 0x20);
    pcVar4 = *(char **)(lVar6 + 0x30);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar4 = strncpy(&DAT_0042558e,pcVar4,0x20);
    pcVar4[0x1f] = '\0';
    pcVar4 = *(char **)(lVar6 + 0x38);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar2 = strncpy(&DAT_00425b80,pcVar4,0x20);
    pcVar2[0x1f] = '\0';
    pcVar2 = *(char **)(lVar6 + 0x28);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "";
    }
    pcVar2 = strncpy(&DAT_00425ba0,pcVar2,0x20);
    pcVar2[0x1f] = '\0';
    snprintf(&DAT_00425bc0,0x20,"\n%s",pcVar4);
    lVar6 = cur_term;
    lVar5 = *(long *)(cur_term + 0x20);
    pcVar4 = *(char **)(lVar5 + 0xa0);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar4 = strncpy(&DAT_00425be0,pcVar4,0x20);
    pcVar4[0x1f] = '\0';
    pcVar4 = *(char **)(lVar5 + 0x80);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar4 = strncpy(&DAT_00425784,pcVar4,0x20);
    pcVar4[0x1f] = '\0';
    pcVar4 = *(char **)(lVar5 + 0x68);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar4 = strncpy(&DAT_00425c00,pcVar4,0x20);
    pcVar4[0x1f] = '\0';
    pcVar4 = *(char **)(lVar5 + 0x60);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar4 = strncpy(&DAT_00425c20,pcVar4,0x20);
    pcVar4[0x1f] = '\0';
    pcVar4 = *(char **)(lVar5 + 0x138);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar4 = strncpy(&DAT_00425b3c,pcVar4,0x20);
    pcVar4[0x1f] = '\0';
    pcVar4 = *(char **)(lVar5 + 0x110);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar4 = strncpy(&DAT_00425b5c,pcVar4,0x20);
    pcVar4[0x1f] = '\0';
    if (*(char *)(*(long *)(lVar6 + 0x10) + 4) == '\0') {
      pcVar4 = *(char **)(lVar5 + 0x4c0);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "";
      }
      pcVar4 = strncpy(&DAT_00425b18,pcVar4,0x20);
      pcVar4[0x1f] = '\0';
      pcVar4 = *(char **)(lVar5 + 0x4b8);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "";
      }
      pcVar4 = strncpy(&DAT_004257a4,pcVar4,0x20);
      pcVar4[0x1f] = '\0';
      if ((DAT_00425b18 == '\0') || (DAT_004257a4 == '\0')) {
        DAT_004257a4 = '\0';
        DAT_00425b18 = '\0';
        if (*(char *)(*(long *)(lVar6 + 0x10) + 1) != '\0') {
          DAT_004258c8 = 1;
        }
      }
      putp(&DAT_00425b18);
    }
    pcVar4 = *(char **)(*(long *)(cur_term + 0x20) + 0x948);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    snprintf(&DAT_0042556c,0x20,"%s%s",&DAT_00425b3c,pcVar4);
    snprintf(&DAT_00425c40,0x20,"%s%s",&DAT_0042556c,&DAT_0042558e);
    lVar6 = tgoto(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x50),1);
    if (lVar6 != 0) {
      DAT_0042573c = 1;
    }
    DAT_00425b7c = 1;
  }
  uVar1 = *(uint *)(param_1 + 0xcc);
  pcVar4 = (char *)(param_1 + 0x308);
  if ((uVar1 >> 3 & 1) == 0) {
    pcVar2 = *(char **)(*(long *)(cur_term + 0x20) + 0xd8);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "";
    }
  }
  else {
    pcVar2 = &DAT_00425b3c;
  }
  strncpy(pcVar4,pcVar2,0x20);
  *(undefined1 *)(param_1 + 0x327) = 0;
  pcVar2 = (char *)(param_1 + 0x2c8);
  if (((uVar1 >> 0xb & 1) == 0) || (*(short *)(*(long *)(cur_term + 0x18) + 0x1a) < 1)) {
    *(undefined1 *)(param_1 + 0x188) = 0;
    strncpy((char *)(param_1 + 0x1c8),&DAT_00425b5c,0x40);
    *(undefined1 *)(param_1 + 0x207) = 0;
    strncpy((char *)(param_1 + 0x208),pcVar4,0x40);
    *(undefined1 *)(param_1 + 0x247) = 0;
    strncpy((char *)(param_1 + 0x248),&DAT_00425b5c,0x40);
    *(undefined1 *)(param_1 + 0x287) = 0;
    strncpy(pcVar2,&DAT_00425b3c,0x40);
    *(undefined1 *)(param_1 + 0x307) = 0;
  }
  else {
    pcVar3 = (char *)tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0xb38),
                           *(undefined4 *)(param_1 + 0xdc),0,0,0,0,0,0,0,0);
    strncpy((char *)(param_1 + 0x188),pcVar3,0x40);
    *(undefined1 *)(param_1 + 0x1c7) = 0;
    pcVar3 = (char *)tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0xb38),
                           *(undefined4 *)(param_1 + 0xe0),0,0,0,0,0,0,0,0);
    snprintf((char *)(param_1 + 0x1c8),0x40,"%s%s",pcVar3,&DAT_00425b5c);
    pcVar3 = (char *)tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0xb38),
                           *(undefined4 *)(param_1 + 0xe0),0,0,0,0,0,0,0,0);
    snprintf((char *)(param_1 + 0x208),0x40,"%s%s",pcVar3,pcVar4);
    pcVar3 = (char *)tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0xb38),
                           *(undefined4 *)(param_1 + 0xe4),0,0,0,0,0,0,0,0);
    snprintf((char *)(param_1 + 0x248),0x40,"%s%s",pcVar3,&DAT_00425b5c);
    pcVar3 = (char *)tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0xb38),
                           *(undefined4 *)(param_1 + 0xe8),0,0,0,0,0,0,0,0);
    snprintf(pcVar2,0x40,"%s%s",&DAT_0042556c,pcVar3);
  }
  if ((*(uint *)(param_1 + 0xcc) >> 10 & 1) == 0) {
    pcVar4 = &DAT_00425b5c;
  }
  uVar1 = snprintf((char *)(param_1 + 0x288),0x40,"%s%s",pcVar2,pcVar4);
  return (ulong)uVar1;
}

