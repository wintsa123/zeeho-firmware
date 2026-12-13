// 功能：功能未能确认；可见对 getpid、strcpy 的调用。
// rea decompile_all
// name: FUN_0042f128
// address: 0x42f128
// body: available
// range: 0x42f128-0x42f293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042f128(undefined8 param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  long *plVar5;
  uint local_94;
  char acStack_90 [10];
  char acStack_86 [6];
  undefined1 auStack_80 [128];
  
  DAT_004be068._4_4_ = getpid();
  DAT_004be078._4_4_ = 9;
  plVar5 = param_2;
  do {
    do {
      plVar5 = plVar5 + 1;
      pcVar4 = (char *)*plVar5;
      if (pcVar4 == (char *)0x0) goto LAB_0042f17c;
    } while (*pcVar4 != '-');
    if ((pcVar4[1] == 0x2d) && (pcVar4[2] == '\0')) goto LAB_0042f17c;
  } while ((((pcVar4[1] & 0xfdU) == 0x34) && (pcVar4[2] == '\0')) ||
          (iVar2 = FUN_004850e4(pcVar4 + 1), iVar2 < 0));
  DAT_004be078._4_4_ = iVar2;
  do {
    plVar1 = plVar5 + 1;
    *plVar5 = *plVar1;
    plVar5 = plVar5 + 1;
  } while (*plVar1 != 0);
LAB_0042f17c:
  FUN_0047c67c(param_2,"^mks64");
  for (param_2 = param_2 + optind; pcVar4 = (char *)*param_2, pcVar4 != (char *)0x0;
      param_2 = param_2 + 1) {
    strcpy(acStack_90,"/proc/net/");
    iVar2 = sscanf(pcVar4,"%u/%4s",&local_94,acStack_86);
    if ((iVar2 == 2) && (iVar2 = access(acStack_90,4), iVar2 == 0)) {
      FUN_0042edd4(acStack_90,local_94);
    }
    else {
      FUN_0040929c(*param_2,auStack_80);
      FUN_0042ed5c(auStack_80);
    }
  }
  iVar2 = FUN_0042ef48("/proc");
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    if ((DAT_004be484 >> 2 & 1) == 0) {
      putchar_unlocked(10);
    }
    uVar3 = (undefined4)DAT_004be078;
  }
  return uVar3;
}

