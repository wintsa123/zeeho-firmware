// 功能：功能未能确认；可见对 sk_is_sorted、CRYPTO_lock 的调用。
// rea decompile_all
// name: FUN_002bf400
// address: 0x2bf400
// body: available
// range: 0x2bf400-0x2bf5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002bf400(long *param_1,undefined8 *param_2,ASN1_INTEGER *param_3,X509_NAME *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  X509_NAME *a;
  ASN1_INTEGER *local_28 [5];
  
  local_28[0] = param_3;
  iVar1 = sk_is_sorted(*(_STACK **)(*param_1 + 0x28));
  if (iVar1 == 0) {
    CRYPTO_lock(9,6,"x_crl.c",0x1bb);
    sk_sort(*(_STACK **)(*param_1 + 0x28));
    CRYPTO_lock(10,6,"x_crl.c",0x1bd);
  }
  iVar1 = sk_find(*(_STACK **)(*param_1 + 0x28),local_28);
  if ((-1 < iVar1) && (iVar2 = sk_num(*(_STACK **)(*param_1 + 0x28)), iVar1 < iVar2)) {
    do {
      puVar5 = sk_value(*(_STACK **)(*param_1 + 0x28),iVar1);
      iVar2 = ASN1_INTEGER_cmp((ASN1_INTEGER *)*puVar5,param_3);
      if (iVar2 != 0) {
        return '\0';
      }
      if ((_STACK *)puVar5[3] == (_STACK *)0x0) {
        if ((param_4 == (X509_NAME *)0x0) ||
           (iVar2 = X509_NAME_cmp(param_4,*(X509_NAME **)(*param_1 + 0x10)), iVar2 == 0)) {
LAB_002bf520:
          if (param_2 != (undefined8 *)0x0) {
            *param_2 = puVar5;
          }
          return (*(int *)(puVar5 + 4) == 8) + '\x01';
        }
      }
      else {
        a = param_4;
        if (param_4 == (X509_NAME *)0x0) {
          a = *(X509_NAME **)(*param_1 + 0x10);
        }
        iVar3 = sk_num((_STACK *)puVar5[3]);
        iVar2 = 0;
        if (0 < iVar3) {
          do {
            iVar3 = iVar2 + 1;
            piVar6 = sk_value((_STACK *)puVar5[3],iVar2);
            if ((*piVar6 == 4) && (iVar2 = X509_NAME_cmp(a,*(X509_NAME **)(piVar6 + 2)), iVar2 == 0)
               ) goto LAB_002bf520;
            iVar4 = sk_num((_STACK *)puVar5[3]);
            iVar2 = iVar3;
          } while (iVar3 < iVar4);
        }
      }
      iVar1 = iVar1 + 1;
      iVar2 = sk_num(*(_STACK **)(*param_1 + 0x28));
    } while (iVar1 < iVar2);
  }
  return '\0';
}

