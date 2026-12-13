// 功能：功能未能确认；可见对 gnutls_x509_crt_init、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crt_list_import_url
// address: 0x1b6bbc
// body: available
// range: 0x1b6bbc-0x1b6e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_list_import_url
              (undefined8 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80 [16];
  
  local_90 = 0;
  local_88 = 0;
  memset(local_80,0,0x80);
  iVar2 = gnutls_x509_crt_init(local_80);
  if (iVar2 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_list_import_url",0x10ca);
    }
  }
  else {
    gnutls_x509_crt_set_pin_function(local_80[0],param_4,param_5);
    iVar2 = gnutls_x509_crt_import_url(local_80[0],param_3,param_6);
    if (iVar2 < 0) {
      uVar4 = 1;
      if (2 < _gnutls_log_level) {
        uVar3 = 0x10d2;
LAB_001b6cb8:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_list_import_url",uVar3);
      }
    }
    else {
      puVar6 = local_80;
      uVar4 = 1;
      do {
        puVar6 = puVar6 + 1;
        iVar2 = FUN_0016dcb0(param_3,puVar6[-1],&local_90,param_6 | 0x40);
        if (iVar2 < 0) break;
        iVar2 = gnutls_x509_crt_equals2(puVar6[-1],&local_90);
        if (iVar2 != 0) {
          (*(code *)gnutls_free)(local_90);
          break;
        }
        iVar2 = gnutls_x509_crt_init(puVar6);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001b6cdc;
          uVar3 = 0x10e5;
          goto LAB_001b6cb8;
        }
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulong)uVar1;
        gnutls_x509_crt_set_pin_function(*puVar6,param_4,param_5);
        iVar2 = gnutls_x509_crt_import(*puVar6,&local_90,0);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001b6cdc;
          uVar3 = 0x10ef;
          goto LAB_001b6cb8;
        }
        (*(code *)gnutls_free)(local_90);
        local_90 = 0;
      } while (uVar1 != 0x10);
      local_90 = 0;
      __dest = (void *)(*(code *)gnutls_malloc)(uVar4 << 3);
      *param_1 = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,local_80,uVar4 << 3);
        *param_2 = (int)uVar4;
        return 0;
      }
      iVar2 = -0x19;
    }
LAB_001b6cdc:
    lVar5 = 0;
    (*(code *)gnutls_free)(local_90);
    do {
      puVar6 = local_80 + lVar5;
      lVar5 = lVar5 + 1;
      gnutls_x509_crt_deinit(*puVar6);
    } while ((uint)lVar5 < (uint)uVar4);
  }
  return iVar2;
}

