// 功能：功能未能确认；可见对 getpeername、getsockname 的调用。
// rea decompile_all
// name: FUN_001241cc
// address: 0x1241cc
// body: available
// range: 0x1241cc-0x124383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001241cc(undefined8 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  socklen_t local_184;
  sockaddr asStack_180 [8];
  sockaddr asStack_100 [8];
  undefined1 auStack_80 [128];
  
  if (*(int *)((long)param_1 + 0xbc) == 2) {
    return;
  }
  if ((*(uint *)((long)param_1 + 0x39c) & 0x8000002) == 0) {
    uVar6 = *param_1;
    local_184 = 0x80;
    iVar2 = getpeername(param_2,asStack_180,&local_184);
    if (iVar2 == 0) {
      local_184 = 0x80;
      memset(asStack_100,0,0x80);
      iVar2 = getsockname(param_2,asStack_100,&local_184);
      if (iVar2 == 0) {
        cVar1 = FUN_00123f60(asStack_180,(undefined8 *)((long)param_1 + 0x1a2),param_1 + 0x3a);
        if (cVar1 == '\0') {
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          uVar4 = FUN_00129e20(iVar2,auStack_80,0x80);
          pcVar5 = "ssrem inet_ntop() failed with errno %d: %s";
        }
        else {
          param_1[0x11] = *(undefined8 *)((long)param_1 + 0x1a2);
          param_1[0x12] = *(undefined8 *)((long)param_1 + 0x1aa);
          param_1[0x13] = *(undefined8 *)((long)param_1 + 0x1b2);
          param_1[0x14] = *(undefined8 *)((long)param_1 + 0x1ba);
          param_1[0x15] = *(undefined8 *)((long)param_1 + 0x1c2);
          *(undefined8 *)((long)param_1 + 0xae) = param_1[0x39];
          cVar1 = FUN_00123f60(asStack_100,param_1 + 0x3b,param_1 + 0x41);
          if (cVar1 != '\0') goto LAB_00124374;
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          uVar4 = FUN_00129e20(iVar2,auStack_80,0x80);
          pcVar5 = "ssloc inet_ntop() failed with errno %d: %s";
        }
      }
      else {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        uVar4 = FUN_00129e20(iVar2,auStack_80,0x80);
        pcVar5 = "getsockname() failed with errno %d: %s";
      }
    }
    else {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      uVar4 = FUN_00129e20(iVar2,auStack_80,0x80);
      pcVar5 = "getpeername() failed with errno %d: %s";
    }
    FUN_00113d60(uVar6,pcVar5,iVar2,uVar4);
  }
  else {
LAB_00124374:
    FUN_00124140(param_1);
  }
  return;
}

