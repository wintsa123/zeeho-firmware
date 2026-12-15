// 功能：功能未能确认；可见对 strncpy、strsep 的调用。
// rea decompile_all
// name: FUN_00136204
// address: 0x136204
// body: available
// range: 0x136204-0x1363ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00136204(long param_1,char *param_2,size_t param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  char *local_1008;
  char *local_1000 [512];
  
  if (param_1 != 0) {
    iVar2 = FUN_00132d50(param_1,0,"partition");
    bVar1 = iVar2 == 0;
    if (iVar2 == 0) {
      lVar5 = FUN_00133578(param_1,local_1000,0xfff,0);
      if (-1 < lVar5) {
        *(undefined1 *)((long)local_1000 + lVar5) = 0;
        FUN_00125594(local_1000);
        pcVar3 = (char *)FUN_00125594(local_1000);
        if (pcVar3 != (char *)0x0) {
          FUN_00134f74();
          if (param_2 != (char *)0x0 && param_3 != 0) {
            strncpy(param_2,pcVar3,param_3);
            param_2[param_3 - 1] = '\0';
          }
          if (param_4 == (long *)0x0) {
            return 0;
          }
          uVar4 = FUN_00132980(param_1);
          lVar5 = FUN_00136038(uVar4,pcVar3,0);
          *param_4 = lVar5;
          if (lVar5 != 0) {
            return 0;
          }
        }
      }
    }
    else {
      local_1008 = (char *)0x0;
      FUN_001338f8(param_1,&local_1008,"dm/uuid");
      local_1000[0] = local_1008;
      if ((local_1008 != (char *)0x0) && (pcVar3 = strsep(local_1000,"-"), pcVar3 != (char *)0x0)) {
        iVar2 = strncasecmp(pcVar3,"part",4);
        bVar1 = iVar2 == 0 || bVar1;
      }
      free(local_1008);
      if ((bVar1) && (pcVar3 = (char *)FUN_00135768(param_1), pcVar3 != (char *)0x0)) {
        if (param_2 != (char *)0x0 && param_3 != 0) {
          strncpy(param_2,pcVar3,param_3);
          param_2[param_3 - 1] = '\0';
        }
        if (param_4 == (long *)0x0) {
          iVar2 = 0;
        }
        else {
          uVar4 = FUN_00132980(param_1);
          lVar5 = FUN_00136038(uVar4,pcVar3,0);
          iVar2 = -(uint)(lVar5 == 0);
          *param_4 = lVar5;
        }
        free(pcVar3);
        if (iVar2 == 0) {
          return 0;
        }
      }
      if ((param_2 == (char *)0x0) || (lVar5 = FUN_00135418(param_1,param_2,param_3), lVar5 != 0)) {
        if (param_4 != (long *)0x0) {
          lVar5 = FUN_001361ec(param_1);
          *param_4 = lVar5;
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}

