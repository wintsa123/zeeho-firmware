// 功能：功能未能确认；可见对 gnutls_cipher_get_iv_size、gnutls_cipher_init 的调用。
// rea decompile_all
// name: FUN_00170f18
// address: 0x170f18
// body: available
// range: 0x170f18-0x17144b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00170f18(int param_1,long param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  long local_190;
  int local_188;
  undefined1 auStack_180 [384];
  
  local_190 = 0;
  local_188 = 0;
  for (uVar5 = 0; uVar5 < param_3; uVar5 = (ulong)((int)uVar5 + 1)) {
    lVar1 = param_2 + uVar5 * 0x38;
    local_1a0 = *(undefined8 *)(param_2 + uVar5 * 0x38);
    local_198 = *(undefined4 *)(lVar1 + 8);
    if (*(long *)(lVar1 + 0x28) != 0) {
      local_190 = *(long *)(lVar1 + 0x28);
      local_188 = gnutls_cipher_get_iv_size(param_1);
    }
    if (local_188 != *(int *)(lVar1 + 0x30)) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar4 = 0x20a;
      goto LAB_00171050;
    }
    iVar3 = gnutls_cipher_init(&local_1a8,param_1,&local_1a0,&local_190);
    if (iVar3 < 0) {
      if (1 < _gnutls_log_level) {
        uVar4 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"error initializing: %s\n",uVar4);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar4 = 0x210;
      goto LAB_00171050;
    }
    iVar3 = gnutls_cipher_encrypt2
                      (local_1a8,*(undefined8 *)(lVar1 + 0x10),*(undefined4 *)(lVar1 + 0x18),
                       auStack_180,0x180);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar4 = 0x219;
      goto LAB_00171050;
    }
    iVar3 = memcmp(auStack_180,*(void **)(lVar1 + 0x20),(ulong)*(uint *)(lVar1 + 0x18));
    if (iVar3 != 0) {
      if (1 < _gnutls_log_level) {
        uVar4 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed!\n",uVar4,uVar5);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar4 = 0x221;
      goto LAB_00171050;
    }
    if (param_1 != 2) {
      gnutls_cipher_set_iv(local_1a8,*(undefined8 *)(lVar1 + 0x28),*(undefined4 *)(lVar1 + 0x30));
      uVar2 = *(uint *)(lVar1 + 0x18);
      memcpy(auStack_180,*(void **)(lVar1 + 0x10),(ulong)uVar2);
      iVar3 = gnutls_cipher_encrypt(local_1a8,auStack_180,(ulong)uVar2);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x22d;
        goto LAB_00171050;
      }
      iVar3 = memcmp(auStack_180,*(void **)(lVar1 + 0x20),(ulong)*(uint *)(lVar1 + 0x18));
      if (iVar3 != 0) {
        if (1 < _gnutls_log_level) {
          uVar4 = gnutls_cipher_get_name(param_1);
          _gnutls_log(2,"%s vector %d in-place encryption failed!\n",uVar4,uVar5);
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x231;
        goto LAB_00171050;
      }
    }
    gnutls_cipher_deinit(local_1a8);
  }
  uVar5 = 0;
  local_188 = gnutls_cipher_get_iv_size(param_1);
  while( true ) {
    if (param_3 <= uVar5) {
      if (_gnutls_log_level < 2) {
        return 0;
      }
      uVar4 = gnutls_cipher_get_name(param_1);
      _gnutls_log(2,"%s self check succeeded\n",uVar4);
      return 0;
    }
    lVar1 = param_2 + uVar5 * 0x38;
    local_1a0 = *(undefined8 *)(param_2 + uVar5 * 0x38);
    local_198 = *(undefined4 *)(lVar1 + 8);
    local_190 = *(long *)(lVar1 + 0x28);
    iVar3 = gnutls_cipher_init(&local_1a8,param_1,&local_1a0,&local_190);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar4 = 0x242;
      goto LAB_00171050;
    }
    iVar3 = gnutls_cipher_decrypt2
                      (local_1a8,*(undefined8 *)(lVar1 + 0x20),*(undefined4 *)(lVar1 + 0x18),
                       auStack_180,0x180);
    if (iVar3 < 0) break;
    iVar3 = memcmp(auStack_180,*(void **)(lVar1 + 0x10),(ulong)*(uint *)(lVar1 + 0x18));
    if (iVar3 != 0) {
      if (1 < _gnutls_log_level) {
        uVar4 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed!\n",uVar4,uVar5);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar4 = 0x256;
      goto LAB_00171050;
    }
    if (param_1 != 2) {
      gnutls_cipher_set_iv(local_1a8,*(undefined8 *)(lVar1 + 0x28),*(undefined4 *)(lVar1 + 0x30));
      uVar2 = *(uint *)(lVar1 + 0x18);
      memcpy(auStack_180,*(void **)(lVar1 + 0x20),(ulong)uVar2);
      iVar3 = gnutls_cipher_decrypt(local_1a8,auStack_180,(ulong)uVar2);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x262;
        goto LAB_00171050;
      }
      iVar3 = memcmp(auStack_180,*(void **)(lVar1 + 0x10),(ulong)*(uint *)(lVar1 + 0x18));
      if (iVar3 != 0) {
        if (1 < _gnutls_log_level) {
          uVar4 = gnutls_cipher_get_name(param_1);
          _gnutls_log(2,"%s vector %d in-place decryption failed!\n",uVar4,uVar5);
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar4 = 0x266;
        goto LAB_00171050;
      }
    }
    uVar5 = (ulong)((int)uVar5 + 1);
    gnutls_cipher_deinit(local_1a8);
  }
  if (1 < _gnutls_log_level) {
    uVar4 = gnutls_cipher_get_name(param_1);
    _gnutls_log(2,"%s decryption of test vector %d failed!\n",uVar4,uVar5);
  }
  if (_gnutls_log_level < 3) {
    return 0xfffffe70;
  }
  uVar4 = 0x24d;
LAB_00171050:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests.c","test_cipher",uVar4);
  return 0xfffffe70;
}

