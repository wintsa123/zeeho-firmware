// 功能：功能未能确认；可见对 dbgprintf、gnutls_x509_crt_init 的调用。
// rea decompile_all
// name: FUN_00103ef4
// address: 0x103ef4
// body: available
// range: 0x103ef4-0x104153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103ef4(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *__ptr;
  undefined8 uVar4;
  void *local_10;
  undefined4 local_8;
  
  local_10 = (void *)0x0;
  local_8 = 0;
  lVar2 = (*DAT_00117600)();
  lVar3 = (*DAT_001175f0)();
  if (lVar2 == 0 || lVar3 == 0) {
    iVar1 = -0x836;
    dbgprintf("our certificate is not set, file name values are cert: \'%s\', key: \'%s\'\n",lVar2,
              lVar3);
    goto LAB_00103f5c;
  }
  iVar1 = FUN_00102c3c(lVar2,&local_10);
  if (iVar1 != 0) goto LAB_00103f5c;
  iVar1 = gnutls_x509_crt_init(param_1 + 0x50);
  if (iVar1 == -0x40) {
LAB_00103fc4:
    (*DAT_001173e0)(0,0xfffff7e2,
                    "error reading file - a common cause is that the file  does not exist");
  }
  else {
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + 0x60) = 1;
      iVar1 = gnutls_x509_crt_import(*(undefined8 *)(param_1 + 0x50),&local_10,1);
      if (iVar1 == -0x40) goto LAB_00103fc4;
      if (iVar1 != 0) {
        __ptr = (void *)gtlsStrerror();
        uVar4 = 0xc5;
        goto LAB_00103ff8;
      }
      free(local_10);
      local_10 = (void *)0x0;
      iVar1 = FUN_00102c3c(lVar3,&local_10);
      if (iVar1 != 0) goto LAB_00103f5c;
      iVar1 = gnutls_x509_privkey_init(param_1 + 0x58);
      if (iVar1 == -0x40) goto LAB_00103fc4;
      if (iVar1 == 0) {
        *(undefined2 *)(param_1 + 0x62) = 1;
        iVar1 = gnutls_x509_privkey_import(*(undefined8 *)(param_1 + 0x58),&local_10,1);
        if (iVar1 == -0x40) goto LAB_00103fc4;
        if (iVar1 == 0) {
          free(local_10);
          return 0;
        }
        __ptr = (void *)gtlsStrerror();
        uVar4 = 0xcd;
      }
      else {
        __ptr = (void *)gtlsStrerror();
        uVar4 = 0xcb;
      }
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar1,"nsd_gtls.c",
                      uVar4,__ptr);
    }
    else {
      __ptr = (void *)gtlsStrerror();
      uVar4 = 0xc3;
LAB_00103ff8:
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar1,"nsd_gtls.c",
                      uVar4,__ptr);
    }
    free(__ptr);
  }
  iVar1 = -0x81e;
LAB_00103f5c:
  if (local_10 != (void *)0x0) {
    free(local_10);
  }
  if (*(short *)(param_1 + 0x60) != 0) {
    gnutls_x509_crt_deinit(*(undefined8 *)(param_1 + 0x50));
    *(undefined2 *)(param_1 + 0x60) = 0;
  }
  if (*(short *)(param_1 + 0x62) != 0) {
    gnutls_x509_privkey_deinit(*(undefined8 *)(param_1 + 0x58));
    *(undefined2 *)(param_1 + 0x62) = 0;
  }
  return iVar1;
}

