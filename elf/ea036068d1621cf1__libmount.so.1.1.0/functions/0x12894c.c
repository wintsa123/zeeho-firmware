// 功能：功能未能确认；可见对 getpid、read 的调用。
// rea decompile_all
// name: FUN_0012894c
// address: 0x12894c
// body: available
// range: 0x12894c-0x128bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0012894c(undefined8 param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  FILE *pFVar3;
  __pid_t _Var4;
  ssize_t sVar5;
  int *piVar6;
  int local_118;
  int local_114;
  int aiStack_110 [68];
  
  pFVar3 = _stderr;
  local_118 = 0;
  if ((param_2 == (int *)0x0) || (*param_2 < 0)) {
    local_118 = 0;
  }
  else {
    if ((DAT_00154eac >> 0xb & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
      FUN_00128004(param_1,"drain and verify userspace monitor inotify");
    }
    while( true ) {
      sVar5 = read(*param_2,aiStack_110,0x110);
      pFVar3 = _stderr;
      if (sVar5 < 0) break;
      for (piVar6 = aiStack_110; pFVar3 = _stderr, piVar6 < (int *)((long)aiStack_110 + sVar5);
          piVar6 = (int *)((long)piVar6 + (ulong)(uint)piVar6[3] + 0x10)) {
        local_114 = -1;
        if ((DAT_00154eac >> 0xb & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
          piVar1 = (int *)0x13ce8d;
          if (piVar6[3] != 0) {
            piVar1 = piVar6 + 4;
          }
          FUN_00128004(param_1," inotify event 0x%x [%s]\n",piVar6[1],piVar1);
        }
        if (((uint)piVar6[1] >> 4 & 1) == 0) {
          FUN_00128730(param_2,&local_118,&local_114);
          pFVar3 = _stderr;
          if (*piVar6 != local_114) {
            if ((DAT_00154eac >> 0xb & 1) != 0) {
              _Var4 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
              FUN_00128004(param_1," removing watch [fd=%d]",*piVar6);
            }
            inotify_rm_watch(*param_2,*piVar6);
          }
        }
        else {
          local_118 = 1;
        }
      }
    }
    if ((DAT_00154eac >> 0xb & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
      pcVar2 = " success";
      if (local_118 != 1) {
        pcVar2 = " nothing";
      }
      FUN_00128004(param_1,"%s",pcVar2);
    }
  }
  return local_118;
}

