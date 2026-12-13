// 功能：功能未能确认；可见对 getenv、strtol 的调用。
// rea decompile_all
// name: usbi_log_v
// address: 0x105290
// body: available
// range: 0x105290-0x10555b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * usbi_log_v(int *param_1,uint param_2,char *param_3,char *param_4,undefined8 *param_5)

{
  int iVar1;
  FILE *__stream;
  uint uVar2;
  int iVar3;
  size_t __maxlen;
  int iVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  timeval local_410;
  char local_400 [1024];
  
  if ((param_1 == (int *)0x0) &&
     (param_1 = usbi_default_context, usbi_default_context == (int *)0x0)) {
    pcVar7 = getenv("LIBUSB_DEBUG");
    if (pcVar7 == (char *)0x0) {
      return (int *)0x0;
    }
    param_1 = (int *)strtol(pcVar7,(char **)0x0,10);
    iVar3 = (int)param_1;
  }
  else {
    iVar3 = *param_1;
  }
  if (iVar3 == 0) {
    return param_1;
  }
  if (param_2 == 2 && iVar3 < 2) {
    return param_1;
  }
  if (param_2 == 3 && iVar3 < 3) {
    return param_1;
  }
  if (param_2 == 4 && iVar3 < 4) {
    return param_1;
  }
  gettimeofday(&local_410,(__timezone_ptr_t)0x0);
  if ((iVar3 == 4) && (DAT_00126480 == 0)) {
    DAT_00126480 = 1;
    fwrite("[timestamp] [threadID] facility level [function call] <message>\n",1,0x40,_stderr);
    fwrite("--------------------------------------------------------------------------------\n",1,
           0x51,_stderr);
  }
  if (local_410.tv_usec < DAT_00126490) {
    local_410.tv_sec = local_410.tv_sec + -1;
    local_410.tv_usec = local_410.tv_usec + 1000000;
  }
  lVar5 = local_410.tv_usec - DAT_00126490;
  lVar6 = local_410.tv_sec - DAT_00126488;
  if (param_2 == 2) {
    pcVar7 = "warning";
    goto LAB_001053ac;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      return &DAT_00126480;
    }
    pcVar7 = "error";
    if (param_2 == 1) goto LAB_001053ac;
  }
  else {
    if (param_2 == 3) {
      pcVar7 = "info";
      goto LAB_001053ac;
    }
    pcVar7 = "debug";
    if (param_2 == 4) goto LAB_001053ac;
  }
  pcVar7 = "unknown";
LAB_001053ac:
  local_410.tv_sec = lVar6;
  local_410.tv_usec = lVar5;
  if (iVar3 == 4) {
    uVar2 = usbi_get_tid();
    uVar2 = snprintf(local_400,0x400,"[%2d.%06d] [%08x] libusb: %s [%s] ",(int)lVar6,(int)lVar5,
                     uVar2,pcVar7,param_3);
  }
  else {
    uVar2 = snprintf(local_400,0x400,"libusb: %s [%s] ",pcVar7,param_3);
  }
  if (uVar2 < 0x400) {
    lVar5 = (long)(int)uVar2;
    __maxlen = 0x400 - lVar5;
    pcVar7 = local_400 + lVar5;
  }
  else {
    __maxlen = 0x400;
    lVar5 = 0;
    uVar2 = 0;
    pcVar7 = local_400;
  }
  local_430 = *param_5;
  uStack_428 = param_5[1];
  local_400[(int)uVar2] = '\0';
  local_420 = param_5[2];
  uStack_418 = param_5[3];
  iVar3 = vsnprintf(pcVar7,__maxlen,param_4,&local_430);
  __stream = _stderr;
  if ((iVar3 < 0) || (iVar4 = uVar2 + iVar3, 0x3ff < iVar4)) {
    iVar3 = 0x400 - uVar2;
    iVar4 = uVar2 + iVar3;
  }
  iVar1 = (iVar3 + 0x3fe) - iVar4;
  if ((long)iVar4 + 2U < 0x400) {
    iVar1 = iVar3;
  }
  pcVar7 = local_400 + lVar5 + iVar1;
  pcVar7[0] = '\n';
  pcVar7[1] = '\0';
  uVar2 = fputs(local_400,__stream);
  return (int *)(ulong)uVar2;
}

