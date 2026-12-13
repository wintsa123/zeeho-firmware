// 功能：功能未能确认；可见对 strcmp、gnutls_x509_crt_get_basic_constraints 的调用。
// rea decompile_all
// name: FUN_001b0480
// address: 0x1b0480
// body: available
// range: 0x1b0480-0x1b0643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001b0480(undefined8 param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_8c;
  undefined8 local_88;
  int local_80 [32];
  
  local_8c = 0;
  iVar2 = strcmp(param_2,"1.3.6.1.5.5.7.3.1");
  if (iVar2 == 0) {
    iVar2 = gnutls_x509_crt_get_basic_constraints(param_1,0,local_80,0);
    if (iVar2 < 0) {
      local_80[0] = 0;
    }
    bVar1 = local_80[0] != 0;
  }
  else {
    bVar1 = false;
  }
  iVar2 = 0;
  do {
    local_88 = 0x80;
    iVar3 = gnutls_x509_crt_get_key_purpose_oid(param_1,iVar2,local_80,&local_88,&local_8c);
    if (iVar3 == -0x38) {
      if (iVar2 == 0) {
LAB_001b063c:
        bVar1 = true;
      }
      else {
        bVar1 = false;
        if (2 < _gnutls_log_level) {
          uVar4 = 0x433;
LAB_001b0548:
          bVar1 = false;
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_check_key_purpose",uVar4);
        }
      }
      return bVar1;
    }
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return false;
      }
      uVar4 = 0x437;
      goto LAB_001b0548;
    }
    if (bVar1 != false) {
      iVar3 = strcmp((char *)local_80,"2.16.840.1.113730.4.1");
      if (iVar3 == 0) {
        return bVar1;
      }
      iVar3 = strcmp((char *)local_80,"2.16.840.1.113733.1.8.1");
      if (iVar3 == 0) {
        return bVar1;
      }
    }
    iVar3 = strcmp((char *)local_80,param_2);
    if ((iVar3 == 0) ||
       ((param_3 == 0 && (iVar3 = strcmp((char *)local_80,"2.5.29.37.0"), iVar3 == 0))))
    goto LAB_001b063c;
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"looking for key purpose \'%s\', but have \'%s\'\n",param_2,local_80);
    }
    iVar2 = iVar2 + 1;
  } while( true );
}

