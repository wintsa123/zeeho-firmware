// 功能：功能未能确认；可见对 __assert_fail、_gnutls_log 的调用。
// rea decompile_all
// name: _gnutls_pkcs12_string_to_key
// address: 0x19c644
// body: available
// range: 0x19c644-0x19ccb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19ca10 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _gnutls_pkcs12_string_to_key
              (long param_1,uint param_2,long param_3,uint param_4,uint param_5,char *param_6,
              uint param_7,long param_8)

{
  undefined1 *__s;
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  void *pvVar7;
  long lVar8;
  undefined1 *puVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong local_3c0;
  uint local_3b4;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  ulong local_398;
  long local_390;
  uint local_388;
  undefined1 auStack_380 [8];
  code *local_378;
  undefined8 local_350;
  undefined1 auStack_348 [64];
  undefined1 auStack_308 [128];
  undefined1 auStack_288 [128];
  undefined1 local_208 [136];
  undefined1 local_180 [384];
  
  local_3b0 = 0;
  local_3a8 = 0;
  local_3a0 = 0;
  local_390 = 0;
  local_388 = 0;
  if (*(uint *)(param_1 + 0x18) < 0x12) {
    uVar14 = 1L << ((ulong)*(uint *)(param_1 + 0x18) & 0x3f);
    if ((uVar14 & 0x30248) == 0) {
      if ((uVar14 & 0x180) == 0) {
        uVar13 = ((uint)uVar14 >> 0xf & 1) << 5;
      }
      else {
        uVar13 = 0x80;
      }
    }
    else {
      uVar13 = 0x40;
    }
  }
  else {
    uVar13 = 0;
  }
  if (0x7f < uVar13 - 1) {
    iVar5 = -0x4e2;
    if (_gnutls_log_level < 3) {
      return -0x4e2;
    }
    uVar12 = 0x53;
    goto LAB_0019c6ec;
  }
  memset(local_208,0,0x81);
  local_208[0] = 1;
  if (param_6 == (char *)0x0) {
    uVar4 = 0;
    lVar8 = 0;
LAB_0019c7cc:
    iVar5 = FUN_00151ef4(&local_3a0,local_208,uVar13 + 1);
    if (iVar5 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0019c8a0;
      uVar12 = 0x77;
    }
    else {
      uVar15 = 0;
      if (uVar13 != 0) {
        uVar15 = ((uVar13 - 1) + uVar4) / uVar13;
      }
      uVar1 = 0;
      if (uVar13 != 0) {
        uVar1 = ((param_4 - 1) + uVar13) / uVar13;
      }
      uVar15 = uVar15 * uVar13;
      uVar1 = uVar1 * uVar13;
      uVar14 = (ulong)uVar1 + (ulong)uVar15;
      if (0x180 < uVar14) {
        if (2 < _gnutls_log_level) {
          uVar12 = 0x81;
          goto LAB_0019c87c;
        }
        goto LAB_0019c89c;
      }
      for (lVar11 = 0; uVar10 = (uint)lVar11, uVar10 < uVar1; lVar11 = lVar11 + 1) {
        uVar2 = 0;
        if (param_4 != 0) {
          uVar2 = uVar10 / param_4;
        }
        local_180[lVar11] = *(undefined1 *)(param_3 + (ulong)(uVar10 - uVar2 * param_4));
      }
      __s = local_180 + uVar1;
      if (lVar8 == 0) {
        memset(__s,0,(ulong)uVar15);
      }
      else {
        uVar17 = 0;
        puVar9 = __s;
        while ((uint)((int)puVar9 - (int)__s) < uVar15) {
          *puVar9 = *(undefined1 *)(lVar8 + uVar17);
          iVar5 = (int)uVar17;
          uVar1 = iVar5 + 2;
          if (uVar4 <= uVar1) {
            uVar1 = 0;
          }
          uVar17 = (ulong)uVar1;
          puVar9[1] = *(undefined1 *)(lVar8 + (ulong)(iVar5 + 1));
          puVar9 = puVar9 + 2;
        }
      }
      uVar4 = *(uint *)(param_1 + 0x1c);
      local_3c0 = 0;
      if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mac_len != 0","pkcs12_encr.c",0x96,"_gnutls_pkcs12_string_to_key");
      }
      while( true ) {
        iVar5 = FUN_00147c18(auStack_380,param_1);
        if (iVar5 < 0) break;
        uVar17 = (ulong)uVar13;
        pvVar7 = memset(auStack_288,param_2 & 0xff,uVar17);
        (*local_378)(local_350,pvVar7,uVar17);
        if (uVar14 != 0) {
          (*local_378)(local_350,local_180,uVar14);
        }
        FUN_00147d9c(auStack_380,auStack_348);
        for (uVar15 = 1; uVar15 < param_5; uVar15 = uVar15 + 1) {
          iVar5 = FUN_00147df0(*(undefined4 *)(param_1 + 0x18),auStack_348,(ulong)uVar4,auStack_348)
          ;
          if (iVar5 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0019c8a0;
            uVar12 = 0xa6;
            goto LAB_0019c800;
          }
        }
        for (uVar16 = local_3c0; (uVar16 != local_3c0 + uVar4 && (uVar16 < param_7));
            uVar16 = uVar16 + 1) {
          *(undefined1 *)(param_8 + uVar16) = auStack_348[uVar16 - local_3c0];
        }
        if (uVar16 == param_7) {
          iVar5 = 0;
          goto LAB_0019c8a0;
        }
        lVar8 = 0;
        do {
          uVar15 = 0;
          if (uVar4 != 0) {
            uVar15 = (uint)lVar8 / uVar4;
          }
          auStack_308[lVar8] = auStack_348[(uint)lVar8 - uVar15 * uVar4];
          lVar8 = lVar8 + 1;
        } while ((uint)lVar8 < uVar13);
        local_398 = uVar17;
        iVar5 = FUN_00151ef4(&local_3b0,auStack_308,uVar17);
        if (iVar5 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0019c8a0;
          uVar12 = 0xb7;
          goto LAB_0019c800;
        }
        iVar5 = (*(code *)PTR_FUN_00282db8)(local_3b0,local_3b0,1);
        if (iVar5 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0019c8a0;
          uVar12 = 0xbd;
          goto LAB_0019c800;
        }
        for (local_3b4 = 0; uVar18 = (ulong)local_3b4, local_3c0 = uVar16, uVar18 < uVar14;
            local_3b4 = local_3b4 + uVar13) {
          local_398 = uVar17;
          iVar5 = FUN_00151ef4(&local_3a8,local_180 + uVar18,uVar17);
          if (iVar5 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0019c8a0;
            uVar12 = 0xc5;
            goto LAB_0019c800;
          }
          iVar5 = (*(code *)PTR_FUN_00282d88)(local_3a8,local_3a8,local_3b0,local_3a0);
          if (iVar5 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0019c8a0;
            uVar12 = 0xcb;
            goto LAB_0019c800;
          }
          local_398 = uVar17;
          iVar5 = (*(code *)PTR_FUN_00282d78)(local_3a8);
          uVar3 = local_398;
          uVar19 = (ulong)(iVar5 + 7U >> 3);
          memset(local_180 + uVar18,0,local_398 - uVar19);
          iVar5 = (*(code *)PTR_FUN_00282de8)
                            (local_3a8,local_180 + ((uVar3 + uVar18) - uVar19),&local_398,0);
          if (iVar5 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0019c8a0;
            uVar12 = 0xd6;
            goto LAB_0019c800;
          }
          FUN_0019c604(&local_3a8);
        }
      }
      if (_gnutls_log_level < 3) goto LAB_0019c8a0;
      uVar12 = 0x9b;
    }
LAB_0019c800:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12_encr.c","_gnutls_pkcs12_string_to_key",uVar12);
  }
  else {
    sVar6 = strlen(param_6);
    if ((int)sVar6 == 0) {
      local_390 = (*(code *)gnutls_calloc)(1,2);
      if (local_390 == 0) {
        iVar5 = -0x19;
        if (_gnutls_log_level < 3) {
          return -0x19;
        }
        uVar12 = 0x60;
        local_390 = 0;
LAB_0019c6ec:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12_encr.c","_gnutls_pkcs12_string_to_key",uVar12);
        return iVar5;
      }
      uVar4 = 2;
    }
    else {
      iVar5 = _gnutls_utf8_to_ucs2(param_6,sVar6 & 0xffffffff,&local_390);
      if (iVar5 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar5;
        }
        uVar12 = 0x65;
        goto LAB_0019c6ec;
      }
      uVar4 = local_388 + 2;
    }
    local_388 = uVar4;
    if (uVar4 < 0x101) {
      lVar8 = local_390;
      goto LAB_0019c7cc;
    }
    if (2 < _gnutls_log_level) {
      uVar12 = 0x71;
LAB_0019c87c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12_encr.c","_gnutls_pkcs12_string_to_key",uVar12);
    }
LAB_0019c89c:
    iVar5 = -0x32;
  }
LAB_0019c8a0:
  FUN_0019c604(&local_3a8);
  FUN_0019c604(&local_3b0);
  FUN_0019c604(&local_3a0);
  (*(code *)gnutls_free)(local_390);
  return iVar5;
}

