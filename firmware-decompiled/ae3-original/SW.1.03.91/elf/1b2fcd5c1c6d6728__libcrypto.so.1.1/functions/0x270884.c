// 功能：功能未能确认；可见对 ERR_print_errors_cb、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: UI_process
// address: 0x270884
// body: available
// range: 0x270884-0x270a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int UI_process(UI *ui)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  code *pcVar4;
  char *pcVar5;
  
  if ((*(code **)(*(long *)ui + 8) == (code *)0x0) ||
     (iVar2 = (**(code **)(*(long *)ui + 8))(), 0 < iVar2)) {
    if ((*(uint *)(ui + 0x20) >> 8 & 1) != 0) {
      ERR_print_errors_cb(FUN_0026fccc,ui);
    }
    iVar2 = 0;
    while( true ) {
      iVar1 = OPENSSL_sk_num(*(undefined8 *)(ui + 8));
      if (iVar1 <= iVar2) break;
      pcVar4 = *(code **)(*(long *)ui + 0x10);
      if (pcVar4 != (code *)0x0) {
        uVar3 = OPENSSL_sk_value(*(undefined8 *)(ui + 8),iVar2);
        iVar1 = (*pcVar4)(ui,uVar3);
        if (iVar1 < 1) {
          pcVar5 = "writing strings";
          goto LAB_00270924;
        }
      }
      iVar2 = iVar2 + 1;
    }
    pcVar4 = *(code **)(*(long *)ui + 0x18);
    if (pcVar4 != (code *)0x0) {
      iVar2 = (*pcVar4)(ui);
      if (iVar2 == -1) {
LAB_00270968:
        pcVar5 = "processing";
        iVar2 = -2;
        goto LAB_00270974;
      }
      if (iVar2 == 0) {
        pcVar5 = "flushing";
        goto LAB_00270924;
      }
    }
    for (iVar2 = 0; iVar1 = OPENSSL_sk_num(*(undefined8 *)(ui + 8)), iVar2 < iVar1;
        iVar2 = iVar2 + 1) {
      pcVar4 = *(code **)(*(long *)ui + 0x20);
      if (pcVar4 != (code *)0x0) {
        uVar3 = OPENSSL_sk_value(*(undefined8 *)(ui + 8),iVar2);
        iVar1 = (*pcVar4)(ui,uVar3);
        if (iVar1 == -1) goto LAB_00270968;
        if (iVar1 == 0) {
          pcVar5 = "reading strings";
          goto LAB_00270924;
        }
      }
    }
    pcVar5 = (char *)0x0;
    iVar2 = 0;
  }
  else {
    pcVar5 = "opening session";
LAB_00270924:
    iVar2 = -1;
  }
LAB_00270974:
  if ((*(code **)(*(long *)ui + 0x28) == (code *)0x0) ||
     (iVar1 = (**(code **)(*(long *)ui + 0x28))(ui), 0 < iVar1)) {
    if (iVar2 != -1) {
      return iVar2;
    }
  }
  else if (pcVar5 == (char *)0x0) {
    pcVar5 = "closing session";
  }
  ERR_put_error(0x28,0x71,0x6b,"crypto/ui/ui_lib.c",0x21f);
  ERR_add_error_data(2,"while ",pcVar5);
  return -1;
}

