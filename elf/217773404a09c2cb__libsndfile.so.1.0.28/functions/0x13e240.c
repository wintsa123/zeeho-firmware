// 功能：功能未能确认；可见对 memcpy、strlen 的调用。
// rea decompile_all
// name: FUN_0013e240
// address: 0x13e240
// body: available
// range: 0x13e240-0x13e437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013e240(long param_1,void *param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  size_t sVar4;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_110 [15];
  undefined1 local_101;
  undefined1 auStack_100 [256];
  
  if (param_2 == (void *)0x0) {
    return 0;
  }
  if (param_3 < (ulong)*(uint *)((long)param_2 + 0x25c) + 0x260) {
    uVar5 = 0x32;
LAB_0013e258:
    *(undefined4 *)(param_1 + 0x2f88) = uVar5;
    return 0;
  }
  if (0x425f < param_3) {
    uVar5 = 0x33;
    goto LAB_0013e258;
  }
  if (*(long *)(param_1 + 0x3000) == 0) {
    lVar3 = FUN_0013e234();
    *(long *)(param_1 + 0x3000) = lVar3;
    if (lVar3 == 0) {
      *(undefined4 *)(param_1 + 0x2f88) = 0x11;
      return 0;
    }
  }
  memcpy(*(void **)(param_1 + 0x3000),param_2,0x260);
  FUN_0012d8ac(*(long *)(param_1 + 0x3000) + 0x260,(long)param_2 + 0x260,0x4000,param_3 - 0x260);
  lVar3 = *(long *)(param_1 + 0x3000);
  pcVar6 = (char *)(lVar3 + 0x260);
  sVar4 = strlen(pcVar6);
  if ((sVar4 != 0) && (*(char *)(lVar3 + sVar4 + 0x25f) != '\n')) {
    FUN_0013e1f4(pcVar6,"\r\n");
  }
  if (*(int *)(param_1 + 0x121c) != 0x20) goto LAB_0013e360;
  iVar1 = *(int *)(param_1 + 0x2fc4);
  if (iVar1 == 1) {
    pcVar6 = "mono";
LAB_0013e394:
    strncpy(acStack_110,pcVar6,0xf);
    local_101 = 0;
LAB_0013e3a0:
    uVar2 = (*(uint *)(param_1 + 0x2fc8) & 0xffff) - 1;
    if (uVar2 < 0x11) {
      lVar3 = (long)(char)(&DAT_0014bb7b)[uVar2];
    }
    else {
      lVar3 = 0x2a;
    }
    __snprintf_chk(auStack_100,0x100,1,0x100,"A=PCM,F=%u,W=%d,M=%s,T=%s-%s\r\n",
                   *(undefined4 *)(param_1 + 0x2fc0),lVar3,acStack_110,"libsndfile","1.0.28");
  }
  else {
    if (iVar1 == 2) {
      pcVar6 = "stereo";
      goto LAB_0013e394;
    }
    if (iVar1 != 0) {
      __snprintf_chk(acStack_110,0x10,1,0x10,"%uchn");
      goto LAB_0013e3a0;
    }
  }
  FUN_0013e1f4(*(long *)(param_1 + 0x3000) + 0x260,auStack_100);
LAB_0013e360:
  lVar3 = *(long *)(param_1 + 0x3000);
  sVar4 = strlen((char *)(lVar3 + 0x260));
  *(uint *)(lVar3 + 0x25c) = (int)sVar4 + 1U & 0xfffffffe;
  *(undefined2 *)(lVar3 + 0x15c) = 1;
  return 1;
}

