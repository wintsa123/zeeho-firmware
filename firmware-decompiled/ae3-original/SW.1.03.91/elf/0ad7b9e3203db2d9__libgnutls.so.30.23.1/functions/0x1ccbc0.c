// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_buffer_append_str 的调用。
// rea decompile_all
// name: gnutls_ocsp_req_print
// address: 0x1ccbc0
// body: available
// range: 0x1ccbc0-0x1cd023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_ocsp_req_print(undefined8 param_1,int param_2,undefined8 param_3)

{
  char *pcVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  char *local_70;
  int local_58;
  int local_54;
  void *local_50;
  int local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  if (param_2 == 0) {
    _gnutls_buffer_init(auStack_20);
    _gnutls_buffer_append_str(auStack_20,"OCSP Request Information:\n");
    iVar3 = gnutls_ocsp_req_get_version(param_1);
    if (iVar3 < 0) {
      uVar6 = gnutls_strerror();
      FUN_0015d368(auStack_20,"error: get_version: %s\n",uVar6);
    }
    else {
      FUN_0015d368(auStack_20,"\tVersion: %d\n",iVar3);
    }
    iVar3 = 0;
    FUN_0015d368(auStack_20,"\tRequest List:\n");
    while (iVar4 = gnutls_ocsp_req_get_cert_id
                             (param_1,iVar3,&local_54,&local_50,&local_40,&local_30), iVar4 != -0x38
          ) {
      FUN_0015d368(auStack_20,"\t\tCertificate ID:\n");
      if (iVar4 == 0) {
        puVar5 = (undefined8 *)_gnutls_mac_to_entry(local_54);
        if (puVar5 == (undefined8 *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *puVar5;
        }
        FUN_0015d368(auStack_20,"\t\t\tHash Algorithm: %s\n",uVar6);
        _gnutls_buffer_append_str(auStack_20,"\t\t\tIssuer Name Hash: ");
        FUN_0015e5f4(auStack_20,local_50,local_48);
        _gnutls_buffer_append_str(auStack_20,"\n");
        _gnutls_buffer_append_str(auStack_20,"\t\t\tIssuer Key Hash: ");
        FUN_0015e5f4(auStack_20,local_40,local_38);
        _gnutls_buffer_append_str(auStack_20,"\n");
        _gnutls_buffer_append_str(auStack_20,"\t\t\tSerial Number: ");
        FUN_0015e5f4(auStack_20,local_30,local_28);
        _gnutls_buffer_append_str(auStack_20,"\n");
        (*(code *)gnutls_free)(local_50);
        (*(code *)gnutls_free)(local_40);
        (*(code *)gnutls_free)(local_30);
      }
      else {
        uVar6 = gnutls_strerror(iVar4);
        FUN_0015d368(auStack_20,"error: get_cert_id: %s\n",uVar6);
      }
      iVar3 = iVar3 + 1;
    }
    iVar3 = 0;
    local_70 = "critical";
    while (iVar4 = gnutls_ocsp_req_get_extension(param_1,iVar3,&local_50,&local_58,&local_40),
          iVar4 != -0x38) {
      if (iVar4 == 0) {
        if (iVar3 == 0) {
          _gnutls_buffer_append_str(auStack_20,"\tExtensions:\n");
        }
        pvVar2 = local_50;
        if ((local_48 == 0x15) && (iVar4 = memcmp(local_50,"1.3.6.1.5.5.7.48.1.2",0x15), iVar4 == 0)
           ) {
          iVar4 = gnutls_ocsp_req_get_nonce(param_1,&local_54,&local_30);
          if (iVar4 == 0) {
            pcVar1 = "";
            if (local_54 != 0) {
              pcVar1 = " (critical)";
            }
            FUN_0015d368(auStack_20,"\t\tNonce%s: ",pcVar1);
            FUN_0015e5f4(auStack_20,local_30,local_28);
            _gnutls_buffer_append_str(auStack_20,"\n");
            (*(code *)gnutls_free)(local_30);
          }
          else {
            uVar6 = gnutls_strerror();
            FUN_0015d368(auStack_20,"error: get_nonce: %s\n",uVar6);
          }
        }
        else {
          pcVar1 = "not critical";
          if (local_58 != 0) {
            pcVar1 = local_70;
          }
          FUN_0015d368(auStack_20,"\t\tUnknown extension %s (%s):\n",pvVar2,pcVar1);
          _gnutls_buffer_append_str(auStack_20,"\t\t\tASCII: ");
          FUN_0015e828(auStack_20,local_40,local_38);
          FUN_0015d368(auStack_20,"\n");
          _gnutls_buffer_append_str(auStack_20,"\t\t\tHexdump: ");
          FUN_0015e5f4(auStack_20,local_40,local_38);
          _gnutls_buffer_append_str(auStack_20,"\n");
        }
        (*(code *)gnutls_free)(local_50);
        (*(code *)gnutls_free)(local_40);
      }
      else {
        uVar6 = gnutls_strerror();
        FUN_0015d368(auStack_20,"error: get_extension: %s\n",uVar6);
      }
      iVar3 = iVar3 + 1;
    }
    iVar3 = _gnutls_buffer_to_datum(auStack_20,param_3,1);
    if (iVar3 == 0) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar6 = 0xc0;
  }
  else {
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar6 = 0xb4;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp_output.c","gnutls_ocsp_req_print",uVar6);
  return iVar3;
}

