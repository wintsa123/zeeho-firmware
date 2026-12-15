// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001dc71c
// address: 0x1dc71c
// body: available
// range: 0x1dc71c-0x1dcbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dc71c(long param_1,ushort *param_2,long param_3)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  void *__dest;
  char *local_40;
  int local_38;
  long local_30;
  uint local_28;
  undefined8 local_20;
  undefined4 local_18;
  char *local_10;
  int local_8;
  
  local_20 = 0;
  local_18 = 0;
  local_10 = (char *)0x0;
  local_8 = 0;
  lVar5 = FUN_0014d620(param_1,4);
  if (lVar5 == 0) {
    iVar4 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar6 = 0x118;
LAB_001dc774:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021ac9b,"_gnutls_proc_rsa_psk_client_kx",uVar6);
    return iVar4;
  }
  iVar4 = FUN_0014d850(param_1,4,0x148,1);
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar6 = 0x11f;
    goto LAB_001dc774;
  }
  if (param_3 + -2 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar6 = 0x125;
LAB_001dc810:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021ac9b,"_gnutls_proc_rsa_psk_client_kx",uVar6);
    return -9;
  }
  uVar2 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
  lVar5 = (param_3 + -2) - (ulong)uVar2;
  if (lVar5 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar6 = 0x128;
    goto LAB_001dc810;
  }
  if ((*(int *)(param_1 + 0x1940) != 4) ||
     (__dest = *(void **)(param_1 + 0x1938), __dest == (void *)0x0)) {
    iVar4 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar6 = 0x130;
    goto LAB_001dc774;
  }
  if (0x80 < uVar2) {
    iVar4 = -0x5a;
    if (_gnutls_log_level < 3) {
      return -0x5a;
    }
    uVar6 = 0x135;
    goto LAB_001dc774;
  }
  memcpy(__dest,param_2 + 1,(ulong)uVar2);
  uVar3 = lVar5 - 2;
  *(undefined1 *)((long)__dest + (ulong)uVar2) = 0;
  if ((long)uVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar6 = 0x141;
    goto LAB_001dc810;
  }
  local_30 = (long)param_2 + (ulong)(uVar2 + 2) + 2;
  uVar1 = *(ushort *)((long)param_2 + (ulong)(uVar2 + 2));
  local_28 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
  if (uVar3 != (ushort)local_28) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar6 = 0x146;
    goto LAB_001dc810;
  }
  iVar4 = gnutls_privkey_decrypt_data(*(undefined8 *)(param_1 + 0x650),0,&local_30,&local_40);
  if ((iVar4 < 0) || (local_38 != 0x30)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021ac9b,"_gnutls_proc_rsa_psk_client_kx",0x153);
    }
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"auth_rsa_psk: Possible PKCS #1 format attack\n");
    }
    if (-1 < iVar4) {
      (*(code *)gnutls_free)(local_40);
      local_40 = (char *)0x0;
    }
    local_8 = 0x30;
    local_10 = (char *)(*(code *)gnutls_malloc)(0x30);
    if (local_10 == (char *)0x0) {
      iVar4 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar6 = 0x176;
      local_10 = (char *)0x0;
      goto LAB_001dc774;
    }
    iVar4 = gnutls_rnd(0,local_10,local_8);
    if (-1 < iVar4) goto LAB_001dcac0;
    if (_gnutls_log_level < 3) goto LAB_001dcb60;
    uVar6 = 0x17f;
  }
  else {
    if ((*(char *)(param_1 + 0x5c0) != *local_40) ||
       ((*(char *)(param_1 + 0x1ac) == '\0' && (*(char *)(param_1 + 0x5c1) != local_40[1])))) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021ac9b,"_gnutls_proc_rsa_psk_client_kx",0x16a);
      }
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"auth_rsa: Possible PKCS #1 version check format attack\n");
      }
    }
    local_10 = local_40;
    local_8 = local_38;
LAB_001dcac0:
    *local_10 = *(char *)(param_1 + 0x5c0);
    local_10[1] = *(char *)(param_1 + 0x5c1);
    iVar4 = FUN_001df580(param_1,__dest,&local_20);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001dcb60;
      uVar6 = 0x193;
    }
    else {
      iVar4 = FUN_001dc5e4(param_1,&local_20,&local_10);
      if (-1 < iVar4) {
        iVar4 = 0;
        goto LAB_001dcb60;
      }
      if (_gnutls_log_level < 3) goto LAB_001dcb60;
      uVar6 = 0x19a;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021ac9b,"_gnutls_proc_rsa_psk_client_kx",uVar6);
LAB_001dcb60:
  FUN_001dc6d0(&local_20);
  FUN_001dc6d0(&local_10);
  return iVar4;
}

