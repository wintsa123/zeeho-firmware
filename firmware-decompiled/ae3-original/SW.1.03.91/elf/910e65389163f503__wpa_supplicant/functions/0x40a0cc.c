// 功能：功能未能确认；可见对 strncmp、strlen 的调用。
// rea decompile_all
// name: FUN_0040a0cc
// address: 0x40a0cc
// body: available
// range: 0x40a0cc-0x40a30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040a0cc(undefined8 param_1,long param_2,char *param_3)

{
  int iVar1;
  ulonglong param3;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *__s;
  uint local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  
  pcVar8 = &local_8;
  iVar1 = FUN_004149cc(param_2,pcVar8);
  if (iVar1 != 0) {
    return -1;
  }
  if (((((local_8 == '\0') && (local_7 == '\0')) && (local_6 == '\0')) &&
      ((local_5 == '\0' && (local_4 == '\0')))) && (local_3 == '\0')) {
    pcVar8 = (char *)0x0;
  }
  if (*(char *)(param_2 + 0x11) != ' ') {
    return -1;
  }
  pcVar2 = (char *)(param_2 + 0x12);
  iVar1 = strncmp(pcVar2,"upnp ",5);
  if (iVar1 == 0) {
    iVar1 = FUN_00414b54(param_2 + 0x17,&local_c,1);
    if (iVar1 < 0) {
      return -1;
    }
    if (*(char *)(param_2 + 0x19) != ' ') {
      return -1;
    }
    param3 = FUN_00436594(param_1,pcVar8,(undefined1)local_c,param_2 + 0x1a);
    goto LAB_0040a1ac;
  }
  iVar1 = strncmp(pcVar2,"asp ",4);
  if (iVar1 != 0) {
    sVar4 = strlen(pcVar2);
    if ((sVar4 & 1) != 0) {
      return -1;
    }
    uVar5 = sVar4 >> 1;
    lVar6 = FUN_00416fcc(uVar5);
    if (lVar6 == 0) {
      return -1;
    }
    uVar7 = FUN_00417188(lVar6,uVar5);
    iVar1 = FUN_00414b54(pcVar2,uVar7,uVar5);
    if (iVar1 < 0) {
      FUN_0041711c(lVar6);
      return -1;
    }
    param3 = FUN_00436574(param_1,pcVar8,lVar6);
    FUN_0041711c(lVar6);
    goto LAB_0040a1ac;
  }
  iVar1 = __isoc99_sscanf((char *)(param_2 + 0x16),"%x",&local_c);
  if (iVar1 != 1) {
    return -1;
  }
  if (0xff < local_c) {
    return -1;
  }
  pcVar2 = strchr((char *)(param_2 + 0x16),0x20);
  if (pcVar2 == (char *)0x0) {
    return -1;
  }
  if ((pcVar2[1] & 0xdfU) == 0) {
    return -1;
  }
  pcVar3 = strchr(pcVar2 + 1,0x20);
  if (pcVar3 == (char *)0x0) {
LAB_0040a244:
    __s = (char *)0x0;
  }
  else {
    *pcVar3 = '\0';
    __s = pcVar3 + 1;
    if ((__s == (char *)0x0) || ((pcVar3[1] & 0xdfU) == 0)) goto LAB_0040a244;
    sVar4 = strlen(__s);
    uVar5 = FUN_00415a98(__s,sVar4,__s,sVar4);
    if (0xff < uVar5) {
      return -1;
    }
  }
  param3 = FUN_00436650(param_1,pcVar8,(undefined1)local_c,pcVar2 + 1,__s);
LAB_0040a1ac:
  if (param3 == 0) {
    return -1;
  }
  iVar1 = snprintf(param_3,0x1000,"%llx",param3);
  return iVar1;
}

