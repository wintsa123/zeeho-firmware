// 功能：功能未能确认；可见对 getpid、snprintf 的调用。
// rea decompile_all
// name: FUN_0012f19c
// address: 0x12f19c
// body: available
// range: 0x12f19c-0x12f407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0012f19c(long param_1)

{
  long lVar1;
  bool bVar2;
  FILE *pFVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  char acStack_10 [16];
  
  pFVar3 = _stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  lVar1 = param_1 + 0x188;
  if ((*(byte *)(param_1 + 0x1b4) & 1) == 0) {
    if ((DAT_00150e88 >> 3 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"loopdev","ITER");
      FUN_0012dd04(lVar1,&DAT_0013ae17);
    }
    pFVar3 = _stderr;
    if ((*(uint *)(param_1 + 0x1b8) >> 1 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x1b4) >> 1 & 1) != 0) {
        if ((DAT_00150e88 >> 3 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"loopdev","ITER");
          FUN_0012dd04(lVar1,"next: default check");
        }
        *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
        while (*(int *)(param_1 + 0x198) < 8) {
          snprintf(acStack_10,0x10,"loop%d",*(int *)(param_1 + 0x198));
          uVar6 = FUN_0012ecf4(param_1,acStack_10);
          if ((int)uVar6 == 0) {
            return uVar6;
          }
          *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
        }
        *(byte *)(param_1 + 0x1b4) = *(byte *)(param_1 + 0x1b4) & 0xfd;
      }
      pFVar3 = _stderr;
      if (*(long *)(param_1 + 0x1a0) == 0) {
        if ((DAT_00150e88 >> 3 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"loopdev","ITER");
          FUN_0012dd04(lVar1,"next: scanning /dev");
        }
        bVar2 = (*(uint *)(param_1 + 0x90) >> 7 & 1) == 0;
        if (bVar2) {
          pcVar7 = "/dev/";
        }
        else {
          pcVar7 = "/dev/loop";
        }
        uVar5 = FUN_0012df78(pcVar7,param_1 + 0x1a0,bVar2);
        *(undefined4 *)(param_1 + 0x1a8) = uVar5;
        *(undefined4 *)(param_1 + 0x198) = 0xffffffff;
      }
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      while (*(int *)(param_1 + 0x198) < *(int *)(param_1 + 0x1a8)) {
        snprintf(acStack_10,0x10,"loop%d",
                 *(int *)(*(long *)(param_1 + 0x1a0) + (long)*(int *)(param_1 + 0x198) * 4));
        uVar6 = FUN_0012ecf4(param_1,acStack_10);
        if ((int)uVar6 == 0) {
          return uVar6;
        }
        *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      }
    }
    else {
      if ((*(uint *)(param_1 + 0x90) & 0x60) == 0x40) {
        uVar6 = FUN_0012ee74();
      }
      else {
        uVar6 = FUN_0012f024(param_1);
      }
      if ((int)uVar6 == 0) {
        return uVar6;
      }
    }
    FUN_0012e868(param_1);
  }
  return 1;
}

