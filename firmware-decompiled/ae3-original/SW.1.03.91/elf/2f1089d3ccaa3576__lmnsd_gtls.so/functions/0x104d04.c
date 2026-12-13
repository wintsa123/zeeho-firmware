// 功能：功能未能确认；可见对 gnutls_global_init、gnutls_certificate_allocate_credentials 的调用。
// rea decompile_all
// name: nsd_gtlsClassInit
// address: 0x104d04
// body: available
// range: 0x104d04-0x104feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nsd_gtlsClassInit(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  void *__ptr;
  long lVar3;
  
  uVar2 = (*DAT_00117370)(&DAT_00117988,"nsd_gtls",1,nsd_gtlsConstruct,nsd_gtlsDestruct,
                          nsd_gtlsQueryInterface,param_1);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = (*DAT_00117360)("nsd_gtls.c","errmsg",0,&DAT_001173d8);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = (*DAT_00117360)("nsd_gtls.c","datetime",0,&DAT_00117490);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = (*DAT_00117360)("nsd_gtls.c",&DAT_00106076,0,&DAT_001174f8);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = (*DAT_00117360)("nsd_gtls.c",&DAT_00106072,&DAT_00106070,&DAT_001173f0);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = (*DAT_00117360)("nsd_gtls.c","nsd_ptcp",&DAT_00106065,&DAT_001172a8);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  iVar1 = gnutls_global_init();
  if (iVar1 == -0x40) {
LAB_00104e2c:
    (*DAT_001173e0)(0,0xfffff7e2,
                    "error reading file - a common cause is that the file  does not exist");
  }
  else {
    if (iVar1 == 0) {
      iVar1 = gnutls_certificate_allocate_credentials(&DAT_001179c8);
      if (iVar1 == -0x40) goto LAB_00104e2c;
      if (iVar1 == 0) {
        lVar3 = (*DAT_001175e0)();
        if (lVar3 == 0) {
          (*DAT_001173e0)(0,0xfffff6e7,"error: ca certificate is not set, cannot continue");
          return 0xfffff6e7;
        }
        dbgprintf("GTLS CA file: \'%s\'\n",lVar3);
        iVar1 = gnutls_certificate_set_x509_trust_file(DAT_001179c8,lVar3,1);
        if (iVar1 == -0x40) {
          (*DAT_001173e0)(0,0xfffff7e2,
                          "error reading certificate file \'%s\' - a common cause is that the file  does not exist"
                          ,lVar3);
          return 0xfffff7e2;
        }
        if (-1 < iVar1) {
          iVar1 = GetGnuTLSLoglevel();
          if (0 < iVar1) {
            gnutls_global_set_log_function(&LAB_00102a20);
            GetGnuTLSLoglevel();
            gnutls_global_set_log_level();
          }
                    /* WARNING: Could not recover jumptable at 0x00104fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*DAT_001173a8)("nsd_gtls",DAT_00117988);
          return uVar2;
        }
        __ptr = (void *)gtlsStrerror();
        uVar2 = 0x26e;
        goto LAB_00104e6c;
      }
      __ptr = (void *)gtlsStrerror();
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar1,"nsd_gtls.c",
                      0x25b,__ptr);
    }
    else {
      __ptr = (void *)gtlsStrerror();
      uVar2 = 600;
LAB_00104e6c:
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar1,"nsd_gtls.c",
                      uVar2,__ptr);
    }
    free(__ptr);
  }
  return 0xfffff7e2;
}

