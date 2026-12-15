// 功能：功能未能确认；可见对 gnutls_x509_crt_init、gnutls_x509_crt_import 的调用。
// rea decompile_all
// name: gnutls_certificate_set_key
// address: 0x156e70
// body: available
// range: 0x156e70-0x15727f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_set_key
              (long param_1,long param_2,int param_3,void *param_4,uint param_5,long param_6)

{
  int iVar1;
  size_t sVar2;
  void *__dest;
  undefined8 uVar3;
  long lVar4;
  char *__s;
  ulong __n;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_1 == 0) {
    iVar1 = -0x145;
    if (_gnutls_log_level < 3) {
      return -0x145;
    }
    uVar3 = 0x9a;
    goto LAB_00156eb0;
  }
  if (param_4 == (void *)0x0 || param_6 == 0) {
    iVar1 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar3 = 0x9f;
    goto LAB_00156eb0;
  }
  local_18 = 0;
  if (param_2 == 0 || param_3 < 1) {
    if ((param_2 == 0) && (*(int *)((long)param_4 + 0x18) == 1)) {
      iVar1 = gnutls_x509_crt_init(&local_10);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00157124;
        uVar3 = 0xb4;
      }
      else {
        iVar1 = gnutls_x509_crt_import(local_10,(long)param_4 + 8,0);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","gnutls_certificate_set_key",0xba);
          }
          gnutls_x509_crt_deinit(local_10);
          goto LAB_00157124;
        }
        iVar1 = FUN_00160e10(local_10,&local_18);
        gnutls_x509_crt_deinit(local_10);
        if (-1 < iVar1) goto LAB_00157034;
        if (_gnutls_log_level < 3) goto LAB_00157124;
        uVar3 = 0xc3;
      }
LAB_00156fdc:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","gnutls_certificate_set_key",uVar3);
      goto LAB_00157124;
    }
  }
  else {
    lVar4 = 0;
    do {
      __s = *(char **)(param_2 + lVar4 * 8);
      sVar2 = strlen(__s);
      iVar1 = gnutls_idna_map(__s,sVar2 & 0xffffffff,&local_10,0);
      if (iVar1 < 0) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"unable to convert hostname %s to IDNA format\n",__s);
        }
        iVar1 = FUN_00156578(&local_18,__s,sVar2 & 0xffffffff);
      }
      else {
        iVar1 = FUN_00156578(&local_18,local_10,local_8);
        (*(code *)gnutls_free)(local_10);
      }
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00157124;
        uVar3 = 0xab;
        goto LAB_00156fdc;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < param_3);
  }
LAB_00157034:
  if (*(long *)(param_1 + 0x68) != 0) {
    gnutls_privkey_set_pin_function
              (param_6,*(long *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70));
  }
  __n = -(ulong)(param_5 >> 0x1f) & 0xffffffe000000000 | (ulong)param_5 << 5;
  __dest = (void *)(*(code *)gnutls_malloc)(__n);
  if (__dest == (void *)0x0) {
    iVar1 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar3 = 0xce;
LAB_00156eb0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","gnutls_certificate_set_key",uVar3);
    return iVar1;
  }
  memcpy(__dest,param_4,__n);
  iVar1 = FUN_00156688(param_1,param_6,local_18,__dest,param_5);
  if (iVar1 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","gnutls_certificate_set_key",0xd7);
    }
    (*(code *)gnutls_free)(__dest);
  }
  else {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    iVar1 = FUN_00156b98(param_1);
    if (-1 < iVar1) {
      if ((*(uint *)(param_1 + 0x38) >> 1 & 1) == 0) {
        return 0;
      }
      return *(int *)(param_1 + 0x20) + -1;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred.c","gnutls_certificate_set_key",0xe3);
    }
    (*(code *)gnutls_free)(__dest);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  }
LAB_00157124:
  FUN_001560c4(&local_18);
  return iVar1;
}

