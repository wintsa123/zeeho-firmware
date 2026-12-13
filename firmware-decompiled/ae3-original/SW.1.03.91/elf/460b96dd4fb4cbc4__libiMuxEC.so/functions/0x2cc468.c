// 功能：功能未能确认；可见对 ERR_print_errors_cb、sk_num 的调用。
// rea decompile_all
// name: UI_process
// address: 0x2cc468
// body: available
// range: 0x2cc468-0x2cc5ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int UI_process(UI *ui)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  _STACK *p_Var5;
  code *pcVar6;
  
  if ((*(code **)(*(long *)ui + 8) != (code *)0x0) &&
     (iVar1 = (**(code **)(*(long *)ui + 8))(), iVar1 < 1)) {
LAB_002cc594:
    iVar1 = -1;
    goto LAB_002cc598;
  }
  if ((*(uint *)(ui + 0x28) >> 8 & 1) != 0) {
    ERR_print_errors_cb(FUN_002cb49c + 4,ui);
  }
  p_Var5 = *(_STACK **)(ui + 8);
  iVar1 = 0;
  while( true ) {
    iVar2 = sk_num(p_Var5);
    iVar3 = iVar1;
    if (iVar2 <= iVar1) break;
    while( true ) {
      iVar1 = iVar3 + 1;
      p_Var5 = *(_STACK **)(ui + 8);
      pcVar6 = *(code **)(*(long *)ui + 0x10);
      if (pcVar6 == (code *)0x0) break;
      pvVar4 = sk_value(p_Var5,iVar3);
      iVar3 = (*pcVar6)(ui,pvVar4);
      if (iVar3 < 1) goto LAB_002cc594;
      iVar2 = sk_num(*(_STACK **)(ui + 8));
      iVar3 = iVar1;
      if (iVar2 <= iVar1) goto LAB_002cc4fc;
    }
  }
LAB_002cc4fc:
  if (*(code **)(*(long *)ui + 0x18) != (code *)0x0) {
    iVar1 = (**(code **)(*(long *)ui + 0x18))(ui);
    if (iVar1 == -1) {
LAB_002cc5e4:
      iVar1 = -2;
      goto LAB_002cc598;
    }
    if (iVar1 == 0) {
LAB_002cc5d8:
      iVar1 = -1;
      goto LAB_002cc598;
    }
  }
  p_Var5 = *(_STACK **)(ui + 8);
  iVar1 = 0;
  while( true ) {
    iVar2 = sk_num(p_Var5);
    iVar3 = iVar1;
    if (iVar2 <= iVar1) break;
    while( true ) {
      iVar1 = iVar3 + 1;
      p_Var5 = *(_STACK **)(ui + 8);
      pcVar6 = *(code **)(*(long *)ui + 0x20);
      if (pcVar6 == (code *)0x0) break;
      pvVar4 = sk_value(p_Var5,iVar3);
      iVar3 = (*pcVar6)(ui,pvVar4);
      if (iVar3 == -1) goto LAB_002cc5e4;
      if (iVar3 == 0) goto LAB_002cc5d8;
      iVar2 = sk_num(*(_STACK **)(ui + 8));
      iVar3 = iVar1;
      if (iVar2 <= iVar1) goto LAB_002cc584;
    }
  }
LAB_002cc584:
  iVar1 = 0;
LAB_002cc598:
  if ((*(code **)(*(long *)ui + 0x28) != (code *)0x0) &&
     (iVar3 = (**(code **)(*(long *)ui + 0x28))(ui), iVar3 < 1)) {
    iVar1 = -1;
  }
  return iVar1;
}

