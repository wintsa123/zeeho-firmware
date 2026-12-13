// 功能：功能未能确认；可见对 strcpy、curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_00110cac
// address: 0x110cac
// body: available
// range: 0x110cac-0x110e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00110cac(long *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char acStack_90 [8];
  long local_88;
  undefined1 auStack_80 [128];
  
  FUN_001251b0(param_1,0);
  iVar2 = FUN_00134138(param_1,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*(char *)((long)param_1 + 0x39e) < '\0') {
    return 0;
  }
  if (((int)param_1[0x2f] == 2) && ((char)param_1[0x73] == '\0')) {
    return 0;
  }
  cVar1 = FUN_00133744(param_1);
  if (cVar1 != '\0') {
    return 0;
  }
  lVar4 = *param_1;
  if ((*(byte *)(lVar4 + 0xf26) >> 5 & 1) != 0) {
    if ((*(byte *)((long)param_1 + 0x39d) >> 2 & 1) == 0) {
      pcVar3 = "TCP4";
    }
    else {
      pcVar3 = "TCP6";
    }
    pcVar3 = strcpy(acStack_90,pcVar3);
    curl_msnprintf(auStack_80,0x80,"PROXY %s %s %s %li %li\r\n",pcVar3,lVar4 + 0x1670,lVar4 + 0x1638
                   ,*(undefined8 *)(lVar4 + 0x16a0),*(undefined8 *)(lVar4 + 0x1668));
    local_88 = FUN_00110774();
    if (local_88 == 0) {
      return 0x1b;
    }
    iVar2 = FUN_00110bbc(&local_88,auStack_80);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_001108c0(&local_88,param_1,*param_1 + 0x1608,0,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if ((*(uint *)(param_1[0x79] + 0x80) >> 1 & 1) == 0) {
    *param_2 = 1;
    return 0;
  }
  iVar2 = FUN_0010f948(param_1,param_2);
  return iVar2;
}

