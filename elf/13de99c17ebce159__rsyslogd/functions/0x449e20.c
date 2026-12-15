// 功能：功能未能确认；可见对 dbgprintf、setProtocolVersion 的调用。
// rea decompile_all
// name: FUN_00449e20
// address: 0x449e20
// body: available
// range: 0x449e20-0x44a13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00449e20(long param_1)

{
  undefined8 *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  char *__s;
  size_t sVar5;
  char *pcVar6;
  int local_c;
  char *local_8;
  
  sVar3 = *(short *)(param_1 + 0x52);
  local_c = *(int *)(param_1 + 0x5c) - (int)sVar3;
  local_8 = (char *)(*(long *)(param_1 + 0x70) + (long)sVar3);
  if (((local_c < 2) || (*(char *)(*(long *)(param_1 + 0x70) + (long)sVar3) != '1')) ||
     (local_8[1] != ' ')) {
    return 0xfffff790;
  }
  if (Debug != 0) {
    dbgprintf("Message has RFC5424/syslog-protocol format.\n");
  }
  setProtocolVersion(param_1,1);
  pcVar6 = local_8;
  local_8 = local_8 + 2;
  iVar4 = local_c + -1;
  local_c = local_c + -2;
  __s = malloc((long)iVar4);
  if (__s == (char *)0x0) {
    return 0xfffffffa;
  }
  puVar1 = (undefined8 *)(param_1 + 0x124);
  if (((local_c < 2) || (pcVar6[2] != '-')) || (pcVar6[3] != ' ')) {
    iVar4 = (*DAT_0048a2d0)(puVar1,&local_8,&local_c);
    if (iVar4 != 0) {
      if (Debug != 0) {
        dbgprintf("no TIMESTAMP detected!\n");
      }
      goto LAB_0044a038;
    }
    if ((*(uint *)(param_1 + 0x58) >> 2 & 1) != 0) {
      *puVar1 = *(undefined8 *)(param_1 + 0x110);
      *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_1 + 0x118);
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x120);
    }
  }
  else {
    *puVar1 = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_1 + 0x118);
    local_8 = pcVar6 + 4;
    local_c = local_c + -2;
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x120);
  }
  FUN_00449be0(&local_8,__s,&local_c);
  sVar5 = strlen(__s);
  MsgSetHOSTNAME(param_1,__s,sVar5 & 0xffffffff);
  FUN_00449be0(&local_8,__s,&local_c);
  MsgSetAPPNAME(param_1,__s);
  FUN_00449be0(&local_8,__s,&local_c);
  MsgSetPROCID(param_1,__s);
  FUN_00449be0(&local_8,__s,&local_c);
  MsgSetMSGID(param_1,__s);
  if ((local_c != 0) && (cVar2 = *local_8, cVar2 == '[' || cVar2 == '-')) {
    if (cVar2 == '-') {
      pcVar6 = __s + 1;
      local_8 = local_8 + 1;
      local_c = local_c + -1;
      *__s = '-';
LAB_00449fcc:
      if (0 < local_c) {
LAB_00449fd4:
        if (*local_8 == ' ') {
          local_8 = local_8 + 1;
          local_c = local_c + -1;
        }
      }
    }
    else {
      pcVar6 = __s;
      while (1 < local_c) {
        cVar2 = *local_8;
        if (cVar2 == '\\') {
          if (local_8[1] != ']') goto LAB_0044a118;
          local_c = local_c + -2;
          *pcVar6 = '\\';
          pcVar6[1] = local_8[1];
          pcVar6 = pcVar6 + 2;
          local_8 = local_8 + 2;
        }
        else {
          if ((cVar2 == ']') && (local_8[1] == ' ')) {
            *pcVar6 = ']';
            local_8 = local_8 + 2;
            local_c = local_c + -2;
            pcVar6 = pcVar6 + 1;
            goto LAB_00449fcc;
          }
LAB_0044a118:
          local_8 = local_8 + 1;
          *pcVar6 = cVar2;
          local_c = local_c + -1;
          pcVar6 = pcVar6 + 1;
        }
      }
      if (local_c != 1) goto LAB_00449fcc;
      if (*local_8 != ']') goto LAB_00449fd4;
      *pcVar6 = ']';
      local_8 = local_8 + 1;
      pcVar6 = pcVar6 + 1;
      local_c = 0;
    }
    *pcVar6 = '\0';
  }
  MsgSetStructuredData(param_1,__s);
LAB_0044a038:
  MsgSetMSGoffs(param_1,(long)local_8 - *(long *)(param_1 + 0x70));
  free(__s);
  return 0;
}

