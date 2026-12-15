// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00408704
// address: 0x408704
// body: available
// range: 0x408704-0x408a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00408704(char *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  char *pcVar1;
  int iVar2;
  char *param0;
  ulong param1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  uint local_24;
  uint local_20;
  
  iVar2 = snprintf(param_1,param_2 - (long)param_1,"[%s-",param_3);
  if (iVar2 < 0) {
    return param_1;
  }
  if ((ulong)(param_2 - (long)param_1) <= (ulong)(long)iVar2) {
    return param_1;
  }
  param_1 = param_1 + iVar2;
  param1 = param_2 - (long)param_1;
  iVar2 = FUN_00424318(param_4,param_5,auStack_30);
  if (iVar2 < 0) {
    snprintf(param_1,param1,"?]");
    if (param1 < 3) {
      return param_1;
    }
    return param_1 + 2;
  }
  if ((local_24 & 1) == 0) {
    param0 = param_1;
  }
  else {
    snprintf(param_1,param1,"%sEAP","");
    if (param1 < 4) {
      return param_1;
    }
    param0 = param_1 + 3;
  }
  if ((local_24 >> 1 & 1) != 0) {
    pcVar1 = "+";
    if (param0 == param_1) {
      pcVar1 = "";
    }
    iVar2 = snprintf(param0,param_2 - (long)param0,"%sPSK",pcVar1);
    if ((ulong)(param_2 - (long)param0) <= (ulong)(long)iVar2) goto LAB_0040878c;
    param0 = param0 + iVar2;
  }
  if ((local_24 >> 4 & 1) != 0) {
    pcVar1 = "+";
    if (param0 == param_1) {
      pcVar1 = "";
    }
    iVar2 = snprintf(param0,param_2 - (long)param0,"%sNone",pcVar1);
    if ((ulong)(param_2 - (long)param0) <= (ulong)(long)iVar2) goto LAB_0040878c;
    param0 = param0 + iVar2;
  }
  if ((local_24 >> 10 & 1) != 0) {
    pcVar1 = "+";
    if (param0 == param_1) {
      pcVar1 = "";
    }
    iVar2 = snprintf(param0,param_2 - (long)param0,"%sSAE",pcVar1);
    if ((ulong)(param_2 - (long)param0) <= (ulong)(long)iVar2) goto LAB_0040878c;
    param0 = param0 + iVar2;
  }
  if ((local_24 >> 5 & 1) != 0) {
    pcVar1 = "+";
    if (param0 == param_1) {
      pcVar1 = "";
    }
    iVar2 = snprintf(param0,param_2 - (long)param0,"%sFT/EAP",pcVar1);
    if ((ulong)(param_2 - (long)param0) <= (ulong)(long)iVar2) goto LAB_0040878c;
    param0 = param0 + iVar2;
  }
  if ((local_24 >> 6 & 1) != 0) {
    pcVar1 = "+";
    if (param0 == param_1) {
      pcVar1 = "";
    }
    iVar2 = snprintf(param0,param_2 - (long)param0,"%sFT/PSK",pcVar1);
    if ((ulong)(param_2 - (long)param0) <= (ulong)(long)iVar2) goto LAB_0040878c;
    param0 = param0 + iVar2;
  }
  if ((local_24 >> 0xb & 1) != 0) {
    pcVar1 = "+";
    if (param0 == param_1) {
      pcVar1 = "";
    }
    iVar2 = snprintf(param0,param_2 - (long)param0,"%sFT/SAE",pcVar1);
    if ((ulong)(param_2 - (long)param0) <= (ulong)(long)iVar2) goto LAB_0040878c;
    param0 = param0 + iVar2;
  }
  if ((local_24 >> 0xf & 1) != 0) {
    pcVar1 = "+";
    if (param0 == param_1) {
      pcVar1 = "";
    }
    iVar2 = snprintf(param0,param_2 - (long)param0,"%sOSEN",pcVar1);
    if ((ulong)(param_2 - (long)param0) <= (ulong)(long)iVar2) goto LAB_0040878c;
    param0 = param0 + iVar2;
  }
  snprintf(param0,param_2 - (long)param0,"-");
  if (1 < (ulong)(param_2 - (long)param0)) {
    param0 = param0 + 1;
    iVar2 = FUN_00427794(param0,param_2,local_2c,&DAT_004e7c3f);
    if (-1 < iVar2) {
      param0 = param0 + iVar2;
    }
  }
  if ((local_20 & 1) != 0) {
    snprintf(param0,param_2 - (long)param0,"-preauth");
    if ((ulong)(param_2 - (long)param0) < 9) {
      return param0;
    }
    param0 = param0 + 8;
  }
  snprintf(param0,param_2 - (long)param0,"]");
  if (1 < (ulong)(param_2 - (long)param0)) {
    param0 = param0 + 1;
  }
LAB_0040878c:
  return param0;
}

