// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001ac43c
// address: 0x1ac43c
// body: available
// range: 0x1ac43c-0x1ac6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ac4f8 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ac6a8) */

ulong FUN_001ac43c(undefined8 param_1,undefined4 param_2,void *param_3,void *param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 local_c;
  undefined8 local_8;
  
  local_8 = 0;
  memset(param_3,0,0x110);
  memset(param_4,0,200);
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-5-PBE-params",&local_8);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8_pbes1.c","_gnutls_read_pbkdf1_params",0x37)
      ;
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  local_c = param_2;
  iVar1 = asn1_der_decoding2(&local_8,param_1,&local_c,6,0);
  if (iVar1 == 0) {
    uVar2 = FUN_00193764(local_8,"iterationCount",(long)param_3 + 0x104);
    uVar3 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8_pbes1.c","_gnutls_read_pbkdf1_params",
                    0x49);
      }
      goto LAB_001ac5bc;
    }
    if (*(int *)((long)param_3 + 0x104) - 1U < 0x9fffff) {
      iVar1 = asn1_read_value(local_8,&DAT_0020685c,param_3);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          uVar4 = 0x57;
          goto LAB_001ac538;
        }
        goto LAB_001ac558;
      }
      if (2 < _gnutls_log_level) {
        uVar4 = 0x5d;
        goto LAB_001ac618;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar4 = 0x4e;
LAB_001ac618:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8_pbes1.c","_gnutls_read_pbkdf1_params",uVar4
                 );
    }
    uVar3 = 0xfffffebb;
  }
  else {
    if (2 < _gnutls_log_level) {
      uVar4 = 0x40;
LAB_001ac538:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8_pbes1.c","_gnutls_read_pbkdf1_params",uVar4
                 );
    }
LAB_001ac558:
    uVar3 = FUN_00142d80(iVar1);
    uVar3 = uVar3 & 0xffffffff;
  }
LAB_001ac5bc:
  asn1_delete_structure2(&local_8,1);
  return uVar3;
}

