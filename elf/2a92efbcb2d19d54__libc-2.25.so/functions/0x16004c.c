// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_0016004c
// address: 0x16004c
// body: available
// range: 0x16004c-0x16004f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0016004c(undefined8 param_1,char *param_2,undefined8 *param_3)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  void *pvVar4;
  uint uVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  cVar1 = *param_2;
  if (cVar1 == 'r') {
    uVar5 = 8;
  }
  else if (cVar1 == 'w') {
    uVar5 = 4;
  }
  else {
    if (cVar1 != 'a') {
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar2) = 0x16;
      return (void *)0x0;
    }
    uVar5 = 0x1004;
  }
  if ((param_2[1] == '+') || ((param_2[1] == 'b' && (param_2[2] == '+')))) {
    uVar5 = uVar5 & 0x1000;
  }
  pvVar4 = malloc(0x118);
  if (pvVar4 == (void *)0x0) {
    return (void *)0x0;
  }
  uStack_20 = *param_3;
  uStack_18 = param_3[1];
  *(long *)((long)pvVar4 + 0x88) = (long)pvVar4 + 0x108;
  uStack_10 = param_3[2];
  uStack_8 = param_3[3];
  FUN_0015ffb0(pvVar4,uVar5,param_1,&uStack_20);
  return pvVar4;
}

