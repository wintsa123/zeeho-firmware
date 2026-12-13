// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_set_cmp_func 的调用。
// rea decompile_all
// name: X509v3_addr_canonize
// address: 0x283e24
// body: available
// range: 0x283e24-0x284087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool X509v3_addr_canonize(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  IPAddressOrRange *a;
  IPAddressOrRange *a_00;
  undefined8 uVar9;
  size_t __n;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  char acStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar3 = 0;
  do {
    iVar2 = OPENSSL_sk_num(param_1);
    if (iVar2 <= iVar3) {
      OPENSSL_sk_set_cmp_func(param_1,FUN_00282630);
      OPENSSL_sk_sort(param_1);
      iVar3 = X509v3_addr_is_canonical(param_1);
      return iVar3 != 0;
    }
    lVar7 = OPENSSL_sk_value(param_1,iVar3);
    if (**(int **)(lVar7 + 8) == 1) {
      uVar9 = *(undefined8 *)(*(int **)(lVar7 + 8) + 2);
      X509v3_addr_get_afi();
      iVar4 = FUN_00282604();
      OPENSSL_sk_sort(uVar9);
      iVar2 = 0;
      while (iVar5 = OPENSSL_sk_num(uVar9), iVar2 < iVar5 + -1) {
        a = (IPAddressOrRange *)OPENSSL_sk_value(uVar9,iVar2);
        a_00 = (IPAddressOrRange *)OPENSSL_sk_value(uVar9,iVar2 + 1);
        iVar5 = FUN_002829c0(a,auStack_40,auStack_30,iVar4);
        if (iVar5 == 0) {
          return false;
        }
        iVar5 = FUN_002829c0(a_00,acStack_20,auStack_10,iVar4);
        if (iVar5 == 0) {
          return false;
        }
        __n = (size_t)iVar4;
        iVar5 = memcmp(auStack_40,auStack_30,__n);
        if (0 < iVar5) {
          return false;
        }
        iVar5 = memcmp(acStack_20,auStack_10,__n);
        if (0 < iVar5) {
          return false;
        }
        iVar5 = memcmp(auStack_30,acStack_20,__n);
        if (-1 < iVar5) {
          return false;
        }
        lVar7 = (long)(iVar4 + -1);
        do {
          if ((int)lVar7 < 0) break;
          cVar1 = acStack_20[lVar7];
          acStack_20[lVar7] = cVar1 + -1;
          lVar7 = lVar7 + -1;
        } while (cVar1 == '\0');
        iVar6 = memcmp(auStack_30,acStack_20,__n);
        iVar5 = iVar2;
        if (iVar6 == 0) {
          iVar5 = FUN_00282ea8(&local_48,auStack_40,auStack_10,iVar4);
          if (iVar5 == 0) {
            return false;
          }
          iVar5 = iVar2 + -1;
          OPENSSL_sk_set(uVar9,iVar2,local_48);
          OPENSSL_sk_delete(uVar9,iVar2 + 1);
          IPAddressOrRange_free(a);
          IPAddressOrRange_free(a_00);
        }
        iVar2 = iVar5 + 1;
      }
      iVar2 = OPENSSL_sk_num(uVar9);
      piVar8 = (int *)OPENSSL_sk_value(uVar9,iVar2 + -1);
      if ((piVar8 != (int *)0x0) && (*piVar8 == 1)) {
        iVar2 = FUN_002829c0(piVar8,acStack_20,auStack_10,iVar4);
        if ((iVar2 == 0) || (iVar2 = memcmp(acStack_20,auStack_10,(long)iVar4), 0 < iVar2)) {
          return false;
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

