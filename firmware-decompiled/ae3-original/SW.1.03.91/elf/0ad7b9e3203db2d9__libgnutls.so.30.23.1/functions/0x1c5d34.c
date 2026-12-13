// 功能：功能未能确认；可见对 _gnutls_buffer_init、gnutls_pkcs7_get_embedded_data_oid 的调用。
// rea decompile_all
// name: gnutls_pkcs7_print
// address: 0x1c5d34
// body: available
// range: 0x1c5d34-0x1c626f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gnutls_pkcs7_print(undefined8 param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  tm *ptVar5;
  undefined8 uVar6;
  size_t sVar7;
  char *pcVar8;
  undefined8 local_188;
  undefined8 local_180 [2];
  undefined1 auStack_170 [32];
  undefined8 local_150 [6];
  tm local_120 [2];
  undefined4 local_a0 [6];
  undefined1 auStack_88 [8];
  int local_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  char *local_58;
  long local_50;
  long local_48;
  
  _gnutls_buffer_init(auStack_170);
  pcVar4 = (char *)gnutls_pkcs7_get_embedded_data_oid(param_1);
  if (((pcVar4 != (char *)0x0) && (iVar1 = strcmp(pcVar4,"1.2.840.113549.1.7.1"), iVar1 != 0)) &&
     (iVar1 = strcmp(pcVar4,"1.2.840.113549.1.7.5"), iVar1 != 0)) {
    FUN_0015d368(auStack_170,"eContent Type: %s\n",pcVar4);
  }
  iVar1 = 0;
  while( true ) {
    if (iVar1 == 0) {
      FUN_0015d368(auStack_170,"Signers:\n");
    }
    iVar2 = gnutls_pkcs7_get_signature_info(param_1,iVar1,local_a0);
    if (iVar2 < 0) break;
    if (local_80 != 0) {
      local_150[0] = 0;
      local_120[0].tm_sec = 0;
      local_120[0].tm_min = 0;
      local_120[0].tm_hour = 0;
      iVar2 = gnutls_x509_dn_init(local_150);
      if (iVar2 < 0) {
        FUN_0015d368(auStack_170,"%s: [error]\n","\tSigner\'s issuer DN");
      }
      else {
        iVar2 = gnutls_x509_dn_import(local_150[0],auStack_88);
        if ((iVar2 < 0) || (iVar2 = gnutls_x509_dn_get_str2(local_150[0],local_120,0), iVar2 < 0)) {
          FUN_0015d368(auStack_170,"%s: [error]\n","\tSigner\'s issuer DN");
        }
        else {
          FUN_0015d368(auStack_170,"%s: %s\n","\tSigner\'s issuer DN",local_120[0]._0_8_);
        }
        gnutls_x509_dn_deinit(local_150[0]);
        (*(code *)gnutls_free)(local_120[0]._0_8_);
      }
    }
    FUN_001c5cac(auStack_170,"\tSigner\'s serial",auStack_78);
    FUN_001c5cac(auStack_170,"\tSigner\'s issuer key ID",auStack_68);
    if (local_58 != (char *)0xffffffffffffffff) {
      ptVar5 = gmtime_r((time_t *)&local_58,local_120);
      if (ptVar5 == (tm *)0x0) {
        pcVar8 = "error: gmtime_r (%ld)\n";
        pcVar4 = local_58;
      }
      else {
        pcVar4 = (char *)local_150;
        sVar7 = strftime(pcVar4,0x2a,"%a %b %d %H:%M:%S UTC %Y",local_120);
        if (sVar7 == 0) {
          pcVar8 = "error: strftime (%ld)\n";
          pcVar4 = local_58;
        }
        else {
          pcVar8 = "\tSigning time: %s\n";
        }
      }
      FUN_0015d368(auStack_170,pcVar8,pcVar4);
    }
    uVar6 = gnutls_sign_get_name(local_a0[0]);
    FUN_0015d368(auStack_170,"\tSignature Algorithm: %s\n",uVar6);
    if (param_2 == 0) {
      if (local_50 != 0) {
        iVar2 = 0;
        while (iVar3 = gnutls_pkcs7_get_attr(local_50,iVar2,&local_188,local_180,0), -1 < iVar3) {
          if (iVar2 == 0) {
            FUN_0015d368(auStack_170,"\tSigned Attributes:\n");
          }
          iVar2 = iVar2 + 1;
          snprintf((char *)local_120,0x80,"\t\t%s",local_188);
          FUN_001c5cac(auStack_170,local_120,local_180);
          (*(code *)gnutls_free)(local_180[0]);
        }
      }
      if (local_48 != 0) {
        iVar2 = 0;
        while (iVar3 = gnutls_pkcs7_get_attr(local_48,iVar2,&local_188,local_180,0), -1 < iVar3) {
          if (iVar2 == 0) {
            FUN_0015d368(auStack_170,"\tUnsigned Attributes:\n");
          }
          iVar2 = iVar2 + 1;
          snprintf((char *)local_120,0x80,"\t\t%s",local_188);
          FUN_001c5cac(auStack_170,local_120,local_180);
          (*(code *)gnutls_free)(local_180[0]);
        }
      }
    }
    _gnutls_buffer_append_str(auStack_170,"\n");
    iVar1 = iVar1 + 1;
    gnutls_pkcs7_signature_info_deinit(local_a0);
  }
  if (param_2 == 0) {
    iVar1 = gnutls_pkcs7_get_crt_count(param_1);
    if (0 < iVar1) {
      iVar2 = 0;
      FUN_0015d368(auStack_170,"Number of certificates: %u\n\n",iVar1);
      do {
        iVar3 = gnutls_pkcs7_get_crt_raw2(param_1,iVar2,local_150);
        if (iVar3 < 0) {
          FUN_0015d368(auStack_170,"Error: cannot print certificate %d\n",iVar2);
        }
        else {
          iVar3 = gnutls_pem_base64_encode2("CERTIFICATE",local_150,local_120);
          if (-1 < iVar3) {
            _gnutls_buffer_append_str(auStack_170,local_120[0]._0_8_);
            _gnutls_buffer_append_str(auStack_170,"\n");
            (*(code *)gnutls_free)(local_120[0]._0_8_);
          }
          (*(code *)gnutls_free)(local_150[0]);
        }
        iVar2 = iVar2 + 1;
      } while (iVar1 != iVar2);
    }
    iVar1 = gnutls_pkcs7_get_crl_count(param_1);
    if (0 < iVar1) {
      iVar2 = 0;
      FUN_0015d368(auStack_170,"Number of CRLs: %u\n\n",iVar1);
      do {
        iVar3 = gnutls_pkcs7_get_crl_raw2(param_1,iVar2,local_150);
        if (iVar3 < 0) {
          FUN_0015d368(auStack_170,"Error: cannot print certificate %d\n",iVar2);
        }
        else {
          iVar3 = gnutls_pem_base64_encode2("X509 CRL",local_150,local_120);
          if (-1 < iVar3) {
            _gnutls_buffer_append_str(auStack_170,local_120[0]._0_8_);
            _gnutls_buffer_append_str(auStack_170,"\n");
            (*(code *)gnutls_free)(local_120[0]._0_8_);
          }
          (*(code *)gnutls_free)(local_150[0]);
        }
        iVar2 = iVar2 + 1;
      } while (iVar1 != iVar2);
    }
  }
  _gnutls_buffer_to_datum(auStack_170,param_3,1);
  return;
}

