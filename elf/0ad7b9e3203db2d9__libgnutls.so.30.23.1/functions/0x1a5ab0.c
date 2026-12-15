// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001a5ab0
// address: 0x1a5ab0
// body: available
// range: 0x1a5ab0-0x1a5dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a5ab0(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_c;
  undefined8 local_8;
  
  FUN_00153b68(param_2);
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.RSAPrivateKey",&local_8);
  if (iVar1 != 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_decode_pkcs1_rsa_key",0x8e);
    return 0;
  }
  local_c = *(undefined4 *)(param_1 + 1);
  iVar1 = asn1_der_decoding2(&local_8,*param_1,&local_c,6,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00152a78(local_8,"modulus",param_2);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001a5ba8;
      uVar2 = 0x9d;
    }
    else {
      *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
      iVar1 = FUN_00152a78(local_8,"publicExponent",param_2 + 8);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001a5ba8;
        uVar2 = 0xa5;
      }
      else {
        *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
        iVar1 = FUN_00152a80(local_8,"privateExponent",param_2 + 0x10);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001a5ba8;
          uVar2 = 0xad;
        }
        else {
          *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
          iVar1 = FUN_00152a80(local_8,"prime1",param_2 + 0x18);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001a5ba8;
            uVar2 = 0xb5;
          }
          else {
            *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
            iVar1 = FUN_00152a80(local_8,"prime2",param_2 + 0x20);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_001a5ba8;
              uVar2 = 0xbd;
            }
            else {
              *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
              iVar1 = FUN_00152a80(local_8,"coefficient",param_2 + 0x28);
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) goto LAB_001a5ba8;
                uVar2 = 0xc5;
              }
              else {
                *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
                iVar1 = FUN_00152a80(local_8,"exponent1",param_2 + 0x30);
                if (iVar1 < 0) {
                  if (_gnutls_log_level < 3) goto LAB_001a5ba8;
                  uVar2 = 0xcd;
                }
                else {
                  *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
                  iVar1 = FUN_00152a80(local_8,"exponent2",param_2 + 0x38);
                  if (-1 < iVar1) {
                    *(undefined4 *)(param_2 + 0x80) = 8;
                    *(undefined4 *)(param_2 + 0x1d0) = 1;
                    return local_8;
                  }
                  if (_gnutls_log_level < 3) goto LAB_001a5ba8;
                  uVar2 = 0xd5;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_001a5ba8;
    uVar2 = 0x96;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","_gnutls_privkey_decode_pkcs1_rsa_key",uVar2);
LAB_001a5ba8:
  asn1_delete_structure2(&local_8,1);
  FUN_00153bdc(param_2);
  FUN_00153b74(param_2);
  return 0;
}

