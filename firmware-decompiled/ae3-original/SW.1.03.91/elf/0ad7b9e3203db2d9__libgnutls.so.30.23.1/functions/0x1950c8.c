// 功能：功能未能确认；可见对 gnutls_x509_crl_get_version、_gnutls_buffer_append_str 的调用。
// rea decompile_all
// name: FUN_001950c8
// address: 0x1950c8
// body: available
// range: 0x1950c8-0x195903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001950c8(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  tm *ptVar4;
  undefined8 uVar5;
  long lVar6;
  size_t sVar7;
  char *pcVar8;
  tm **pptVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 local_148;
  undefined8 local_140;
  tm **local_138;
  tm *local_130 [6];
  tm local_100 [2];
  tm local_80 [2];
  
  iVar1 = gnutls_x509_crl_get_version(param_2);
  if (iVar1 == -0x43) {
    _gnutls_buffer_append_str(param_1,"\tVersion: 1 (default)\n");
  }
  else if (iVar1 < 0) {
    uVar5 = gnutls_strerror();
    FUN_0015d368(param_1,"error: get_version: %s\n",uVar5);
  }
  else {
    FUN_0015d368(param_1,"\tVersion: %d\n",iVar1);
  }
  if (param_3 == 0) {
    iVar1 = gnutls_x509_crl_get_issuer_dn3(param_2,local_80,0);
    if (iVar1 == -0x38) {
      FUN_0015d368(param_1,"\tIssuer:\n");
    }
    else if (iVar1 < 0) {
      uVar5 = gnutls_strerror();
      FUN_0015d368(param_1,"error: get_issuer_dn: %s\n",uVar5);
    }
    else {
      FUN_0015d368(param_1,"\tIssuer: %s\n",local_80[0]._0_8_);
      (*(code *)gnutls_free)(local_80[0]._0_8_);
    }
  }
  _gnutls_buffer_append_str(param_1,"\tUpdate dates:\n");
  local_130[0] = (tm *)gnutls_x509_crl_get_this_update(param_2);
  ptVar4 = gmtime_r((time_t *)local_130,local_80);
  if (ptVar4 == (tm *)0x0) {
    pcVar8 = "error: gmtime_r (%ld)\n";
    ptVar4 = local_130[0];
  }
  else {
    ptVar4 = local_100;
    sVar7 = strftime((char *)ptVar4,0x2a,"%a %b %d %H:%M:%S UTC %Y",local_80);
    if (sVar7 == 0) {
      pcVar8 = "error: strftime (%ld)\n";
      ptVar4 = local_130[0];
    }
    else {
      pcVar8 = "\t\tIssued: %s\n";
    }
  }
  FUN_0015d368(param_1,pcVar8,ptVar4);
  local_130[0] = (tm *)gnutls_x509_crl_get_next_update(param_2);
  if (local_130[0] == (tm *)0xffffffffffffffff) {
    FUN_0015d368(param_1,"\t\tNo next update time.\n");
  }
  else {
    ptVar4 = gmtime_r((time_t *)local_130,local_80);
    if (ptVar4 == (tm *)0x0) {
      pcVar8 = "error: gmtime_r (%ld)\n";
      ptVar4 = local_130[0];
    }
    else {
      ptVar4 = local_100;
      sVar7 = strftime((char *)ptVar4,0x2a,"%a %b %d %H:%M:%S UTC %Y",local_80);
      if (sVar7 == 0) {
        pcVar8 = "error: strftime (%ld)\n";
        ptVar4 = local_130[0];
      }
      else {
        pcVar8 = "\t\tNext at: %s\n";
      }
    }
    FUN_0015d368(param_1,pcVar8,ptVar4);
  }
  iVar1 = gnutls_x509_crl_get_version(param_2);
  if (1 < iVar1) {
    iVar1 = 0;
    iVar3 = 0;
    uVar11 = 0;
    do {
      local_100[0]._0_8_ = local_100[0]._0_8_ & 0xffffffffffffff00;
      memset((void *)((long)&local_100[0].tm_sec + 1),0,0x7f);
      local_138 = (tm **)0x80;
      iVar2 = gnutls_x509_crl_get_extension_info
                        (param_2,uVar11 & 0xffffffff,local_100,&local_138,&local_140);
      if (iVar2 < 0) {
        if (iVar2 == -0x38) break;
        uVar5 = gnutls_strerror();
        pcVar8 = "error: get_extension_info: %s\n";
LAB_00195244:
        FUN_0015d368(param_1,pcVar8,uVar5);
      }
      else {
        if (uVar11 == 0) {
          _gnutls_buffer_append_str(param_1,"\tExtensions:\n");
        }
        iVar2 = strcmp((char *)local_100,"2.5.29.20");
        if (iVar2 == 0) {
          local_130[0] = (tm *)0x80;
          if (iVar1 != 0) {
            FUN_0015d368(param_1,"warning: more than one CRL number\n");
          }
          iVar2 = gnutls_x509_crl_get_number(param_2,local_80,local_130,&local_140);
          pcVar8 = "critical";
          if ((int)local_140 == 0) {
            pcVar8 = "not critical";
          }
          FUN_0015d368(param_1,"\t\tCRL Number (%s): ",pcVar8);
          if (iVar2 < 0) {
            uVar5 = gnutls_strerror(iVar2);
            FUN_0015d368(param_1,"error: get_number: %s\n",uVar5);
          }
          else {
            FUN_0015e5f4(param_1,local_80,local_130[0]);
            FUN_0015d368(param_1,"\n");
          }
          iVar1 = iVar1 + 1;
        }
        else {
          iVar2 = strcmp((char *)local_100,"2.5.29.35");
          if (iVar2 == 0) {
            if (iVar3 != 0) {
              FUN_0015d368(param_1,"warning: more than one AKI extension\n");
            }
            pcVar8 = "critical";
            if ((int)local_140 == 0) {
              pcVar8 = "not critical";
            }
            FUN_0015d368(param_1,"\t\tAuthority Key Identifier (%s):\n",pcVar8);
            iVar2 = gnutls_x509_crl_get_extension_data2(param_2,uVar11 & 0xffffffff,local_80);
            if (iVar2 < 0) goto LAB_001954bc;
            FUN_00194f7c(param_1,local_80);
            iVar3 = iVar3 + 1;
            (*(code *)gnutls_free)(local_80[0]._0_8_);
          }
          else {
            pcVar8 = "critical";
            if ((int)local_140 == 0) {
              pcVar8 = "not critical";
            }
            FUN_0015d368(param_1,"\t\tUnknown extension %s (%s):\n",local_100,pcVar8);
            iVar2 = gnutls_x509_crl_get_extension_data2(param_2,uVar11 & 0xffffffff,local_80);
            if (iVar2 < 0) {
LAB_001954bc:
              uVar5 = gnutls_strerror();
              pcVar8 = "error: get_extension_data2: %s\n";
              goto LAB_00195244;
            }
            _gnutls_buffer_append_str(param_1,"\t\t\tASCII: ");
            FUN_0015e828(param_1,local_80[0]._0_8_,local_80[0].tm_hour);
            _gnutls_buffer_append_str(param_1,"\n");
            _gnutls_buffer_append_str(param_1,"\t\t\tHexdump: ");
            FUN_0015e5f4(param_1,local_80[0]._0_8_,local_80[0].tm_hour);
            _gnutls_buffer_append_str(param_1,"\n");
            (*(code *)gnutls_free)(local_80[0]._0_8_);
          }
        }
      }
      uVar11 = uVar11 + 1;
    } while( true );
  }
  iVar1 = gnutls_x509_crl_get_crt_count(param_2);
  local_148 = 0;
  if (iVar1 == 0) {
    _gnutls_buffer_append_str(param_1,"\tNo revoked certificates.\n");
  }
  else {
    FUN_0015d368(param_1,"\tRevoked certificates (%d):\n",iVar1);
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      local_140 = 0x80;
      iVar2 = gnutls_x509_crl_iter_crt_serial(param_2,&local_148,local_80,&local_140,&local_138);
      if (iVar2 < 0) {
        uVar5 = gnutls_strerror();
        FUN_0015d368(param_1,"error: iter_crt_serial: %s\n",uVar5);
        break;
      }
      _gnutls_buffer_append_str(param_1,"\t\tSerial Number (hex): ");
      FUN_0015e5f4(param_1,local_80,local_140);
      _gnutls_buffer_append_str(param_1,"\n");
      ptVar4 = gmtime_r((time_t *)&local_138,local_100);
      if (ptVar4 == (tm *)0x0) {
        pcVar8 = "error: gmtime_r (%ld)\n";
        pptVar9 = local_138;
      }
      else {
        sVar7 = strftime((char *)local_130,0x2a,"%a %b %d %H:%M:%S UTC %Y",local_100);
        if (sVar7 == 0) {
          pcVar8 = "error: strftime (%ld)\n";
          pptVar9 = local_138;
        }
        else {
          pcVar8 = "\t\tRevoked at: %s\n";
          pptVar9 = local_130;
        }
      }
      FUN_0015d368(param_1,pcVar8,pptVar9);
    }
  }
  gnutls_x509_crl_iter_deinit(local_148);
  if (param_3 != 0) {
    return;
  }
  local_130[0] = (tm *)0x0;
  local_100[0].tm_sec = 0x80;
  local_100[0].tm_min = 0;
  iVar3 = gnutls_x509_crl_get_signature_algorithm(param_2);
  iVar1 = 0;
  if (iVar3 < 1) {
LAB_001957d8:
    iVar3 = gnutls_x509_crl_get_signature_oid(param_2,local_80,local_100);
    if (iVar3 < 0) {
      pcVar8 = "unknown";
      pcVar10 = (char *)0x0;
    }
    else {
      pcVar10 = (char *)(*(code *)gnutls_strdup)(local_80);
      pcVar8 = "unknown";
      if (pcVar10 != (char *)0x0) {
        pcVar8 = pcVar10;
      }
    }
LAB_001956a8:
    FUN_0015d368(param_1,"\tSignature Algorithm: %s\n",pcVar8);
    (*(code *)gnutls_free)(pcVar10);
    iVar3 = iVar1;
    if (iVar1 == 0) goto LAB_001956ec;
  }
  else {
    lVar6 = gnutls_sign_get_name();
    iVar1 = iVar3;
    if (lVar6 == 0) goto LAB_001957d8;
    pcVar8 = (char *)(*(code *)gnutls_strdup)();
    if (pcVar8 != (char *)0x0) {
      pcVar10 = pcVar8;
      goto LAB_001956a8;
    }
    FUN_0015d368(param_1,"\tSignature Algorithm: %s\n","unknown");
    (*(code *)gnutls_free)(0);
  }
  iVar1 = gnutls_sign_is_secure2(iVar3,1);
  if (iVar1 == 0) {
    _gnutls_buffer_append_str
              (param_1,"warning: signed using a broken signature algorithm that can be forged.\n");
  }
LAB_001956ec:
  iVar1 = gnutls_x509_crl_get_signature(param_2,0,local_130);
  if (iVar1 == -0x33) {
    lVar6 = (*(code *)gnutls_malloc)(local_130[0]);
    if (lVar6 == 0) {
      uVar5 = gnutls_strerror(0xffffffe7);
      pcVar8 = "error: malloc: %s\n";
    }
    else {
      iVar1 = gnutls_x509_crl_get_signature(param_2,lVar6,local_130);
      if (-1 < iVar1) {
        _gnutls_buffer_append_str(param_1,"\tSignature:\n");
        FUN_0015e724(param_1,lVar6,local_130[0],&DAT_00211f04);
        (*(code *)gnutls_free)(lVar6);
        return;
      }
      (*(code *)gnutls_free)(lVar6);
      uVar5 = gnutls_strerror(iVar1);
      pcVar8 = "error: get_signature2: %s\n";
    }
  }
  else {
    uVar5 = gnutls_strerror();
    pcVar8 = "error: get_signature: %s\n";
  }
  FUN_0015d368(param_1,pcVar8,uVar5);
  return;
}

