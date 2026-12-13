// 功能：功能未能确认；可见对 recvfrom、__errno_location 的调用。
// rea decompile_all
// name: FUN_0048fd78
// address: 0x48fd78
// body: available
// range: 0x48fd78-0x48fed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048fd78(long *param_1)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  socklen_t local_184;
  sockaddr asStack_180 [8];
  char acStack_100 [256];
  
  local_184 = 0x80;
  if ((int)param_1[1] != -1) {
    while( true ) {
      FUN_004161dc(2,"CTRL_IFACE - %s - wait for monitor to attach",*param_1 + 0x54);
      FUN_0041c4e8((int)param_1[1]);
      sVar2 = recvfrom((int)param_1[1],acStack_100,0xff,0,asStack_180,&local_184);
      if ((int)sVar2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        pcVar6 = "recvfrom(ctrl_iface): %s";
        uVar5 = 5;
        goto LAB_0048fe04;
      }
      acStack_100[(int)sVar2] = '\0';
      iVar1 = strcmp(acStack_100,"ATTACH");
      if (iVar1 != 0) goto LAB_0048fe9c;
      iVar1 = FUN_0048894c(param_1 + 2,asStack_180,local_184,0);
      if (iVar1 == 0) break;
LAB_0048fe9c:
      sVar2 = sendto((int)param_1[1],"FAIL\n",5,0,asStack_180,local_184);
      if (sVar2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        pcVar6 = "ctrl_iface sendto failed: %s";
        uVar5 = 2;
LAB_0048fe04:
        FUN_004161dc(uVar5,pcVar6,pcVar4);
      }
    }
    sVar2 = sendto((int)param_1[1],&DAT_004f445e,3,0,asStack_180,local_184);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_004161dc(2,"ctrl_iface sendto failed: %s",pcVar4);
    }
  }
  return;
}

