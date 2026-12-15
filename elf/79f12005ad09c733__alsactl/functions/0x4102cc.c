// 功能：功能未能确认；可见对 calloc、strdup 的调用。
// rea decompile_all
// name: FUN_004102cc
// address: 0x4102cc
// body: available
// range: 0x4102cc-0x410383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004102cc(long param_1,undefined8 param_2,char *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long *plVar5;
  
  puVar3 = calloc(1,0x28);
  if (puVar3 == (undefined8 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    puVar1 = puVar3 + 3;
    *puVar3 = param_2;
    puVar3[3] = puVar1;
    puVar3[4] = puVar1;
    pcVar4 = strdup(param_3);
    puVar3[1] = pcVar4;
    if (pcVar4 == (char *)0x0) {
      iVar2 = -0xc;
    }
    else {
      iVar2 = snd_ctl_poll_descriptors_count(param_2);
      if (-1 < iVar2) {
        if (iVar2 != 0) {
          plVar5 = *(long **)(param_1 + 8);
          *(int *)(puVar3 + 2) = iVar2;
          puVar3[3] = param_1;
          puVar3[4] = plVar5;
          *(undefined8 **)(param_1 + 8) = puVar1;
          *plVar5 = (long)puVar1;
          return 0;
        }
        iVar2 = -6;
      }
    }
    FUN_00410270(puVar3);
  }
  return iVar2;
}

