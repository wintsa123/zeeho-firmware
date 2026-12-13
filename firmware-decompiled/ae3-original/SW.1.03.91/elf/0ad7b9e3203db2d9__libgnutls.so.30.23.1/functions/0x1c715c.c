// 功能：功能未能确认；可见对 _gnutls_buffer_init、asn1_create_element 的调用。
// rea decompile_all
// name: FUN_001c715c
// address: 0x1c715c
// body: available
// range: 0x1c715c-0x1c75ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c715c(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  char local_d0 [4];
  int local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  long local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_88;
  char acStack_80 [128];
  
  local_c8 = 0;
  _gnutls_buffer_init(&local_a0);
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.KRB5PrincipalName",&local_c8);
  if (iVar1 == 0) {
    iVar1 = asn1_der_decoding(&local_c8,*param_1,*(undefined4 *)(param_1 + 1),0);
    uVar3 = local_c8;
    if (iVar1 == 0) {
      local_c0 = 0;
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      iVar1 = FUN_00180694(local_c8,"realm",&local_c0);
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","krb5.c","principal_to_str",0xdc);
        }
      }
      else {
        local_cc = 2;
        iVar1 = asn1_read_value(uVar3,"principalName.name-type",local_d0);
        if (iVar1 == 0) {
          if ((local_cc == 1) && ((byte)(local_d0[0] - 1U) < 2 || local_d0[0] == '\n')) {
            uVar2 = 0;
            while( true ) {
              snprintf(acStack_80,0x80,"principalName.name-string.?%u",uVar2 + 1);
              iVar1 = FUN_00180694(uVar3,acStack_80,&local_b0);
              if (iVar1 == -0x46 || iVar1 == -0x43) break;
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) goto LAB_001c7370;
                uVar3 = 0xf7;
                goto LAB_001c734c;
              }
              if ((uVar2 != 0) &&
                 (iVar1 = gnutls_buffer_append_data(&local_a0,&DAT_002178e4,1), iVar1 < 0)) {
                if (_gnutls_log_level < 3) goto LAB_001c7370;
                uVar3 = 0xfe;
                goto LAB_001c734c;
              }
              iVar1 = gnutls_buffer_append_data(&local_a0,local_b0,local_a8);
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) goto LAB_001c7370;
                uVar3 = 0x107;
                goto LAB_001c734c;
              }
              if (local_b0 != 0) {
                (*(code *)gnutls_free)();
              }
              local_b0 = 0;
              local_a8 = 0;
              uVar2 = uVar2 + 1;
            }
            iVar1 = gnutls_buffer_append_data(&local_a0,&DAT_0020ae8a,1);
            if (iVar1 < 0) {
              if (2 < _gnutls_log_level) {
                uVar3 = 0x110;
LAB_001c734c:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","krb5.c","principal_to_str",uVar3);
              }
            }
            else {
              iVar1 = gnutls_buffer_append_data(&local_a0,local_c0,local_b8);
              if (iVar1 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar3 = 0x116;
                  goto LAB_001c734c;
                }
              }
              else {
                iVar1 = 0;
              }
            }
          }
          else {
            iVar1 = -0x32;
          }
        }
        else {
          iVar1 = -0x45;
          if (2 < _gnutls_log_level) {
            uVar3 = 0xe4;
            iVar1 = -0x45;
            goto LAB_001c734c;
          }
        }
LAB_001c7370:
        if (local_b0 != 0) {
          (*(code *)gnutls_free)();
        }
        local_b0 = 0;
        local_a8 = 0;
        (*(code *)gnutls_free)(local_c0);
        if (iVar1 == 0) goto LAB_001c73a8;
      }
      local_98 = local_a0;
      local_88 = 0;
      iVar1 = gnutls_buffer_append_data(&local_a0,&DAT_0020b01c,1);
      if (-1 < iVar1) {
        FUN_0015e5f4(&local_a0,*param_1,*(undefined4 *)(param_1 + 1));
LAB_001c73a8:
        asn1_delete_structure(&local_c8);
        iVar1 = _gnutls_buffer_to_datum(&local_a0,param_2,1);
        return iVar1;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","krb5.c","_gnutls_krb5_der_to_principal",0x142);
      }
      goto LAB_001c72f8;
    }
    if (2 < _gnutls_log_level) {
      uVar3 = 0x135;
      goto LAB_001c71cc;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar3 = 0x12e;
LAB_001c71cc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","krb5.c","_gnutls_krb5_der_to_principal",uVar3);
  }
  iVar1 = -0x45;
LAB_001c72f8:
  FUN_0015ce04(&local_a0);
  asn1_delete_structure(&local_c8);
  return iVar1;
}

