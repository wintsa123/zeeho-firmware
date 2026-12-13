// 功能：功能未能确认；可见对 dbgprintf、gnutls_certificate_set_x509_key_file 的调用。
// rea decompile_all
// name: FUN_00104238
// address: 0x104238
// body: available
// range: 0x104238-0x10444b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00104238(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  int *piVar5;
  int unaff_w20;
  uint uVar6;
  
  if (DAT_001179c0 != 0) goto LAB_0010427c;
  DAT_001179c0 = 1;
  lVar2 = (*DAT_00117600)();
  lVar3 = (*DAT_001175f0)();
  dbgprintf("GTLS certificate file: \'%s\'\n",lVar2);
  dbgprintf("GTLS key file: \'%s\'\n",lVar3);
  if (lVar2 == 0) {
    uVar6 = 0xfffff6e6;
    (*DAT_001173e0)(0,0xfffff6e6,"error: certificate file is not set, cannot continue");
  }
  else if (lVar3 == 0) {
    uVar6 = 0xfffff6e5;
    (*DAT_001173e0)(0,0xfffff6e5,"error: key file is not set, cannot continue");
  }
  else {
    unaff_w20 = gnutls_certificate_set_x509_key_file(DAT_001179c8,lVar2,lVar3,1);
    if (unaff_w20 == -0x40) {
      (*DAT_001173e0)(0,0xfffff7e2,
                      "error reading file - a common cause is that the file  does not exist");
    }
    else {
      uVar6 = 0;
      if (unaff_w20 == 0) goto LAB_0010431c;
      pvVar4 = (void *)gtlsStrerror();
      (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",unaff_w20,
                      "nsd_gtls.c",0x23e,pvVar4);
      free(pvVar4);
    }
    uVar6 = 0xfffff7e2;
  }
LAB_0010431c:
  if (uVar6 == 0 || uVar6 == 0xfffff6e6) {
    if (uVar6 == 0) {
LAB_0010427c:
                    /* WARNING: Could not recover jumptable at 0x001042b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*DAT_001172e0)(param_1,param_2,param_3,param_4,param_5,param_6);
      return uVar1;
    }
  }
  else if (uVar6 != 0xfffff6e5) {
    pvVar4 = (void *)gtlsStrerror(unaff_w20);
    piVar5 = __errno_location();
    *piVar5 = 0;
    (*DAT_001173e0)(0,uVar6,
                    "error adding our certificate. GnuTLS error %d, message: \'%s\', key: \'%s\', cert: \'%s\'"
                    ,unaff_w20,pvVar4,lVar3,lVar2);
    free(pvVar4);
  }
  return (ulong)uVar6;
}

