// 功能：功能未能确认；可见对 gnutls_x509_crt_get_version、gnutls_strerror 的调用。
// rea decompile_all
// name: FUN_00196db8
// address: 0x196db8
// body: available
// range: 0x196db8-0x19742b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00196db8(undefined8 param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  tm *ptVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  char *pcVar7;
  long *plVar8;
  long *local_138;
  long local_130 [6];
  tm local_100 [4];
  
  iVar1 = gnutls_x509_crt_get_version(param_2);
  if (iVar1 < 0) {
    uVar2 = gnutls_strerror();
    FUN_0015d368(param_1,"error: get_version: %s\n",uVar2);
  }
  else {
    FUN_0015d368(param_1,"\tVersion: %d\n",iVar1);
  }
  local_130[0] = 0x80;
  iVar1 = gnutls_x509_crt_get_serial(param_2,local_100,local_130);
  if (iVar1 < 0) {
    uVar2 = gnutls_strerror();
    FUN_0015d368(param_1,"error: get_serial: %s\n",uVar2);
  }
  else {
    _gnutls_buffer_append_str(param_1,"\tSerial Number (hex): ");
    FUN_0015e5f4(param_1,local_100,local_130[0]);
    _gnutls_buffer_append_str(param_1,"\n");
  }
  if (param_3 != 2) {
    iVar1 = gnutls_x509_crt_get_issuer_dn3(param_2,local_100,0);
    if (iVar1 == -0x38) {
      FUN_0015d368(param_1,"\tIssuer:\n");
    }
    else if (iVar1 < 0) {
      uVar2 = gnutls_strerror();
      FUN_0015d368(param_1,"error: get_issuer_dn: %s\n",uVar2);
    }
    else {
      FUN_0015d368(param_1,"\tIssuer: %s\n",local_100[0]._0_8_);
      (*(code *)gnutls_free)(local_100[0]._0_8_);
    }
  }
  _gnutls_buffer_append_str(param_1,"\tValidity:\n");
  local_138 = (long *)gnutls_x509_crt_get_activation_time(param_2);
  if (local_138 == (long *)0xffffffffffffffff) {
    plVar8 = (long *)0x207399;
LAB_00197238:
    pcVar7 = "\t\tNot Before: %s\n";
  }
  else {
    ptVar3 = gmtime_r((time_t *)&local_138,local_100);
    if (ptVar3 == (tm *)0x0) {
      pcVar7 = "error: gmtime_r (%ld)\n";
      plVar8 = local_138;
    }
    else {
      sVar5 = strftime((char *)local_130,0x2a,"%a %b %d %H:%M:%S UTC %Y",local_100);
      if (sVar5 != 0) {
        plVar8 = local_130;
        goto LAB_00197238;
      }
      pcVar7 = "error: strftime (%ld)\n";
      plVar8 = local_138;
    }
  }
  FUN_0015d368(param_1,pcVar7,plVar8);
  local_138 = (long *)gnutls_x509_crt_get_expiration_time(param_2);
  if (local_138 == (long *)0xffffffffffffffff) {
    plVar8 = (long *)0x207399;
LAB_00197280:
    pcVar7 = "\t\tNot After: %s\n";
  }
  else {
    ptVar3 = gmtime_r((time_t *)&local_138,local_100);
    if (ptVar3 == (tm *)0x0) {
      pcVar7 = "error: gmtime_r (%ld)\n";
      plVar8 = local_138;
    }
    else {
      sVar5 = strftime((char *)local_130,0x2a,"%a %b %d %H:%M:%S UTC %Y",local_100);
      if (sVar5 != 0) {
        plVar8 = local_130;
        goto LAB_00197280;
      }
      pcVar7 = "error: strftime (%ld)\n";
      plVar8 = local_138;
    }
  }
  FUN_0015d368(param_1,pcVar7,plVar8);
  iVar1 = gnutls_x509_crt_get_dn3(param_2,local_100,0);
  if (iVar1 == -0x38) {
    FUN_0015d368(param_1,"\tSubject:\n");
  }
  else if (iVar1 < 0) {
    uVar2 = gnutls_strerror();
    FUN_0015d368(param_1,"error: get_dn: %s\n",uVar2);
  }
  else {
    FUN_0015d368(param_1,"\tSubject: %s\n",local_100[0]._0_8_);
    (*(code *)gnutls_free)(local_100[0]._0_8_);
  }
  local_130[0] = 0;
  iVar1 = FUN_001933d4(*param_2,"tbsCertificate.subjectPublicKeyInfo.algorithm",local_100,0);
  if (-1 < iVar1) {
    iVar1 = gnutls_x509_crt_get_pk_algorithm(param_2,0);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","output.c","print_crt_pubkey",0x5fc);
      }
    }
    else if (iVar1 != 0) {
      iVar1 = gnutls_pubkey_init(local_130);
      if (-1 < iVar1) {
        iVar1 = gnutls_pubkey_import_x509(local_130[0],param_2,0);
        if (iVar1 < 0) {
          if (iVar1 != -0x4e2) {
            uVar2 = gnutls_strerror();
            FUN_0015d368(param_1,"error importing public key: %s\n",uVar2);
          }
          FUN_00193f70(param_1,param_2);
        }
        else {
          FUN_00194480(param_1,"Subject ",local_130[0],local_100,param_3);
        }
        if (local_130[0] != 0) {
          gnutls_pubkey_deinit();
        }
      }
      goto LAB_00196f8c;
    }
    FUN_00193f70(param_1,param_2);
  }
