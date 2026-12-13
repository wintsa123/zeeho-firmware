// 功能：功能未能确认；可见对 gnutls_ocsp_resp_get_single、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_ocsp_resp_check_crt
// address: 0x1ca3f4
// body: available
// range: 0x1ca3f4-0x1ca6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_ocsp_resp_check_crt(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *__s1;
  size_t __n;
  int local_7c;
  ulong local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  local_70 = (void *)0x0;
  local_68 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  iVar1 = gnutls_ocsp_resp_get_single(param_1,param_2,&local_7c,&local_70,0,&local_60,0,0,0,0,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_check_crt",0x57b);
    return iVar1;
  }
  if ((local_58 == 0) || (local_7c == 0)) {
    if (2 < _gnutls_log_level) {
      uVar4 = 0x57e;
LAB_001ca510:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_check_crt",uVar4);
    }
  }
  else {
    lVar3 = _gnutls_mac_to_entry();
    if (lVar3 == 0) {
      __n = 0;
    }
    else {
      __n = (size_t)*(uint *)(lVar3 + 0x1c);
    }
    if (local_68 == __n) {
      uVar5 = (ulong)local_58;
      __s1 = (void *)(*(code *)gnutls_malloc)(uVar5);
      if (__s1 == (void *)0x0) {
        iVar1 = -0x19;
        if (_gnutls_log_level < 3) goto LAB_001ca4d0;
        uVar4 = 0x58b;
      }
      else {
        local_78 = uVar5;
        iVar1 = gnutls_x509_crt_get_serial(param_3,__s1);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001ca4d0;
          uVar4 = 0x592;
        }
        else if ((local_58 == (uint)local_78) &&
                (iVar1 = memcmp(__s1,local_60,local_78 & 0xffffffff), iVar1 == 0)) {
          iVar1 = gnutls_x509_crt_get_raw_issuer_dn(param_3,&local_50);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001ca4d0;
            uVar4 = 0x5a0;
          }
          else {
            iVar1 = FUN_00147df0(local_7c,local_50,local_48,auStack_40);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_001ca4d0;
              uVar4 = 0x5a6;
            }
            else {
              iVar2 = memcmp(auStack_40,local_70,__n);
              iVar1 = 0;
              if ((iVar2 == 0) || (iVar1 = -0x155, _gnutls_log_level < 3)) goto LAB_001ca4d0;
              uVar4 = 0x5ac;
            }
          }
        }
        else {
          iVar1 = -0x155;
          if (_gnutls_log_level < 3) goto LAB_001ca4d0;
          uVar4 = 0x59a;
        }
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_check_crt",uVar4);
      goto LAB_001ca4d0;
    }
    if (2 < _gnutls_log_level) {
      uVar4 = 0x584;
      goto LAB_001ca510;
    }
  }
  __s1 = (void *)0x0;
  iVar1 = -0x155;
LAB_001ca4d0:
  (*(code *)gnutls_free)(local_70);
  (*(code *)gnutls_free)(local_60);
  (*(code *)gnutls_free)(__s1);
  (*(code *)gnutls_free)(local_50);
  return iVar1;
}

