// 功能：功能未能确认；可见对 gnutls_x509_crt_init、gnutls_x509_crt_import 的调用。
// rea decompile_all
// name: gnutls_x509_crt_list_import
// address: 0x1b634c
// body: available
// range: 0x1b634c-0x1b6707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_crt_list_import
                (undefined8 *param_1,uint *param_2,undefined8 *param_3,int param_4,uint param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 *__src;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  void *pvVar9;
  long lVar10;
  ulong uVar11;
  void *local_90;
  int local_88;
  undefined8 auStack_80 [16];
  
  if (param_4 == 0) {
    if (*param_2 == 0) {
      *param_2 = 1;
      return 0xffffffcd;
    }
    uVar3 = gnutls_x509_crt_init();
    uVar11 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      uVar8 = 1;
      if (_gnutls_log_level < 3) goto LAB_001b63f8;
      uVar6 = 0xe9d;
    }
    else {
      uVar3 = gnutls_x509_crt_import(*param_1,param_3,0);
      uVar11 = (ulong)uVar3;
      if (-1 < (int)uVar3) {
        *param_2 = 1;
        return 1;
      }
      uVar8 = 1;
      if (_gnutls_log_level < 3) goto LAB_001b63f8;
      uVar6 = 0xea3;
    }
  }
  else {
    uVar3 = *(uint *)(param_3 + 1);
    pvVar9 = (void *)*param_3;
    pvVar5 = memmem(pvVar9,(ulong)uVar3,"-----BEGIN CERTIFICATE",0x16);
    if ((pvVar5 == (void *)0x0) &&
       (pvVar5 = memmem(pvVar9,(ulong)uVar3,"-----BEGIN X509 CERTIFICATE",0x1b),
       pvVar5 == (void *)0x0)) {
      if (_gnutls_log_level < 3) {
        return 0xffffffcf;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_list_import",0xeb4);
      return 0xffffffcf;
    }
    uVar3 = 0;
    uVar8 = 0;
    bVar2 = false;
    do {
      uVar7 = (uint)uVar8;
      if (uVar7 < *param_2) {
        if (!bVar2) {
          uVar4 = gnutls_x509_crt_init(param_1 + uVar8);
          uVar11 = (ulong)uVar4;
          if ((int)uVar4 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001b63f8;
            uVar6 = 0xec5;
            goto LAB_001b63d4;
          }
          local_88 = *(int *)(param_3 + 1) - ((int)pvVar5 - (int)*param_3);
          local_90 = pvVar5;
          uVar4 = gnutls_x509_crt_import(param_1[uVar8],&local_90,1);
          uVar11 = (ulong)uVar4;
          if ((int)uVar4 < 0) {
            uVar8 = (ulong)(uVar7 + 1);
            if (_gnutls_log_level < 3) goto LAB_001b63f8;
            uVar6 = 0xed2;
            goto LAB_001b63d4;
          }
          uVar3 = uVar3 + 1;
        }
      }
      else {
        if ((param_5 & 1) == 0) break;
        bVar2 = true;
      }
      pvVar9 = (void *)((long)pvVar5 + 1);
      uVar8 = (ulong)(uVar7 + 1);
      iVar1 = *(int *)(param_3 + 1) - ((int)pvVar9 - (int)*param_3);
      if (iVar1 < 1) break;
      pvVar5 = memmem(pvVar9,(long)iVar1,"-----BEGIN CERTIFICATE",0x16);
      if (pvVar5 == (void *)0x0) {
        pvVar5 = memmem(pvVar9,(long)iVar1,"-----BEGIN X509 CERTIFICATE",0x1b);
      }
    } while (pvVar5 != (void *)0x0);
    *param_2 = (uint)uVar8;
    if (bVar2) {
      uVar8 = (ulong)uVar3;
      uVar11 = 0xffffffcd;
      goto LAB_001b63f8;
    }
    if (((param_5 >> 2 & 1) != 0) && (1 < (uint)uVar8)) {
      __src = (undefined8 *)FUN_00182c58(auStack_80,param_1,param_2,gnutls_x509_crt_deinit);
      if (param_1 == __src) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_list_import",0xefb);
        }
        uVar11 = 0xfffffb1e;
        goto LAB_001b63f8;
      }
      uVar8 = (ulong)*param_2;
      if (__src == auStack_80) {
        memcpy(param_1,__src,uVar8 << 3);
      }
    }
    if ((param_5 >> 1 & 1) == 0) {
      return uVar8;
    }
    uVar3 = FUN_00182db8(param_1,*param_2);
    uVar11 = (ulong)uVar3;
    if (-1 < (int)uVar3) {
      return uVar8;
    }
    if (_gnutls_log_level < 3) goto LAB_001b63f8;
    uVar6 = 0xf09;
  }
LAB_001b63d4:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_list_import",uVar6);
LAB_001b63f8:
  for (lVar10 = 0; (uint)lVar10 < (uint)uVar8; lVar10 = lVar10 + 1) {
    gnutls_x509_crt_deinit(param_1[lVar10]);
  }
  return uVar11;
}

