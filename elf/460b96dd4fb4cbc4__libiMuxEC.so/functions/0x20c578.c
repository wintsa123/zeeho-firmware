// 功能：功能未能确认；可见对 ssl_do_client_cert_cb、ERR_put_error 的调用。
// rea decompile_all
// name: ssl3_send_client_certificate
// address: 0x20c578
// body: available
// range: 0x20c578-0x20c79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 ssl3_send_client_certificate(SSL *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  X509 *local_10;
  EVP_PKEY *local_8;
  
  local_10 = (X509 *)0x0;
  local_8 = (EVP_PKEY *)0x0;
  iVar3 = param_1->state;
  if (iVar3 == 0x1170) {
    pcVar6 = *(code **)(param_1->cert + 0x280);
    if (pcVar6 != (code *)0x0) {
      iVar3 = (*pcVar6)(param_1,*(undefined8 *)(param_1->cert + 0x288));
      if (iVar3 < 0) goto LAB_0020c78c;
      if (iVar3 == 0) goto LAB_0020c6ac;
      param_1->rwstate = 1;
    }
    iVar3 = FUN_00207d40(param_1);
    if (iVar3 == 0) {
      param_1->state = 0x1171;
      goto LAB_0020c618;
    }
LAB_0020c6e0:
    iVar3 = (param_1->s3->tmp).cert_req;
    param_1->state = 0x1173;
    if (iVar3 == 2) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)param_1->cert;
    }
  }
  else {
    if (iVar3 != 0x1171) {
      if (iVar3 != 0x1172) goto LAB_0020c5b0;
      goto LAB_0020c6e0;
    }
LAB_0020c618:
    uVar2 = ssl_do_client_cert_cb(param_1,&local_10,&local_8);
    if ((int)uVar2 < 0) {
LAB_0020c78c:
      param_1->rwstate = 4;
      return 0xffffffff;
    }
    param_1->rwstate = 1;
    if (uVar2 == 1) {
      if ((local_8 == (EVP_PKEY *)0x0) || (local_10 == (X509 *)0x0)) {
        uVar2 = 0;
        ERR_put_error(0x14,0x97,0x6a,"s3_clnt.c",0xd8d);
      }
      else {
        param_1->state = 0x1171;
        iVar3 = SSL_use_certificate(param_1,local_10);
        uVar2 = 0;
        if (iVar3 != 0) {
          iVar3 = SSL_use_PrivateKey(param_1,local_8);
          uVar2 = (uint)(iVar3 != 0);
        }
      }
    }
    if (local_10 != (X509 *)0x0) {
      X509_free(local_10);
    }
    if (local_8 != (EVP_PKEY *)0x0) {
      EVP_PKEY_free(local_8);
    }
    if ((uVar2 != 0) && (iVar3 = FUN_00207d40(param_1), iVar3 != 0)) goto LAB_0020c6e0;
    if (param_1->version == 0x300) {
      (param_1->s3->tmp).cert_req = 0;
      ssl3_send_alert(param_1,1,0x29);
      return 1;
    }
    (param_1->s3->tmp).cert_req = 2;
    uVar5 = 0;
    param_1->state = 0x1173;
  }
  lVar4 = ssl3_output_cert_chain(param_1,uVar5);
  if (lVar4 == 0) {
    ERR_put_error(0x14,0x97,0x44,"s3_clnt.c",0xda9);
LAB_0020c6ac:
    ssl3_send_alert(param_1,2,0x50);
    param_1->state = 0x3005;
    return 0;
  }
LAB_0020c5b0:
  uVar1 = (**(code **)(param_1->method->ssl3_enc + 0x80))(param_1);
  return uVar1;
}

