// 功能：功能未能确认；可见对 gnutls_ocsp_resp_init、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_ocsp_resp_list_import2
// address: 0x1cba40
// body: available
// range: 0x1cba40-0x1cbd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_ocsp_resp_list_import2(long *param_1,uint *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  void *__haystack;
  long local_18;
  void *local_10;
  uint local_8;
  
  local_18 = 0;
  if (param_4 != 1) {
    iVar1 = gnutls_ocsp_resp_init(&local_18);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_list_import2",0x9d0);
      return iVar1;
    }
    iVar1 = gnutls_ocsp_resp_import2(local_18,param_3,0);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001cbae8;
      uVar4 = 0x9d5;
    }
    else {
      plVar3 = (long *)(*(code *)gnutls_malloc)(8);
      *param_1 = (long)plVar3;
      if (plVar3 != (long *)0x0) {
        *plVar3 = local_18;
        local_18 = 0;
        *param_2 = 1;
        goto LAB_001cbc74;
      }
      iVar1 = -0x19;
      if (_gnutls_log_level < 3) goto LAB_001cbae8;
      uVar4 = 0x9db;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_list_import2",uVar4);
    goto LAB_001cbae8;
  }
  uVar5 = *(uint *)(param_3 + 1);
  __haystack = (void *)*param_3;
  *param_2 = 0;
  *param_1 = 0;
  local_10 = __haystack;
  local_8 = uVar5;
  local_10 = memmem(__haystack,(ulong)uVar5,"-----BEGIN OCSP RESPONSE",0x18);
  if (local_10 == (void *)0x0) {
    if (2 < _gnutls_log_level) {
      uVar4 = 0x9a0;
LAB_001cbac0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_list_import2",uVar4);
    }
  }
  else {
    local_8 = uVar5 - ((int)local_10 - (int)__haystack);
    if (local_8 != 0) {
      do {
        iVar1 = gnutls_ocsp_resp_init(&local_18);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            uVar4 = 0x9ad;
LAB_001cbb40:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_list_import2",uVar4);
          }
LAB_001cbb64:
          for (uVar5 = 0; uVar5 < *param_2; uVar5 = uVar5 + 1) {
            gnutls_ocsp_resp_deinit(*(undefined8 *)(*param_1 + (ulong)uVar5 * 8));
          }
          (*(code *)gnutls_free)();
          goto LAB_001cbae8;
        }
        iVar1 = gnutls_ocsp_resp_import2(local_18,&local_10,1);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            uVar4 = 0x9b3;
            goto LAB_001cbb40;
          }
          goto LAB_001cbb64;
        }
        lVar2 = (*(code *)gnutls_realloc)(*param_1,(ulong)(*param_2 + 1) << 3);
        if (lVar2 == 0) {
          local_18 = 0;
          if (2 < _gnutls_log_level) {
            uVar4 = 0x9ba;
            goto LAB_001cbb40;
          }
          goto LAB_001cbb64;
        }
        uVar5 = *param_2;
        *(long *)(lVar2 + (ulong)uVar5 * 8) = local_18;
        *param_2 = uVar5 + 1;
        *param_1 = lVar2;
        local_8 = local_8 - 1;
        local_10 = (void *)((long)local_10 + 1);
        local_18 = 0;
        local_10 = memmem(local_10,(ulong)local_8,"-----BEGIN OCSP RESPONSE",0x18);
      } while ((local_10 != (void *)0x0) &&
              (local_8 = *(int *)(param_3 + 1) - ((int)local_10 - (int)*param_3), local_8 != 0));
LAB_001cbc74:
      iVar1 = 0;
      goto LAB_001cbae8;
    }
    if (2 < _gnutls_log_level) {
      uVar4 = 0x9a6;
      goto LAB_001cbac0;
    }
  }
  iVar1 = -0x38;
LAB_001cbae8:
  if (local_18 != 0) {
    gnutls_ocsp_resp_deinit();
  }
  return iVar1;
}

