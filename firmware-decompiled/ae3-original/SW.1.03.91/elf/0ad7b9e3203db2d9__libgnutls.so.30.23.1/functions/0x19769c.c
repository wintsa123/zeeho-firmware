// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_buffer_append_str 的调用。
// rea decompile_all
// name: gnutls_x509_crq_print
// address: 0x19769c
// body: available
// range: 0x19769c-0x197cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gnutls_x509_crq_print(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  undefined8 local_c0;
  undefined8 local_b8;
  long local_b0 [2];
  undefined1 auStack_a0 [32];
  char local_80;
  undefined7 uStack_7f;
  undefined4 local_78;
  
  _gnutls_buffer_init(auStack_a0);
  _gnutls_buffer_append_str(auStack_a0,"PKCS #10 Certificate Request Information:\n");
  iVar1 = gnutls_x509_crq_get_version(param_1);
  if (iVar1 < 0) {
    uVar3 = gnutls_strerror();
    FUN_0015d368(auStack_a0,"error: get_version: %s\n",uVar3);
  }
  else {
    FUN_0015d368(auStack_a0,"\tVersion: %d\n",iVar1);
  }
  iVar1 = gnutls_x509_crq_get_dn3(param_1,&local_80,0);
  if (iVar1 == -0x38) {
    FUN_0015d368(auStack_a0,"\tSubject:\n");
  }
  else if (iVar1 < 0) {
    uVar3 = gnutls_strerror();
    FUN_0015d368(auStack_a0,"error: get_dn: %s\n",uVar3);
  }
  else {
    FUN_0015d368(auStack_a0,"\tSubject: %s\n",CONCAT71(uStack_7f,local_80));
    (*(code *)gnutls_free)(CONCAT71(uStack_7f,local_80));
  }
  iVar1 = FUN_001933d4(*param_1,"certificationRequestInfo.subjectPKInfo.algorithm",local_b0,0);
  if ((-1 < iVar1) && (iVar1 = gnutls_pubkey_init(&local_c0), -1 < iVar1)) {
    iVar1 = gnutls_pubkey_import_x509_crq(local_c0,param_1,0);
    if (-1 < iVar1) {
      iVar1 = 0;
      FUN_00194480(auStack_a0,"Subject ",local_c0,local_b0,param_2);
    }
    gnutls_pubkey_deinit(local_c0);
    if (iVar1 != 0) {
      local_b8 = 0x80;
      iVar1 = gnutls_x509_crq_get_pk_algorithm(param_1,0);
      if ((iVar1 < 1) || (pcVar4 = (char *)gnutls_pk_algorithm_get_name(), pcVar4 == (char *)0x0)) {
        iVar1 = gnutls_x509_crq_get_pk_oid(param_1,&local_80,&local_b8);
        if (-1 < iVar1) {
          pcVar4 = &local_80;
          goto LAB_001977dc;
        }
        pcVar4 = "unknown";
        pcVar5 = (char *)0x0;
      }
      else {
LAB_001977dc:
        pcVar5 = (char *)(*(code *)gnutls_strdup)(pcVar4);
        pcVar4 = "unknown";
        if (pcVar5 != (char *)0x0) {
          pcVar4 = pcVar5;
        }
      }
      FUN_0015d368(auStack_a0,"\tSubject Public Key Algorithm: %s\n",pcVar4);
      (*(code *)gnutls_free)(pcVar5);
    }
  }
  local_b0[0] = 0x80;
  iVar1 = gnutls_x509_crq_get_signature_algorithm(param_1);
  if ((iVar1 < 1) || (pcVar4 = (char *)gnutls_sign_get_name(), pcVar4 == (char *)0x0)) {
    iVar1 = gnutls_x509_crq_get_signature_oid(param_1,&local_80,local_b0);
    if (iVar1 < 0) {
      pcVar4 = "unknown";
      pcVar5 = (char *)0x0;
      goto LAB_00197914;
    }
    pcVar4 = &local_80;
  }
  else {
  }
  pcVar5 = (char *)(*(code *)gnutls_strdup)(pcVar4);
  pcVar4 = "unknown";
  if (pcVar5 != (char *)0x0) {
    pcVar4 = pcVar5;
  }