LAB_00196f8c:
  local_130[0] = 0x100;
  iVar1 = gnutls_x509_crt_get_issuer_unique_id(param_2,local_100,local_130);
  if (-1 < iVar1) {
    FUN_0015d368(param_1,"\tIssuer Unique ID:\n");
    FUN_0015e724(param_1,local_100,local_130[0],&DAT_00211f03);
    if (local_130[0] == 0x10) {
      FUN_00194a80(param_1,local_100);
    }
  }
  local_130[0] = 0x100;
  iVar1 = gnutls_x509_crt_get_subject_unique_id(param_2,local_100,local_130);
  if (-1 < iVar1) {
    FUN_0015d368(param_1,"\tSubject Unique ID:\n");
    FUN_0015e724(param_1,local_100,local_130[0],&DAT_00211f03);
    if (local_130[0] == 0x10) {
      FUN_00194a80(param_1,local_100);
    }
  }
  iVar1 = gnutls_x509_crt_get_version(param_2);
  if (2 < iVar1) {
    FUN_00196c4c(param_1,&DAT_00200366,2,param_2);
  }
  if (param_3 != 2) {
    local_130[0] = 0;
    pcVar4 = (char *)FUN_00193fcc(param_2,&local_138);
    pcVar7 = "unknown";
    if (pcVar4 != (char *)0x0) {
      pcVar7 = pcVar4;
    }
    FUN_0015d368(param_1,"\tSignature Algorithm: %s\n",pcVar7);
    (*(code *)gnutls_free)(pcVar4);
    gnutls_x509_crt_get_signature_algorithm(param_2);
    iVar1 = gnutls_sign_get_pk_algorithm();
    if (iVar1 == 6) {
      iVar1 = FUN_001933d4(*param_2,"signatureAlgorithm",local_100,1);
      if (iVar1 < 0) {
        uVar2 = gnutls_strerror();
        FUN_0015d368(param_1,"error: read_pss_params: %s\n",uVar2);
      }
      else {
        FUN_0015d368(param_1,"\t\tSalt Length: %d\n",local_100[0].tm_hour);
      }
    }
    if (((int)local_138 != 0) &&
       (iVar1 = gnutls_sign_is_secure2((ulong)local_138 & 0xffffffff,1), iVar1 == 0)) {
      _gnutls_buffer_append_str
                (param_1,"warning: signed using a broken signature algorithm that can be forged.\n")
      ;
    }
    iVar1 = gnutls_x509_crt_get_signature(param_2,0,local_130);
    local_138._0_4_ = iVar1;
    if (iVar1 == -0x33) {
      lVar6 = (*(code *)gnutls_malloc)(local_130[0]);
      if (lVar6 == 0) {
        uVar2 = gnutls_strerror(0xffffffe7);
        pcVar7 = "error: malloc: %s\n";
      }
      else {
        local_138._0_4_ = gnutls_x509_crt_get_signature(param_2,lVar6,local_130);
        if (-1 < (int)local_138) {
          _gnutls_buffer_append_str(param_1,"\tSignature:\n");
          FUN_0015e724(param_1,lVar6,local_130[0],&DAT_00211f04);
          (*(code *)gnutls_free)(lVar6);
          return;
        }
        (*(code *)gnutls_free)(lVar6);
        uVar2 = gnutls_strerror((int)local_138);
        pcVar7 = "error: get_signature2: %s\n";
      }
    }
    else {
      uVar2 = gnutls_strerror();
      pcVar7 = "error: get_signature: %s\n";
    }
    FUN_0015d368(param_1,pcVar7,uVar2);
  }
  return;
}

