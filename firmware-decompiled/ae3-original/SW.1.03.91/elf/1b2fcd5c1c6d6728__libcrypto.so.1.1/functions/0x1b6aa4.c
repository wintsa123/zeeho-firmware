// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_001b6aa4
// address: 0x1b6aa4
// body: available
// range: 0x1b6aa4-0x1b6cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_001b6aa4(long param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  BIO *append;
  BIO *a;
  
  piVar3 = (int *)FUN_001b5f98();
  if (piVar3 == (int *)0x0) {
LAB_001b6cc0:
    a = (BIO *)0x0;
  }
  else {
    if (*(int *)(*(long *)(*(long *)(param_1 + 8) + 0x10) + 0x10) != 0) {
      iVar2 = 0;
      while( true ) {
        iVar1 = OPENSSL_sk_num(*(undefined8 *)(piVar3 + 6));
        if (iVar1 <= iVar2) break;
        piVar4 = (int *)OPENSSL_sk_value(*(undefined8 *)(piVar3 + 6),iVar2);
        iVar1 = *piVar4;
        if (iVar1 == 4) {
          if (*piVar3 < 5) {
            *piVar3 = 5;
          }
        }
        else if (iVar1 == 3) {
          if (*piVar3 < 4) {
            *piVar3 = 4;
          }
        }
        else if ((iVar1 == 2) && (*piVar3 < 3)) {
          *piVar3 = 3;
        }
        iVar2 = iVar2 + 1;
      }
      for (iVar2 = 0; iVar1 = OPENSSL_sk_num(*(undefined8 *)(piVar3 + 8)), iVar2 < iVar1;
          iVar2 = iVar2 + 1) {
        piVar4 = (int *)OPENSSL_sk_value(*(undefined8 *)(piVar3 + 8),iVar2);
        if ((*piVar4 == 1) && (*piVar3 < 5)) {
          *piVar3 = 5;
        }
      }
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(piVar3 + 4));
      if ((iVar2 != 0x15) && (*piVar3 < 3)) {
        *piVar3 = 3;
      }
      for (iVar2 = 0; iVar1 = OPENSSL_sk_num(*(undefined8 *)(piVar3 + 10)), iVar2 < iVar1;
          iVar2 = iVar2 + 1) {
        piVar4 = (int *)OPENSSL_sk_value(*(undefined8 *)(piVar3 + 10),iVar2);
        if (**(int **)(piVar4 + 2) == 1) {
          if (*piVar4 < 3) {
            *piVar4 = 3;
          }
          if (*piVar3 < 3) {
            *piVar3 = 3;
          }
        }
        else if (*piVar4 < 1) {
          *piVar4 = 1;
        }
      }
      if (*piVar3 < 1) {
        *piVar3 = 1;
      }
    }
    a = (BIO *)0x0;
    for (iVar2 = 0; iVar1 = OPENSSL_sk_num(*(undefined8 *)(piVar3 + 2)), iVar2 < iVar1;
        iVar2 = iVar2 + 1) {
      OPENSSL_sk_value(*(undefined8 *)(piVar3 + 2),iVar2);
      append = (BIO *)FUN_001b4f3c();
      if (append == (BIO *)0x0) {
        BIO_free_all(a);
        goto LAB_001b6cc0;
      }
      if (a != (BIO *)0x0) {
        BIO_push(a,append);
        append = a;
      }
      a = append;
    }
  }
  return a;
}

