// 功能：功能未能确认；可见对 memmem、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crl_list_import
// address: 0x18993c
// body: available
// range: 0x18993c-0x189bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint gnutls_x509_crl_list_import
               (undefined8 *param_1,uint *param_2,undefined8 *param_3,int param_4,ulong param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  void *local_10;
  int local_8;
  
  if (param_4 != 0) {
    pvVar4 = memmem((void *)*param_3,(ulong)*(uint *)(param_3 + 1),"-----BEGIN X509 CRL",0x13);
    if (pvVar4 == (void *)0x0) {
      if (_gnutls_log_level < 3) {
        return 0xffffffde;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_list_import",0x559);
      return 0xffffffde;
    }
    uVar7 = 0;
    bVar2 = false;
    do {
      uVar6 = (uint)uVar7;
      if (uVar6 < *param_2) {
        if (bVar2) goto LAB_00189af4;
        uVar3 = gnutls_x509_crl_init(param_1 + uVar7);
        if ((int)uVar3 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001899e8;
          uVar5 = 0x56f;
          goto LAB_001899c4;
        }
        local_8 = *(int *)(param_3 + 1) - ((int)pvVar4 - (int)*param_3);
        local_10 = pvVar4;
        uVar3 = gnutls_x509_crl_import(param_1[uVar7],&local_10,1);
        if ((int)uVar3 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_list_import",0x57a);
          }
          uVar7 = (ulong)(uVar6 + 1);
          goto LAB_001899e8;
        }
      }
      else {
        if ((param_5 & 1) == 0) {
LAB_00189b30:
          uVar6 = (uint)uVar7;
          *param_2 = uVar6;
          if (bVar2) {
            uVar6 = 0xffffffcd;
          }
          return uVar6;
        }
        if (!bVar2) {
          for (lVar8 = 0; (uint)lVar8 < uVar6; lVar8 = lVar8 + 1) {
            gnutls_x509_crl_deinit(param_1[lVar8]);
          }
        }
LAB_00189af4:
        bVar2 = true;
      }
      uVar7 = (ulong)(uVar6 + 1);
      iVar1 = *(int *)(param_3 + 1) - ((int)(void *)((long)pvVar4 + 1) - (int)*param_3);
      if ((iVar1 < 1) ||
         (pvVar4 = memmem((void *)((long)pvVar4 + 1),(long)iVar1,"-----BEGIN X509 CRL",0x13),
         pvVar4 == (void *)0x0)) goto LAB_00189b30;
    } while( true );
  }
  if (*param_2 == 0) {
    *param_2 = 1;
    return 0xffffffcd;
  }
  uVar3 = gnutls_x509_crl_init();
  if ((int)uVar3 < 0) {
    uVar7 = 1;
    if (_gnutls_log_level < 3) goto LAB_001899e8;
    uVar5 = 0x546;
  }
  else {
    uVar3 = gnutls_x509_crl_import(*param_1,param_3,0);
    if (-1 < (int)uVar3) {
      *param_2 = 1;
      return 1;
    }
    uVar7 = 1;
    if (_gnutls_log_level < 3) goto LAB_001899e8;
    uVar5 = 0x54c;
  }
LAB_001899c4:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_list_import",uVar5);
LAB_001899e8:
  for (lVar8 = 0; (uint)lVar8 < (uint)uVar7; lVar8 = lVar8 + 1) {
    gnutls_x509_crl_deinit(param_1[lVar8]);
  }
  return uVar3;
}

