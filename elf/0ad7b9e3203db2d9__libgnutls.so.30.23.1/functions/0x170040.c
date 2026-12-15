// 功能：功能未能确认；可见对 gnutls_cipher_get_name、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00170040
// address: 0x170040
// body: available
// range: 0x170040-0x170f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00170040(undefined4 param_1,long param_2,ulong param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong *puVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 local_8f0;
  ulong local_8e8;
  ulong local_8e0;
  undefined8 local_8d8;
  ulong local_8d0;
  undefined8 local_8c8;
  undefined8 local_8c0;
  undefined4 local_8b8;
  undefined8 local_8b0;
  undefined4 local_8a8;
  undefined8 local_8a0;
  undefined4 local_898;
  undefined8 local_890;
  undefined4 local_888;
  ulong local_880 [15];
  ulong local_808;
  ulong local_800 [15];
  ulong local_788;
  char local_780 [384];
  undefined1 auStack_600 [384];
  undefined1 auStack_480 [384];
  undefined1 auStack_300 [384];
  undefined1 auStack_180 [384];
  
  if (1 < _gnutls_log_level) {
    uVar7 = gnutls_cipher_get_name();
    _gnutls_log(2,"running tests for: %s\n",uVar7);
  }
  for (uVar13 = 0; uVar13 < param_3; uVar13 = (ulong)((int)uVar13 + 1)) {
    memset(local_780,0,0x180);
    lVar15 = param_2 + uVar13 * 0x60;
    local_8c0 = *(undefined8 *)(lVar15 + 8);
    uVar12 = *(uint *)(lVar15 + 0x58);
    local_8b8 = *(undefined4 *)(lVar15 + 0x10);
    uVar1 = *(undefined4 *)(lVar15 + 0x40);
    uVar3 = gnutls_cipher_get_tag_size(param_1);
    uVar7 = *(undefined8 *)(lVar15 + 0x48);
    if (uVar3 < uVar12) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x3e9;
LAB_0017029c:
      pcVar9 = "test_cipher_aead";
      goto LAB_001702a4;
    }
    iVar6 = gnutls_aead_cipher_init(&local_8f0,param_1,&local_8c0);
    if (iVar6 < 0) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"error initializing: %s\n",uVar7);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x3f3;
      goto LAB_0017029c;
    }
    local_8e8 = 0x180;
    iVar6 = gnutls_aead_cipher_encrypt
                      (local_8f0,uVar7,uVar1,*(undefined8 *)(lVar15 + 0x18),
                       *(undefined4 *)(lVar15 + 0x20),*(undefined4 *)(lVar15 + 0x58),
                       *(undefined8 *)(lVar15 + 0x28),*(undefined4 *)(lVar15 + 0x30),local_780,
                       &local_8e8);
    if (iVar6 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x403;
      goto LAB_0017029c;
    }
    uVar3 = *(uint *)(lVar15 + 0x30);
    if (uVar3 + uVar12 != local_8e8) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x408;
      goto LAB_0017029c;
    }
    iVar6 = memcmp(local_780 + uVar3,*(void **)(lVar15 + 0x50),(ulong)uVar12);
    if (iVar6 != 0) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed (tag)!\n",uVar7,uVar13);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x40f;
      goto LAB_0017029c;
    }
    if ((uVar3 != 0) &&
       (iVar6 = memcmp(local_780,*(void **)(lVar15 + 0x38),(ulong)uVar3), iVar6 != 0)) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed!\n",uVar7,uVar13);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x41c;
      goto LAB_0017029c;
    }
    local_8e0 = 0x180;
    iVar6 = gnutls_aead_cipher_decrypt
                      (local_8f0,uVar7,uVar1,*(undefined8 *)(lVar15 + 0x18),
                       *(undefined4 *)(lVar15 + 0x20),*(undefined4 *)(lVar15 + 0x58),local_780,
                       (ulong)(uVar3 + uVar12),auStack_600,&local_8e0);
    if (iVar6 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x42d;
      goto LAB_0017029c;
    }
    if ((*(uint *)(lVar15 + 0x30) != local_8e0) &&
       (iVar6 = memcmp(local_780,*(void **)(lVar15 + 0x28),(ulong)*(uint *)(lVar15 + 0x30)),
       iVar6 != 0)) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed (decryption)!\n",uVar7,uVar13);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x432;
      goto LAB_0017029c;
    }
    if (local_8e8 != 0) {
      local_780[0] = local_780[0] + '\x01';
      local_8e0 = 0x180;
      iVar6 = gnutls_aead_cipher_decrypt
                        (local_8f0,uVar7,uVar1,*(undefined8 *)(lVar15 + 0x18),
                         *(undefined4 *)(lVar15 + 0x20),*(undefined4 *)(lVar15 + 0x58),local_780,
                         local_8e8,auStack_600,&local_8e0);
      if (-1 < iVar6) {
        if (1 < _gnutls_log_level) {
          uVar7 = gnutls_cipher_get_name(param_1);
          _gnutls_log(2,"%s: tag check failed\n",uVar7);
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar7 = 0x446;
        goto LAB_0017029c;
      }
    }
    gnutls_aead_cipher_deinit(local_8f0);
  }
  if (1 < _gnutls_log_level) {
    uVar7 = gnutls_cipher_get_name(param_1);
    _gnutls_log(2,"%s self check succeeded\n",uVar7);
  }
  if (1 < _gnutls_log_level) {
    uVar7 = gnutls_cipher_get_name(param_1);
    _gnutls_log(2,"running scatter (iovec) tests for: %s\n",uVar7);
  }
  for (uVar13 = 0; uVar13 < param_3; uVar13 = (ulong)((int)uVar13 + 1)) {
    memset(auStack_480,0,0x180);
    lVar15 = param_2 + uVar13 * 0x60;
    local_8b0 = *(undefined8 *)(lVar15 + 8);
    local_8a8 = *(undefined4 *)(lVar15 + 0x10);
    uVar12 = *(uint *)(lVar15 + 0x58);
    uVar7 = *(undefined8 *)(lVar15 + 0x48);
    uVar1 = *(undefined4 *)(lVar15 + 0x40);
    uVar3 = gnutls_cipher_get_tag_size(param_1);
    if (uVar3 < uVar12) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x334;
LAB_00170620:
      pcVar9 = "test_cipher_aead_scatter";
      goto LAB_001702a4;
    }
    iVar6 = gnutls_aead_cipher_init(&local_8d8,param_1,&local_8b0);
    if (iVar6 < 0) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"error initializing: %s\n",uVar7);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x33b;
      goto LAB_00170620;
    }
    local_880[0] = *(ulong *)(lVar15 + 0x18);
    local_880[1] = (ulong)*(uint *)(lVar15 + 0x20);
    local_800[0] = *(ulong *)(lVar15 + 0x28);
    local_800[1] = (ulong)*(uint *)(lVar15 + 0x30);
    local_8d0 = 0x180;
    iVar6 = gnutls_aead_cipher_encryptv
                      (local_8d8,uVar7,uVar1,local_880,1,*(undefined4 *)(lVar15 + 0x58),local_800,1,
                       auStack_480,&local_8d0);
    if (iVar6 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x353;
      goto LAB_00170620;
    }
    uVar3 = *(uint *)(lVar15 + 0x30);
    if (uVar12 + uVar3 != local_8d0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x358;
      goto LAB_00170620;
    }
    uVar14 = (ulong)uVar3;
    iVar6 = memcmp(auStack_480 + uVar14,*(void **)(lVar15 + 0x50),(ulong)uVar12);
    if (iVar6 != 0) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed (tag)!\n",uVar7,uVar13);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x35f;
      goto LAB_00170620;
    }
    if ((uVar3 != 0) && (iVar6 = memcmp(auStack_480,*(void **)(lVar15 + 0x38),uVar14), iVar6 != 0))
    {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed!\n",uVar7,uVar13);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x36c;
      goto LAB_00170620;
    }
    uVar4 = *(uint *)(lVar15 + 0x20);
    uVar11 = *(ulong *)(lVar15 + 0x18);
    if (uVar4 < 9) {
      local_880[1] = (ulong)uVar4;
      iVar6 = 1;
      local_880[0] = uVar11;
    }
    else {
      uVar2 = uVar4 >> 3;
      puVar8 = local_880 + 1;
      uVar10 = 0;
      iVar6 = 0;
      do {
        puVar8[-1] = uVar11 + uVar10;
        if (iVar6 == 7) {
          local_808 = (ulong)uVar4;
        }
        else {
          *puVar8 = (ulong)uVar2;
        }
        iVar6 = iVar6 + 1;
        uVar10 = (ulong)((int)uVar10 + uVar2);
        uVar4 = uVar4 - uVar2;
        puVar8 = puVar8 + 2;
      } while (iVar6 != 8);
    }
    uVar11 = *(ulong *)(lVar15 + 0x28);
    if (uVar3 < 9) {
      iVar5 = 1;
      local_800[0] = uVar11;
      local_800[1] = uVar14;
    }
    else {
      uVar4 = uVar3 >> 3;
      puVar8 = local_800 + 1;
      uVar14 = 0;
      iVar5 = 0;
      do {
        puVar8[-1] = uVar11 + uVar14;
        if (iVar5 == 7) {
          local_788 = (ulong)uVar3;
        }
        else {
          *puVar8 = (ulong)uVar4;
        }
        iVar5 = iVar5 + 1;
        uVar14 = (ulong)((int)uVar14 + uVar4);
        uVar3 = uVar3 - uVar4;
        puVar8 = puVar8 + 2;
      } while (iVar5 != 8);
    }
    local_8d0 = 0x180;
    iVar6 = gnutls_aead_cipher_encryptv
                      (local_8d8,uVar7,uVar1,local_880,iVar6,*(undefined4 *)(lVar15 + 0x58),
                       local_800,iVar5,auStack_480,&local_8d0);
    if (iVar6 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x3a2;
      goto LAB_00170620;
    }
    uVar3 = *(uint *)(lVar15 + 0x30);
    if (uVar12 + uVar3 != local_8d0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x3a7;
      goto LAB_00170620;
    }
    iVar6 = memcmp(auStack_480 + uVar3,*(void **)(lVar15 + 0x50),(ulong)uVar12);
    if (iVar6 != 0) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed (tag)!\n",uVar7,uVar13);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x3ae;
      goto LAB_00170620;
    }
    if ((uVar3 != 0) &&
       (iVar6 = memcmp(auStack_480,*(void **)(lVar15 + 0x38),(ulong)uVar3), iVar6 != 0)) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"%s test vector %d failed!\n",uVar7,uVar13);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x3bb;
      goto LAB_00170620;
    }
    gnutls_aead_cipher_deinit(local_8d8);
  }
  if (1 < _gnutls_log_level) {
    uVar7 = gnutls_cipher_get_name(param_1);
    _gnutls_log(2,"%s scatter self check succeeded\n",uVar7);
  }
  uVar12 = param_4 & 2;
  if ((param_4 >> 1 & 1) != 0) {
    return 0;
  }
  if (1 < _gnutls_log_level) {
    uVar7 = gnutls_cipher_get_name(param_1);
    _gnutls_log(2,"compat: running tests for: %s\n",uVar7);
  }
  while( true ) {
    if (param_3 <= uVar12) {
      if (_gnutls_log_level < 2) {
        return 0;
      }
      uVar7 = gnutls_cipher_get_name(param_1);
      _gnutls_log(2,"%s compat self check succeeded\n",uVar7);
      return 0;
    }
    memset(auStack_300,0,0x180);
    lVar15 = param_2 + (ulong)uVar12 * 0x60;
    local_8a0 = *(undefined8 *)(lVar15 + 8);
    local_898 = *(undefined4 *)(lVar15 + 0x10);
    uVar3 = *(uint *)(lVar15 + 0x58);
    local_890 = *(undefined8 *)(lVar15 + 0x48);
    local_888 = *(undefined4 *)(lVar15 + 0x40);
    uVar4 = gnutls_cipher_get_tag_size(param_1);
    if (uVar4 < uVar3) break;
    iVar5 = gnutls_cipher_init(&local_8c8,param_1,&local_8a0,&local_890);
    iVar6 = *(int *)(param_2 + (ulong)uVar12 * 0x60);
    if (iVar5 < 0) {
      if (iVar6 == 0) {
        return 0;
      }
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"compat: error initializing: %s\n",uVar7);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x299;
      goto LAB_00170a74;
    }
    if (iVar6 == 0) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"compat: initialized but shouldn\'t: %s\n",uVar7);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x2a0;
      goto LAB_00170a74;
    }
    if ((*(int *)(lVar15 + 0x20) != 0) &&
       (iVar6 = gnutls_cipher_add_auth
                          (local_8c8,*(undefined8 *)(lVar15 + 0x18),*(int *)(lVar15 + 0x20)),
       iVar6 < 0)) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x2a6;
      goto LAB_00170a74;
    }
    iVar6 = gnutls_cipher_encrypt2
                      (local_8c8,*(undefined8 *)(lVar15 + 0x28),*(undefined4 *)(lVar15 + 0x30),
                       auStack_300,0x180);
    if (iVar6 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x2ae;
      goto LAB_00170a74;
    }
    iVar6 = gnutls_cipher_tag(local_8c8,auStack_300 + *(uint *)(lVar15 + 0x30),(ulong)uVar3);
    if (iVar6 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x2b4;
      goto LAB_00170a74;
    }
    uVar4 = *(uint *)(lVar15 + 0x30);
    iVar6 = memcmp(auStack_300 + uVar4,*(void **)(lVar15 + 0x50),(ulong)uVar3);
    if (iVar6 != 0) {
      if (1 < _gnutls_log_level) {
        uVar7 = gnutls_cipher_get_name(param_1);
        _gnutls_log(2,"compat: %s test vector %d failed (tag)!\n",uVar7,uVar12);
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffe70;
      }
      uVar7 = 0x2ba;
      goto LAB_00170a74;
    }
    if (uVar4 != 0) {
      iVar6 = memcmp(auStack_300,*(void **)(lVar15 + 0x38),(ulong)uVar4);
      if (iVar6 != 0) {
        if (1 < _gnutls_log_level) {
          uVar7 = gnutls_cipher_get_name(param_1);
          _gnutls_log(2,"compat: %s test vector %d failed!\n",uVar7,uVar12);
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar7 = 0x2c7;
        goto LAB_00170a74;
      }
      gnutls_cipher_set_iv(local_8c8,*(undefined8 *)(lVar15 + 0x48),*(undefined4 *)(lVar15 + 0x40));
      uVar3 = *(uint *)(lVar15 + 0x30);
      memcpy(auStack_180,*(void **)(lVar15 + 0x28),(ulong)uVar3);
      iVar6 = gnutls_cipher_encrypt(local_8c8,auStack_180,(ulong)uVar3);
      if (iVar6 < 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar7 = 0x2d4;
        goto LAB_00170a74;
      }
      iVar6 = memcmp(auStack_300,auStack_180,(ulong)*(uint *)(lVar15 + 0x30));
      if (iVar6 != 0) {
        if (1 < _gnutls_log_level) {
          uVar7 = gnutls_cipher_get_name(param_1);
          _gnutls_log(2,"compat: %s vector %d in-place encryption failed!\n",uVar7,uVar12);
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar7 = 0x2d8;
        goto LAB_00170a74;
      }
      gnutls_cipher_set_iv(local_8c8,*(undefined8 *)(lVar15 + 0x48),*(undefined4 *)(lVar15 + 0x40));
      if ((*(int *)(lVar15 + 0x20) != 0) &&
         (iVar6 = gnutls_cipher_add_auth
                            (local_8c8,*(undefined8 *)(lVar15 + 0x18),*(int *)(lVar15 + 0x20)),
         iVar6 < 0)) {
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar7 = 0x2e1;
        goto LAB_00170a74;
      }
      iVar6 = gnutls_cipher_decrypt2
                        (local_8c8,auStack_300,*(undefined4 *)(lVar15 + 0x30),auStack_180,0x180);
      if (iVar6 < 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar7 = 0x2ea;
        goto LAB_00170a74;
      }
      uVar3 = *(uint *)(lVar15 + 0x30);
      iVar6 = memcmp(auStack_180,*(void **)(lVar15 + 0x28),(ulong)uVar3);
      if (iVar6 != 0) {
        if (1 < _gnutls_log_level) {
          uVar7 = gnutls_cipher_get_name(param_1);
          _gnutls_log(2,"compat: %s test vector %d failed (decryption)!\n",uVar7,uVar12);
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe70;
        }
        uVar7 = 0x2ef;
        goto LAB_00170a74;
      }
      if (uVar3 != 0) {
        gnutls_cipher_set_iv
                  (local_8c8,*(undefined8 *)(lVar15 + 0x48),*(undefined4 *)(lVar15 + 0x40));
        if ((*(int *)(lVar15 + 0x20) != 0) &&
           (iVar6 = gnutls_cipher_add_auth
                              (local_8c8,*(undefined8 *)(lVar15 + 0x18),*(int *)(lVar15 + 0x20)),
           iVar6 < 0)) {
          if (_gnutls_log_level < 3) {
            return 0xfffffe70;
          }
          uVar7 = 0x2f9;
          goto LAB_00170a74;
        }
        uVar3 = *(uint *)(lVar15 + 0x30);
        memcpy(auStack_180,auStack_300,(ulong)uVar3);
        iVar6 = gnutls_cipher_decrypt(local_8c8,auStack_180,(ulong)uVar3);
        if (iVar6 < 0) {
          if (_gnutls_log_level < 3) {
            return 0xfffffe70;
          }
          uVar7 = 0x301;
          goto LAB_00170a74;
        }
        iVar6 = memcmp(auStack_180,*(void **)(lVar15 + 0x28),(ulong)*(uint *)(lVar15 + 0x30));
        if (iVar6 != 0) {
          if (1 < _gnutls_log_level) {
            uVar7 = gnutls_cipher_get_name(param_1);
            _gnutls_log(2,"compat: %s vector %d in-place decryption failed!\n",uVar7,uVar12);
          }
          if (_gnutls_log_level < 3) {
            return 0xfffffe70;
          }
          uVar7 = 0x305;
          goto LAB_00170a74;
        }
      }
    }
    uVar12 = uVar12 + 1;
    gnutls_cipher_deinit(local_8c8);
  }
  if (_gnutls_log_level < 3) {
    return 0xfffffe70;
  }
  uVar7 = 0x28f;
LAB_00170a74:
  pcVar9 = "test_cipher_aead_compat";
LAB_001702a4:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests.c",pcVar9,uVar7);
  return 0xfffffe70;
}

