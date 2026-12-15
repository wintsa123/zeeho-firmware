// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_0011eb5c
// address: 0x11eb5c
// body: available
// range: 0x11eb5c-0x11ec6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011eb5c(char *param_1)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 uVar4;
  char *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_88 = (char *)0x0;
  pcVar3 = param_1;
  if (rl_filename_stat_hook != (code *)0x0) {
    sVar2 = strlen(param_1);
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    local_88 = strcpy(pcVar3,param_1);
    (*rl_filename_stat_hook)(&local_88);
    pcVar3 = local_88;
  }
  iVar1 = FUN_00139ae0(pcVar3,auStack_80);
  if (iVar1 == -1) {
    uVar4 = 0;
    xfree(local_88);
  }
  else {
    local_70 = local_70 & 0xf000;
    if (local_70 == 0x4000) {
      uVar4 = 0x2f;
    }
    else if (local_70 == 0x2000) {
      uVar4 = 0x25;
    }
    else if (local_70 == 0x6000) {
      uVar4 = 0x23;
    }
    else if (local_70 == 0xa000) {
      uVar4 = 0x40;
    }
    else if (local_70 == 0xc000) {
      uVar4 = 0x3d;
    }
    else if (local_70 == 0x1000) {
      uVar4 = 0x7c;
    }
    else if ((local_70 == 0x8000) && (iVar1 = access(param_1,1), iVar1 == 0)) {
      uVar4 = 0x2a;
    }
    else {
      uVar4 = 0;
    }
    xfree(local_88);
  }
  return uVar4;
}

