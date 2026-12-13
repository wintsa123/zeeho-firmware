// 功能：功能未能确认；可见对 gnutls_ocsp_resp_get_status、gnutls_strerror 的调用。
// rea decompile_all
// name: FUN_001cc0c8
// address: 0x1cc0c8
// body: available
// range: 0x1cc0c8-0x1ccbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cc0c8(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  tm *ptVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  undefined4 local_bc;
  int local_b8;
  undefined1 auStack_b4 [4];
  char *local_b0;
  char *local_a8;
  char *local_a0;
  int local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  int local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  char *local_78;
  int local_70;
  undefined8 local_68;
  undefined4 local_60;
  void *local_38;
  int local_30;
  
  iVar1 = gnutls_ocsp_resp_get_status(param_2);
  if (iVar1 < 0) {
    uVar3 = gnutls_strerror();
    pcVar8 = "error: ocsp_resp_get_status: %s\n";
LAB_001cc110:
    FUN_0015d368(param_1,pcVar8,uVar3);
  }
  else {
    _gnutls_buffer_append_str(param_1,"\tResponse Status: ");
    switch(iVar1) {
    case 0:
      _gnutls_buffer_append_str(param_1,"Successful\n");
      iVar1 = gnutls_ocsp_resp_get_response(param_2,(tm *)&local_38,0);
      if (iVar1 < 0) {
        uVar3 = gnutls_strerror();
        pcVar8 = "error: get_response: %s\n";
        goto LAB_001cc110;
      }
      _gnutls_buffer_append_str(param_1,"\tResponse Type: ");
      iVar1 = local_30;
      if ((local_30 != 0x15) || (iVar2 = memcmp(local_38,"1.3.6.1.5.5.7.48.1.1",0x15), iVar2 != 0))
      {
        FUN_0015d368(param_1,"Unknown response type (%.*s)\n",iVar1,local_38);
        pvVar4 = local_38;
        goto LAB_001cc318;
      }
      _gnutls_buffer_append_str(param_1,"Basic OCSP Response\n");
      (*(code *)gnutls_free)(local_38);
      iVar1 = gnutls_ocsp_resp_get_version(param_2);
      if (iVar1 < 0) {
        uVar3 = gnutls_strerror();
        FUN_0015d368(param_1,"error: get_version: %s\n",uVar3);
      }
      else {
        FUN_0015d368(param_1,"\tVersion: %d\n",iVar1);
      }
      local_38 = (void *)0x0;
      local_30 = 0;
      iVar1 = gnutls_ocsp_resp_get_responder2(param_2,(tm *)&local_38,0);
      if (iVar1 < 0) {
        if (iVar1 == -0x38) {
          iVar1 = gnutls_ocsp_resp_get_responder_raw_id(param_2,1,(tm *)&local_38);
          if (-1 < iVar1) {
            FUN_0015d368(param_1,"\tResponder Key ID: ");
            FUN_0015e5f4(param_1,local_38,local_30);
            _gnutls_buffer_append_str(param_1,"\n");
          }
          goto LAB_001cc2e0;
        }
        uVar3 = gnutls_strerror();
        FUN_0015d368(param_1,"error: get_responder2: %s\n",uVar3);
      }
      else {
        FUN_0015d368(param_1,"\tResponder ID: %s\n",local_38);
LAB_001cc2e0:
        (*(code *)gnutls_free)(local_38);
      }
      local_78 = (char *)gnutls_ocsp_resp_get_produced(param_2);
      if (local_78 == (char *)0xffffffffffffffff) {
        FUN_0015d368(param_1,"error: ocsp_resp_get_produced\n");
      }
      else {
        ptVar6 = gmtime_r((time_t *)&local_78,(tm *)&local_38);
        if (ptVar6 == (tm *)0x0) {
          pcVar9 = "error: gmtime_r (%ld)\n";
          pcVar8 = local_78;
        }
        else {
          pcVar8 = (char *)&local_68;
          sVar7 = strftime(pcVar8,0x2a,"%a %b %d %H:%M:%S UTC %Y",(tm *)&local_38);
          if (sVar7 == 0) {
            pcVar9 = "error: strftime (%ld)\n";
            pcVar8 = local_78;
          }
          else {
            pcVar9 = "\tProduced At: %s\n";
          }
        }
        FUN_0015d368(param_1,pcVar9,pcVar8);
      }
      FUN_0015d368(param_1,"\tResponses:\n");
      iVar1 = 0;
      while( true ) {
        iVar2 = gnutls_ocsp_resp_get_single
                          (param_2,iVar1,&local_bc,&local_98,&local_88,&local_78,&local_b8,&local_b0
                           ,&local_a8,&local_a0,auStack_b4);
        if (iVar2 == -0x38) break;
        FUN_0015d368(param_1,"\t\tCertificate ID:\n");
        if (iVar2 == 0) {
          puVar5 = (undefined8 *)_gnutls_mac_to_entry(local_bc);
          if (puVar5 == (undefined8 *)0x0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *puVar5;
          }
          FUN_0015d368(param_1,"\t\t\tHash Algorithm: %s\n",uVar3);
          _gnutls_buffer_append_str(param_1,"\t\t\tIssuer Name Hash: ");
          FUN_0015e5f4(param_1,CONCAT44(uStack_94,local_98),local_90);
          _gnutls_buffer_append_str(param_1,"\n");
          _gnutls_buffer_append_str(param_1,"\t\t\tIssuer Key Hash: ");
          FUN_0015e5f4(param_1,CONCAT44(uStack_84,local_88),local_80);
          _gnutls_buffer_append_str(param_1,"\n");
          _gnutls_buffer_append_str(param_1,"\t\t\tSerial Number: ");
          FUN_0015e5f4(param_1,local_78,local_70);
          _gnutls_buffer_append_str(param_1,"\n");
          (*(code *)gnutls_free)(CONCAT44(uStack_94,local_98));
          (*(code *)gnutls_free)(CONCAT44(uStack_84,local_88));
          (*(code *)gnutls_free)(local_78);
          if (local_b8 == 1) {
            pcVar8 = "revoked";
LAB_001cc594:
            FUN_0015d368(param_1,"\t\tCertificate Status: %s\n",pcVar8);
          }
          else {
            if (local_b8 == 0) {
              pcVar8 = "good";
              goto LAB_001cc594;
            }
            if (local_b8 == 2) {
              pcVar8 = "unknown";
              goto LAB_001cc594;
            }
            FUN_0015d368(param_1,"\t\tCertificate Status: unexpected value %d\n");
          }
          if (local_b8 == 1) {
            if (local_a0 == (char *)0xffffffffffffffff) {
              FUN_0015d368(param_1,"error: revocation_time\n");
            }
            else {
              ptVar6 = gmtime_r((time_t *)&local_a0,(tm *)&local_38);
              if (ptVar6 == (tm *)0x0) {
                pcVar9 = "error: gmtime_r (%ld)\n";
                pcVar8 = local_a0;
              }
              else {
                pcVar8 = (char *)&local_68;
                sVar7 = strftime(pcVar8,0x2a,"%a %b %d %H:%M:%S UTC %Y",(tm *)&local_38);
                if (sVar7 == 0) {
                  pcVar9 = "error: strftime (%ld)\n";
                  pcVar8 = local_a0;
                }
                else {
                  pcVar9 = "\t\tRevocation time: %s\n";
                }
              }
              FUN_0015d368(param_1,pcVar9,pcVar8);
            }
          }
          if (local_b0 == (char *)0xffffffffffffffff) {
            FUN_0015d368(param_1,"error: this_update\n");
          }
          else {
            ptVar6 = gmtime_r((time_t *)&local_b0,(tm *)&local_38);
            if (ptVar6 == (tm *)0x0) {
              pcVar9 = "error: gmtime_r (%ld)\n";
              pcVar8 = local_b0;
            }
            else {
              pcVar8 = (char *)&local_68;
              sVar7 = strftime(pcVar8,0x2a,"%a %b %d %H:%M:%S UTC %Y",(tm *)&local_38);
              if (sVar7 == 0) {
                pcVar9 = "error: strftime (%ld)\n";
                pcVar8 = local_b0;
              }
              else {
                pcVar9 = "\t\tThis Update: %s\n";
              }
            }
            FUN_0015d368(param_1,pcVar9,pcVar8);
          }
          if (local_a8 != (char *)0xffffffffffffffff) {
            ptVar6 = gmtime_r((time_t *)&local_a8,(tm *)&local_38);
            if (ptVar6 == (tm *)0x0) {
              pcVar9 = "error: gmtime_r (%ld)\n";
              pcVar8 = local_a8;
            }
            else {
              pcVar8 = (char *)&local_68;
              sVar7 = strftime(pcVar8,0x2a,"%a %b %d %H:%M:%S UTC %Y",(tm *)&local_38);
              if (sVar7 == 0) {
                pcVar9 = "error: strftime (%ld)\n";
                pcVar8 = local_a8;
              }
              else {
                pcVar9 = "\t\tNext Update: %s\n";
              }
            }
            goto LAB_001cc410;
          }
        }
        else {
          pcVar8 = (char *)gnutls_strerror(iVar2);
          pcVar9 = "error: get_singleresponse: %s\n";
LAB_001cc410:
          FUN_0015d368(param_1,pcVar9,pcVar8);
        }
        iVar1 = iVar1 + 1;
      }
      iVar1 = 0;
      _gnutls_buffer_append_str(param_1,"\tExtensions:\n");
      while (iVar2 = gnutls_ocsp_resp_get_extension(param_2,iVar1,&local_78,&local_98,&local_68),
            pcVar8 = local_78, iVar2 != -0x38) {
        if (iVar2 == 0) {
          if ((local_70 == 0x15) &&
             (iVar2 = memcmp(local_78,"1.3.6.1.5.5.7.48.1.2",0x15), iVar2 == 0)) {
            iVar2 = gnutls_ocsp_resp_get_nonce(param_2,&local_88,(tm *)&local_38);
            if (iVar2 == 0) {
              pcVar8 = "";
              if (local_88 != 0) {
                pcVar8 = " (critical)";
              }
              FUN_0015d368(param_1,"\t\tNonce%s: ",pcVar8);
              FUN_0015e5f4(param_1,local_38,local_30);
              _gnutls_buffer_append_str(param_1,"\n");
              (*(code *)gnutls_free)(local_38);
            }
            else {
              uVar3 = gnutls_strerror();
              FUN_0015d368(param_1,"error: get_nonce: %s\n",uVar3);
            }
          }
          else {
            pcVar9 = "not critical";
            if (local_98 != 0) {
              pcVar9 = "critical";
            }
            FUN_0015d368(param_1,"\t\tUnknown extension %s (%s):\n",pcVar8,pcVar9);
            _gnutls_buffer_append_str(param_1,"\t\t\tASCII: ");
            FUN_0015e828(param_1,local_68,local_60);
            FUN_0015d368(param_1,"\n");
            _gnutls_buffer_append_str(param_1,"\t\t\tHexdump: ");
            FUN_0015e5f4(param_1,local_68,local_60);
            _gnutls_buffer_append_str(param_1,"\n");
          }
          (*(code *)gnutls_free)(local_78);
          (*(code *)gnutls_free)(local_68);
        }
        else {
          uVar3 = gnutls_strerror();
          FUN_0015d368(param_1,"error: get_extension: %s\n",uVar3);
        }
        iVar1 = iVar1 + 1;
      }
      iVar1 = gnutls_ocsp_resp_get_signature_algorithm(param_2);
      if (iVar1 < 0) {
        uVar3 = gnutls_strerror();
        FUN_0015d368(param_1,"error: get_signature_algorithm: %s\n",uVar3);
LAB_001cc95c:
        iVar1 = gnutls_sign_is_secure(iVar1);
        if (iVar1 == 0) {
          _gnutls_buffer_append_str
                    (param_1,
                     "warning: signed using a broken signature algorithm that can be forged.\n");
        }
      }
      else {
        pcVar8 = (char *)gnutls_sign_get_name();
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "unknown";
        }
        FUN_0015d368(param_1,"\tSignature Algorithm: %s\n",pcVar8);
        if (iVar1 != 0) goto LAB_001cc95c;
      }
      if (param_3 != 0) {
        return;
      }
      iVar1 = gnutls_ocsp_resp_get_signature(param_2,(tm *)&local_38);
      if (iVar1 < 0) {
        uVar3 = gnutls_strerror();
        FUN_0015d368(param_1,"error: get_signature: %s\n",uVar3);
      }
      else {
        _gnutls_buffer_append_str(param_1,"\tSignature:\n");
        FUN_0015e724(param_1,local_38,local_30,&DAT_00211f04);
        (*(code *)gnutls_free)(local_38);
      }
      iVar1 = gnutls_ocsp_resp_get_certs(param_2,&local_88,&local_78);
      if (-1 < iVar1) {
        if (local_78 != (char *)0x0) {
          FUN_0015d368(param_1,"\tAdditional certificates:\n");
          for (pcVar8 = (char *)0x0; pcVar8 < local_78; pcVar8 = pcVar8 + 1) {
            lVar10 = (long)pcVar8 * 8;
            local_68 = 0;
            iVar1 = gnutls_x509_crt_print
                              (*(undefined8 *)(CONCAT44(uStack_84,local_88) + lVar10),0,
                               (tm *)&local_38);
            if (iVar1 < 0) {
              uVar3 = gnutls_strerror();
              FUN_0015d368(param_1,"error: crt_print: %s\n",uVar3);
            }
            else {
              FUN_0015d368(param_1,&DAT_00218b58,local_30,local_38);
              (*(code *)gnutls_free)(local_38);
            }
            iVar1 = gnutls_x509_crt_export
                              (*(undefined8 *)(CONCAT44(uStack_84,local_88) + lVar10),1,0,&local_68)
            ;
            if (iVar1 == -0x33) {
              local_38 = (void *)(*(code *)gnutls_malloc)(local_68);
              if (local_38 == (void *)0x0) {
                uVar3 = gnutls_strerror(0xffffffe7);
                pcVar9 = "error: malloc: %s\n";
                goto LAB_001ccae8;
              }
              iVar1 = gnutls_x509_crt_export
                                (*(undefined8 *)(CONCAT44(uStack_84,local_88) + lVar10),1,local_38,
                                 &local_68);
              if (iVar1 < 0) {
                uVar3 = gnutls_strerror();
                FUN_0015d368(param_1,"error: crt_export: %s\n",uVar3);
              }
              else {
                local_30 = (int)local_68;
                FUN_0015d368(param_1,&DAT_00218b58,local_68,local_38);
              }
              (*(code *)gnutls_free)(local_38);
            }
            else {
              uVar3 = gnutls_strerror();
              pcVar9 = "error: crt_export: %s\n";
LAB_001ccae8:
              FUN_0015d368(param_1,pcVar9,uVar3);
            }
            gnutls_x509_crt_deinit(*(undefined8 *)(CONCAT44(uStack_84,local_88) + lVar10));
          }
        }
        pvVar4 = (void *)CONCAT44(uStack_84,local_88);
LAB_001cc318:
        (*(code *)gnutls_free)(pvVar4);
        return;
      }
      uVar3 = gnutls_strerror();
      pcVar8 = "error: get_certs: %s\n";
      goto LAB_001cc110;
    case 1:
      pcVar8 = "malformedRequest\n";
      break;
    case 2:
      pcVar8 = "internalError\n";
      break;
    case 3:
      pcVar8 = "tryLater\n";
      break;
    default:
      pcVar8 = "unknown\n";
      break;
    case 5:
      pcVar8 = "sigRequired\n";
      break;
    case 6:
      pcVar8 = "unauthorized\n";
    }
    _gnutls_buffer_append_str(param_1,pcVar8);
  }
  return;
}