LAB_00197914:
  FUN_0015d368(auStack_a0,"\tSignature Algorithm: %s\n",pcVar4);
  (*(code *)gnutls_free)(pcVar5);
  gnutls_x509_crq_get_signature_algorithm(param_1);
  iVar1 = gnutls_sign_get_pk_algorithm();
  if (iVar1 == 6) {
    iVar1 = FUN_001933d4(*param_1,"signatureAlgorithm",&local_80,1);
    if (iVar1 < 0) {
      uVar3 = gnutls_strerror();
      FUN_0015d368(auStack_a0,"error: read_pss_params: %s\n",uVar3);
    }
    else {
      FUN_0015d368(auStack_a0,"\t\tSalt Length: %d\n",local_78);
    }
  }
  iVar9 = 0;
  iVar1 = 0;
  uVar8 = 0;
  do {
    local_80 = '\0';
    memset(&uStack_7f,0,0x7f);
    local_b8 = 0x80;
    iVar2 = gnutls_x509_crq_get_attribute_info(param_1,uVar8 & 0xffffffff,&local_80,&local_b8);
    if (iVar2 < 0) {
      if (iVar2 == -0x38) {
        _gnutls_buffer_append_str(auStack_a0,"Other Information:\n");
        iVar1 = gnutls_x509_crq_get_pk_algorithm(param_1,0);
        if (-1 < iVar1) {
          FUN_00193cc0(auStack_a0,&DAT_00211f05,param_1,gnutls_x509_crq_get_key_id);
        }
        _gnutls_buffer_to_datum(auStack_a0,param_3,1);
        return;
      }
      uVar3 = gnutls_strerror();
      pcVar4 = "error: get_extension_info: %s\n";
LAB_001979fc:
      FUN_0015d368(auStack_a0,pcVar4,uVar3);
    }
    else {
      if (uVar8 == 0) {
        _gnutls_buffer_append_str(auStack_a0,"\tAttributes:\n");
      }
      iVar2 = strcmp(&local_80,"1.2.840.113549.1.9.14");
      if (iVar2 != 0) {
        iVar2 = strcmp(&local_80,"1.2.840.113549.1.9.7");
        if (iVar2 == 0) {
          if (iVar9 != 0) {
            _gnutls_buffer_append_str
                      (auStack_a0,"warning: more than one Challenge password attribute\n");
          }
          iVar2 = gnutls_x509_crq_get_challenge_password(param_1,0,local_b0);
          if (!(iVar2 < 0 && iVar2 != -0x33)) {
            local_b0[0] = local_b0[0] + 1;
            lVar6 = (*(code *)gnutls_malloc)();
            if (lVar6 == 0) goto LAB_00197b10;
            iVar2 = gnutls_x509_crq_get_challenge_password(param_1,lVar6,local_b0);
            if (iVar2 < 0) {
              lVar7 = gnutls_strerror();
              pcVar4 = "error: get_challenge_password: %s\n";
            }
            else {
              pcVar4 = "\t\tChallenge password: %s\n";
              lVar7 = lVar6;
            }
            FUN_0015d368(auStack_a0,pcVar4,lVar7);
            iVar9 = iVar9 + 1;
            (*(code *)gnutls_free)(lVar6);
            goto LAB_00197a88;
          }
          uVar3 = gnutls_strerror();
          pcVar4 = "error: get_challenge_password: %s\n";
        }
        else {
          local_b0[0] = 0;
          FUN_0015d368(auStack_a0,"\t\tUnknown attribute %s:\n",&local_80);
          iVar2 = gnutls_x509_crq_get_attribute_data(param_1,uVar8 & 0xffffffff,0,local_b0);
          if (iVar2 < 0) {
            uVar3 = gnutls_strerror();
            pcVar4 = "error: get_attribute_data: %s\n";
          }
          else {
            lVar6 = (*(code *)gnutls_malloc)(local_b0[0]);
            if (lVar6 == 0) {
LAB_00197b10:
              uVar3 = gnutls_strerror(0xffffffe7);
              pcVar4 = "error: malloc: %s\n";
            }
            else {
              iVar2 = gnutls_x509_crq_get_attribute_data(param_1,uVar8 & 0xffffffff,lVar6,local_b0);
              if (-1 < iVar2) {
                _gnutls_buffer_append_str(auStack_a0,"\t\t\tASCII: ");
                FUN_0015e828(auStack_a0,lVar6,local_b0[0]);
                _gnutls_buffer_append_str(auStack_a0,"\n");
                _gnutls_buffer_append_str(auStack_a0,"\t\t\tHexdump: ");
                FUN_0015e5f4(auStack_a0,lVar6,local_b0[0]);
                _gnutls_buffer_append_str(auStack_a0,"\n");
                (*(code *)gnutls_free)(lVar6);
                goto LAB_00197a88;
              }
              (*(code *)gnutls_free)(lVar6);
              uVar3 = gnutls_strerror(iVar2);
              pcVar4 = "error: get_attribute_data2: %s\n";
            }
          }
        }
        goto LAB_001979fc;
      }
      if (iVar1 != 0) {
        FUN_0015d368(auStack_a0,"warning: more than one extensionsRequest\n");
      }
      iVar1 = iVar1 + 1;
      FUN_00196c4c(auStack_a0,&DAT_00211f05,3,param_1);
    }
LAB_00197a88:
    uVar8 = uVar8 + 1;
  } while( true );
}

