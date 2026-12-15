// 功能：功能未能确认；可见对 getpid、unlink 的调用。
// rea decompile_all
// name: mnt_unlock_file
// address: 0x1117cc
// body: available
// range: 0x1117cc-0x111a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_unlock_file(long *param_1)

{
  char *pcVar1;
  byte bVar2;
  FILE *pFVar3;
  __pid_t _Var4;
  uint uVar5;
  int iVar6;
  long local_100;
  long local_f8;
  long local_80;
  long local_78;
  
  pFVar3 = _stderr;
  if (param_1 == (long *)0x0) {
    return 0;
  }
  if ((DAT_00154eac >> 4 & 1) != 0) {
    _Var4 = getpid();
    fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
    _Var4 = getpid();
    pcVar1 = "cleaning";
    if ((*(byte *)((long)param_1 + 0x14) & 1) != 0) {
      pcVar1 = "unlocking";
    }
    FUN_00111220(param_1,"(%d) %s",_Var4,pcVar1);
  }
  pFVar3 = _stderr;
  if ((*(byte *)((long)param_1 + 0x14) >> 2 & 1) == 0) {
    if ((((((*(byte *)((long)param_1 + 0x14) & 1) == 0) && (*param_1 != 0)) && (param_1[1] != 0)) &&
        ((iVar6 = FUN_0013bd40(*param_1,&local_100), iVar6 == 0 &&
         (iVar6 = FUN_0013bd40(param_1[1],&local_80), iVar6 == 0)))) &&
       ((local_100 == local_80 && (local_f8 == local_78)))) {
      *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) | 1;
    }
    if ((char *)param_1[1] != (char *)0x0) {
      unlink((char *)param_1[1]);
    }
    if (-1 < (int)param_1[2]) {
      close((int)param_1[2]);
    }
    if ((((*(byte *)((long)param_1 + 0x14) & 1) != 0) && ((char *)*param_1 != (char *)0x0)) &&
       (unlink((char *)*param_1), pFVar3 = _stderr, (DAT_00154eac >> 4 & 1) != 0)) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      FUN_00111220(param_1,"unlink %s",*param_1);
    }
  }
  else if (-1 < (int)param_1[2]) {
    if ((DAT_00154eac >> 4 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      FUN_00111220(param_1,"%s: unflocking",*param_1);
    }
    close((int)param_1[2]);
  }
  bVar2 = *(byte *)((long)param_1 + 0x14);
  uVar5 = (uint)bVar2;
  *(byte *)((long)param_1 + 0x14) = bVar2 & 0xfe;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  pFVar3 = _stderr;
  if ((bVar2 >> 1 & 1) != 0) {
    if ((DAT_00154eac >> 4 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      FUN_00111220(param_1,"restoring sigmask");
    }
    uVar5 = sigprocmask(2,(sigset_t *)(param_1 + 3),(sigset_t *)0x0);
  }
  return uVar5;
}

