// 功能：功能未能确认；可见对 memmem、memcmp 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_import2
// address: 0x1a6724
// body: available
// range: 0x1a6724-0x1a6b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_import2
              (long param_1,undefined8 *param_2,int param_3,undefined1 *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *__haystack;
  void *__haystack_00;
  ulong __haystacklen;
  size_t __haystacklen_00;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  if (param_3 == 1) {
    __haystacklen = (ulong)*(uint *)(param_2 + 1);
    __haystack = (void *)*param_2;
    pvVar3 = memmem(__haystack,__haystacklen,"PRIVATE KEY-----",0x10);
    if (pvVar3 == (void *)0x0) goto LAB_001a6824;
    __haystack_00 = __haystack;
    __haystacklen_00 = __haystacklen;
    if (0xf < (ulong)((long)pvVar3 - (long)__haystack)) {
      __haystack_00 = (void *)((long)pvVar3 + -0xf);
      __haystacklen_00 = (__haystacklen - ((long)pvVar3 - (long)__haystack)) + 0xf;
    }
    pvVar3 = memmem(__haystack_00,__haystacklen_00,"-----BEGIN ",0xb);
    if (pvVar3 != (void *)0x0) {
      pvVar3 = (void *)((long)pvVar3 + 0xb);
      __haystacklen_00 = __haystacklen - ((long)pvVar3 - (long)__haystack);
    }
    if ((pvVar3 == (void *)0x0 || __haystacklen_00 < 0x11) ||
       (((iVar1 = memcmp(pvVar3,"RSA PRIVATE KEY",0xf), iVar1 != 0 &&
         (iVar1 = memcmp(pvVar3,"EC PRIVATE KEY",0xe), iVar1 != 0)) &&
        (iVar1 = memcmp(pvVar3,"DSA PRIVATE KEY",0xf), iVar1 != 0)))) goto LAB_001a6824;
LAB_001a682c:
    iVar2 = gnutls_x509_privkey_import(param_1,param_2,param_3);
    if (-1 < iVar2) {
      return iVar2;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import2",0x2f1);
    }
    iVar1 = iVar2;
    if (param_4 != (undefined1 *)0x0) goto LAB_001a68c8;
LAB_001a6888:
    if (((param_5 >> 8 & 1) != 0) || (iVar2 != 0)) goto LAB_001a68c8;
LAB_001a6890:
    iVar1 = 0;
  }
  else {
LAB_001a6824:
    if (param_4 == (undefined1 *)0x0) {
      if ((param_5 >> 8 & 1) == 0) goto LAB_001a682c;
      iVar1 = -0x12e;
      iVar2 = 0;
      goto LAB_001a6888;
    }
    iVar1 = -0x12e;
LAB_001a68c8:
    iVar2 = gnutls_x509_privkey_import_pkcs8(param_1,param_2,param_3,param_4,param_5);
    if (param_4 == (undefined1 *)0x0 && iVar2 == -0x18) {
      if ((param_5 & 1) == 0) {
        param_4 = auStack_20;
        iVar2 = FUN_0016d73c(param_1 + 0x1e8,&DAT_00208650,&DAT_00200366,0,param_4,0x20);
        if (iVar2 != 0) {
          param_4 = (undefined1 *)0x0;
        }
        iVar2 = gnutls_x509_privkey_import_pkcs8(param_1,param_2,param_3,param_4,param_5);
        goto LAB_001a6938;
      }
    }
    else {
LAB_001a6938:
      if (iVar1 == -0x12e) {
        iVar1 = iVar2;
      }
      if (-1 < iVar2) goto LAB_001a6890;
      if (iVar2 != -0x18) {
        iVar2 = gnutls_pkcs12_init(&local_30);
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","import_pkcs12_privkey",0x28a);
          }
        }
        else {
          iVar2 = gnutls_pkcs12_import(local_30,param_2,param_3,param_5);
          if (iVar2 < 0) {
            if (2 < _gnutls_log_level) {
              uVar4 = 0x28e;
LAB_001a6a48:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","import_pkcs12_privkey",uVar4);
            }
          }
          else {
            iVar2 = gnutls_pkcs12_simple_parse(local_30,param_4,&local_28,0,0,0,0,0,0);
            if (iVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar4 = 0x296;
                goto LAB_001a6a48;
              }
            }
            else {
              iVar2 = gnutls_x509_privkey_cpy(param_1,local_28);
              gnutls_x509_privkey_deinit(local_28);
              if (iVar2 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar4 = 0x29d;
                  goto LAB_001a6a48;
                }
              }
              else {
                iVar2 = 0;
              }
            }
          }
          gnutls_pkcs12_deinit(local_30);
        }
        if (iVar2 < 0 && param_3 == 1) {
          if (iVar2 == -0x18) goto LAB_001a694c;
          iVar2 = gnutls_x509_privkey_import_openssl(param_1,param_2,param_4);
          if (-1 < iVar2) goto LAB_001a6890;
          if (_gnutls_log_level < 3) goto LAB_001a6a08;
          uVar4 = 0x31d;
        }
        else {
          if (_gnutls_log_level < 3) goto LAB_001a6a08;
          uVar4 = 0x321;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import2",uVar4);
LAB_001a6a08:
        if (iVar2 == -0x12e) {
          iVar2 = iVar1;
        }
        return iVar2;
      }
    }
LAB_001a694c:
    iVar1 = -0x18;
  }
  return iVar1;
}

