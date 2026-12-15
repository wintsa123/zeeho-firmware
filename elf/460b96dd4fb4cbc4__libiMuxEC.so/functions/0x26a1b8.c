// 功能：功能未能确认；可见对 a2i_ipadd、X509_get_ext_d2i 的调用。
// rea decompile_all
// name: X509_check_ip_asc
// address: 0x26a1b8
// body: available
// range: 0x26a1b8-0x26a29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 X509_check_ip_asc(X509 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  _STACK *a;
  int *piVar4;
  undefined8 uVar5;
  int iVar6;
  uchar auStack_10 [16];
  
  if (param_2 == (char *)0x0) {
    return 0xfffffffe;
  }
  iVar1 = a2i_ipadd(auStack_10,param_2);
  if ((long)iVar1 == 0) {
    uVar5 = 0xfffffffe;
  }
  else {
    a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
    iVar6 = 0;
    if (a == (_STACK *)0x0) {
LAB_0026a27c:
      uVar5 = 0;
    }
    else {
      do {
        do {
          iVar2 = sk_num(a);
          iVar3 = iVar6 + 1;
          if (iVar2 <= iVar6) {
            GENERAL_NAMES_free((GENERAL_NAMES *)a);
            goto LAB_0026a27c;
          }
          piVar4 = sk_value(a,iVar6);
          iVar6 = iVar3;
        } while (*piVar4 != 7);
        piVar4 = *(int **)(piVar4 + 2);
      } while ((((*(void **)(piVar4 + 2) == (void *)0x0) || (*piVar4 == 0)) ||
               (piVar4[1] != 4 || iVar1 != *piVar4)) ||
              (iVar3 = memcmp(*(void **)(piVar4 + 2),auStack_10,(long)iVar1), iVar3 != 0));
      GENERAL_NAMES_free((GENERAL_NAMES *)a);
      uVar5 = 1;
    }
  }
  return uVar5;
}

