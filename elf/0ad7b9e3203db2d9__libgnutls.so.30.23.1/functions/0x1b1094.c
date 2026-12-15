// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_001b1094
// address: 0x1b1094
// body: available
// range: 0x1b1094-0x1b13ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b1290 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b1094(undefined8 param_1,int param_2,int param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_144;
  undefined1 auStack_140 [128];
  char acStack_c0 [192];
  
  if (param_3 == 0x6a) {
LAB_001b12d4:
    pcVar4 = "?%u.accessLocation.uniformResourceIdentifier";
  }
  else {
    if (0x6a < param_3) {
      if (param_3 == 0x2716) {
        pcVar4 = "1.3.6.1.5.5.7.48.1";
      }
      else {
        if (param_3 != 0x277a) {
LAB_001b10d4:
          uVar6 = 0xffffffce;
          if (_gnutls_log_level < 3) {
            return 0xffffffce;
          }
          uVar5 = 0xfb7;
          goto LAB_001b1200;
        }
        pcVar4 = "1.3.6.1.5.5.7.48.2";
      }
      snprintf(acStack_c0,0xc0,"?%u.accessMethod",param_2 + 1U);
      local_144 = 0x80;
      iVar2 = asn1_read_value(param_1,acStack_c0,auStack_140,&local_144);
      if (iVar2 == 5 || iVar2 == 2) {
        uVar6 = 0xffffffc8;
        if (_gnutls_log_level < 3) {
          return 0xffffffc8;
        }
        uVar5 = 0xfa2;
        goto LAB_001b1200;
      }
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","legacy_parse_aia",0xfa5);
        }
        goto LAB_001b127c;
      }
      if ((local_144 != 0x13) || (iVar2 = memcmp(auStack_140,pcVar4,0x13), iVar2 != 0)) {
        uVar6 = 0xffffff97;
        if (_gnutls_log_level < 3) {
          return 0xffffff97;
        }
        uVar5 = 0xfac;
        goto LAB_001b1200;
      }
      goto LAB_001b12d4;
    }
    if (param_3 == 1) {
      pcVar4 = "?%u.accessMethod";
    }
    else {
      if (param_3 != 2) goto LAB_001b10d4;
      pcVar4 = "?%u.accessLocation";
    }
  }
  snprintf(acStack_c0,0xc0,pcVar4,(ulong)(param_2 + 1U));
  local_144 = 0;
  iVar2 = asn1_read_value(param_1,acStack_c0,0,&local_144);
  iVar1 = local_144;
  if (iVar2 == 5 || iVar2 == 2) {
    uVar6 = 0xffffffc8;
    if (_gnutls_log_level < 3) {
      return 0xffffffc8;
    }
    uVar5 = 0xfc0;
LAB_001b1200:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","legacy_parse_aia",uVar5);
    return uVar6;
  }
  if (iVar2 == 0xc) {
    lVar3 = (*(code *)gnutls_malloc)(local_144);
    if (lVar3 == 0) {
      uVar6 = 0xffffffe7;
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      uVar5 = 0xfcb;
      goto LAB_001b1200;
    }
    iVar2 = asn1_read_value(param_1,acStack_c0,lVar3,&local_144);
    if (iVar2 == 0) {
      if (param_4 == (long *)0x0) {
        (*(code *)gnutls_free)(lVar3);
        return 0;
      }
      *param_4 = lVar3;
      *(int *)(param_4 + 1) = iVar1;
      return 0;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","legacy_parse_aia",0xfcf);
    }
    (*(code *)gnutls_free)(lVar3);
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","legacy_parse_aia",0xfc3);
  }
LAB_001b127c:
  uVar6 = FUN_00142d80(iVar2);
  return uVar6;
}

