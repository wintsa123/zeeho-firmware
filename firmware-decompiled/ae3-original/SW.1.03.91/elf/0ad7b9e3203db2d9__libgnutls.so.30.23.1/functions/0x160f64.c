// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crt_init 的调用。
// rea decompile_all
// name: FUN_00160f64
// address: 0x160f64
// body: available
// range: 0x160f64-0x1614ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00160f64(undefined8 param_1,undefined8 param_2,void *param_3,int param_4,int param_5)

{
  void **ppvVar1;
  void *__haystack;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  uint local_9c;
  undefined8 local_98;
  void *local_90;
  int local_88;
  void *local_80;
  int local_78;
  
  if (param_5 == 0) {
    local_90 = (void *)0x0;
    lVar3 = (*(code *)gnutls_malloc)(0x20);
    if (lVar3 == 0) {
      if (2 < _gnutls_log_level) {
        pcVar5 = "parse_der_cert_mem";
        uVar6 = 0x7b;
LAB_00160fdc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c",pcVar5,uVar6);
      }
LAB_00160fc4:
      uVar2 = 0xffffffe7;
      goto LAB_001611dc;
    }
    uVar2 = gnutls_x509_crt_init(&local_98);
    if ((int)uVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar6 = 0x81;
        goto LAB_00161024;
      }
      goto LAB_001610b0;
    }
    local_80 = param_3;
    local_78 = param_4;
    uVar2 = gnutls_x509_crt_import(local_98,&local_80,0);
    if ((int)uVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar6 = 0x8a;
LAB_00161084:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","parse_der_cert_mem",uVar6);
      }
LAB_001610a8:
      gnutls_x509_crt_deinit(local_98);
    }
    else {
      uVar2 = FUN_00160e10(local_98,&local_90);
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar6 = 0x91;
          goto LAB_00161084;
        }
        goto LAB_001610a8;
      }
      uVar2 = gnutls_pcert_import_x509(lVar3,local_98,0);
      gnutls_x509_crt_deinit(local_98);
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar6 = 0x9a;
LAB_00161024:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","parse_der_cert_mem",uVar6);
        }
      }
      else {
        uVar2 = FUN_00156688(param_1,param_2,local_90,lVar3,1);
        if (-1 < (int)uVar2) {
          return uVar2;
        }
        if (2 < _gnutls_log_level) {
          uVar6 = 0xa0;
          goto LAB_00161024;
        }
      }
    }
LAB_001610b0:
    FUN_00160bc4(&local_90);
LAB_001610b8:
    (*(code *)gnutls_free)(lVar3);
  }
  else {
    local_9c = 0;
    local_98 = 0;
    pvVar4 = memmem(param_3,(long)param_4,"-----BEGIN CERTIFICATE",0x16);
    if ((pvVar4 == (void *)0x0) &&
       (pvVar4 = memmem(param_3,(long)param_4,"-----BEGIN X509 CERTIFICATE",0x1b),
       pvVar4 == (void *)0x0)) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","parse_pem_cert_mem",200);
      }
      uVar2 = 0xffffffde;
      goto LAB_001611dc;
    }
    iVar9 = param_4 - ((int)pvVar4 - (int)param_3);
    lVar3 = 0;
    do {
      uVar8 = (uint)lVar3;
      local_90 = pvVar4;
      local_88 = iVar9;
      uVar2 = gnutls_x509_crt_init(&local_80 + lVar3);
      if ((int)uVar2 < 0) {
        lVar3 = 0;
        if (_gnutls_log_level < 3) goto LAB_001612c4;
        uVar6 = 0xd5;
        goto LAB_001612a0;
      }
      uVar2 = gnutls_x509_crt_import((&local_80)[lVar3],&local_90,1);
      if ((int)uVar2 < 0) {
        lVar3 = 0;
        if (_gnutls_log_level < 3) goto LAB_001612c4;
        uVar6 = 0xdb;
        goto LAB_001612a0;
      }
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + -1;
      if (iVar9 < 1) {
        pvVar4 = (void *)0x0;
      }
      else {
        __haystack = (void *)((long)pvVar4 + 1);
        pvVar4 = memmem(__haystack,(long)iVar9,"-----BEGIN CERTIFICATE",0x16);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = memmem(__haystack,(long)iVar9,"-----BEGIN X509 CERTIFICATE",0x1b);
        }
        iVar9 = param_4 - ((int)pvVar4 - (int)param_3);
      }
      lVar3 = lVar3 + 1;
    } while (pvVar4 != (void *)0x0 && (int)uVar8 < 0x10);
    uVar2 = FUN_00160e10(local_80,&local_98);
    if ((int)uVar2 < 0) {
      lVar3 = 0;
      if (2 < _gnutls_log_level) {
        uVar6 = 0xfd;
        goto LAB_001612a0;
      }
      goto LAB_001612c4;
    }
    lVar3 = (*(code *)gnutls_malloc)
                      (-(ulong)(uVar8 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar8 << 5);
    if (lVar3 == 0) {
      if (2 < _gnutls_log_level) {
        uVar6 = 0x103;
        pcVar5 = "parse_pem_cert_mem";
        goto LAB_00160fdc;
      }
      goto LAB_00160fc4;
    }
    local_9c = uVar8;
    uVar2 = gnutls_pcert_import_x509_list(lVar3,&local_80,&local_9c,4);
    if ((int)uVar2 < 0) {
      (*(code *)gnutls_free)(lVar3);
      lVar3 = 0;
      if (2 < _gnutls_log_level) {
        uVar6 = 0x10d;
LAB_001612a0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","parse_pem_cert_mem",uVar6);
      }
LAB_001612c4:
      FUN_00160bc4(&local_98);
      for (lVar7 = 0; (int)lVar7 < (int)uVar8; lVar7 = lVar7 + 1) {
        gnutls_x509_crt_deinit((&local_80)[lVar7]);
      }
      if (lVar3 == 0) goto LAB_001614b4;
      for (lVar7 = 0; (int)lVar7 < (int)uVar8; lVar7 = lVar7 + 1) {
        gnutls_pcert_deinit(lVar3 + lVar7 * 0x20);
      }
      goto LAB_001610b8;
    }
    uVar2 = FUN_00156688(param_1,param_2,local_98,lVar3,local_9c);
    if ((int)uVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar6 = 0x114;
        goto LAB_001612a0;
      }
      goto LAB_001612c4;
    }
    lVar3 = 0;
    do {
      ppvVar1 = &local_80 + lVar3;
      lVar3 = lVar3 + 1;
      gnutls_x509_crt_deinit(*ppvVar1);
    } while ((int)lVar3 < (int)uVar8);
    uVar2 = local_9c;
  }
LAB_001614b4:
  if (-1 < (int)uVar2) {
    return uVar2;
  }
LAB_001611dc:
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","read_cert_mem",0x13b);
  }
  return uVar2;
}

