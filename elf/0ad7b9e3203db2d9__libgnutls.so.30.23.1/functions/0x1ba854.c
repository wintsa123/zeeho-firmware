// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_mac_to_entry 的调用。
// rea decompile_all
// name: gnutls_x509_crt_set_spki
// address: 0x1ba854
// body: available
// range: 0x1ba854-0x1bab2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_set_spki(undefined8 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined1 auStack_1d8 [448];
  undefined8 local_18;
  undefined8 uStack_10;
  int local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x7f5;
LAB_001ba88c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_spki",uVar5);
    return iVar2;
  }
  iVar2 = FUN_001933ac(param_1,auStack_1d8);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar5 = 0x7fb;
    goto LAB_001ba88c;
  }
  uVar3 = FUN_00167b58(auStack_1d8);
  cVar1 = FUN_001e5ff0(local_8,*param_2);
  if (cVar1 == '\0') {
    if (2 < _gnutls_log_level) {
      uVar5 = 0x803;
LAB_001ba950:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_spki",uVar5);
    }
LAB_001ba93c:
    iVar2 = -0x32;
    goto LAB_001ba940;
  }
  if (*param_2 == 6) {
    local_1e8 = 0;
    local_1e0 = 0;
    if (local_8 == 1) {
      lVar4 = _gnutls_mac_to_entry(param_2[1]);
      if (lVar4 == 0) {
        if (2 < _gnutls_log_level) {
          uVar5 = 0x819;
          goto LAB_001ba950;
        }
        goto LAB_001ba93c;
      }
      local_1e8 = *(undefined8 *)param_2;
      if (param_2[2] == 0) {
        iVar2 = FUN_00153c5c(uVar3,lVar4);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001ba940;
          uVar5 = 0x826;
          goto LAB_001baa2c;
        }
        local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
      }
      else {
        local_1e0 = CONCAT44(local_1e0._4_4_,param_2[2]);
      }
LAB_001baa58:
      local_18 = local_1e8;
      uStack_10 = local_1e0;
      iVar2 = FUN_001872a4(auStack_1d8);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001ba940;
        uVar5 = 0x83a;
      }
      else {
        *(undefined4 *)(param_1 + 2) = 1;
        iVar2 = FUN_001935ac(*param_1,"tbsCertificate.subjectPublicKeyInfo.algorithm",&local_1e8);
        if (-1 < iVar2) goto LAB_001ba98c;
        if (_gnutls_log_level < 3) goto LAB_001ba940;
        uVar5 = 0x845;
      }
    }
    else {
      if (local_8 != 6) goto LAB_001baa58;
      iVar2 = FUN_001933d4(*param_1,"tbsCertificate.subjectPublicKeyInfo.algorithm",&local_1e8,0);
      if (-1 < iVar2) {
        local_1e0 = CONCAT44(local_1e0._4_4_,param_2[2]);
        local_1e8 = CONCAT44(param_2[1],(undefined4)local_1e8);
        goto LAB_001baa58;
      }
      if (_gnutls_log_level < 3) goto LAB_001ba940;
      uVar5 = 0x82f;
    }
LAB_001baa2c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_spki",uVar5);
  }
  else {
    if (*param_2 != local_8) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0x80d;
        goto LAB_001ba950;
      }
      goto LAB_001ba93c;
    }
LAB_001ba98c:
    iVar2 = 0;
  }
LAB_001ba940:
  FUN_00153b74(auStack_1d8);
  return iVar2;
}

