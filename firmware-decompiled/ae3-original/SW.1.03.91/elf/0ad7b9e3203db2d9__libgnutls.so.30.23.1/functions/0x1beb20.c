// 功能：功能未能确认；可见对 _gnutls_log、strlen 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_verify_crt2
// address: 0x1beb20
// body: available
// range: 0x1beb20-0x1bf257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
gnutls_x509_trust_list_verify_crt2
          (uint *param_1,undefined8 *param_2,uint param_3,int *param_4,ulong param_5,uint param_6,
          uint *param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  size_t sVar8;
  long lVar9;
  ulong uVar10;
  void *__s1;
  int *piVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined4 uVar14;
  char *__s;
  long lVar15;
  long lVar16;
  long local_90;
  int local_88;
  uint local_84;
  int local_80 [32];
  
  local_84 = param_3;
  if (param_3 == 0 || param_2 == (undefined8 *)0x0) {
    uVar14 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar12 = 0x4fd;
LAB_001bec18:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_verify_crt2",uVar12)
    ;
    return uVar14;
  }
  piVar11 = param_4 + (param_5 & 0xffffffff) * 6;
  uVar10 = 0;
  bVar1 = false;
  lVar16 = 0;
  lVar15 = 0;
  __s = (char *)0x0;
  local_90 = 0;
  local_88 = 0;
  for (; piVar11 != param_4; param_4 = param_4 + 6) {
    iVar2 = *param_4;
    if (iVar2 == 1) {
      __s = *(char **)(param_4 + 2);
      uVar5 = (uint)uVar10;
      if (param_4[4] != 0) {
        uVar5 = param_4[4];
      }
      uVar10 = (ulong)uVar5;
      if (bVar1) {
        uVar14 = 0xffffffce;
        if (_gnutls_log_level < 3) {
          return 0xffffffce;
        }
        uVar12 = 0x506;
        goto LAB_001bec18;
      }
LAB_001bed1c:
      bVar1 = true;
    }
    else {
      if (iVar2 == 4) {
        if (param_4[4] != 0) {
          local_90 = *(long *)(param_4 + 2);
          local_88 = param_4[4];
        }
        if (!bVar1) goto LAB_001bed1c;
        uVar14 = 0xffffffce;
        if (_gnutls_log_level < 3) {
          return 0xffffffce;
        }
        uVar12 = 0x50e;
        goto LAB_001bec18;
      }
      if (iVar2 == 3) {
        lVar16 = *(long *)(param_4 + 2);
        if (!bVar1) goto LAB_001bed1c;
        uVar14 = 0xffffffce;
        if (_gnutls_log_level < 3) {
          return 0xffffffce;
        }
        uVar12 = 0x513;
        goto LAB_001bec18;
      }
      if (iVar2 == 2) {
        lVar15 = *(long *)(param_4 + 2);
      }
    }
  }
  if (__s != (char *)0x0) {
    local_80[0] = 0;
    if ((uint)uVar10 == 0) {
      sVar8 = strlen(__s);
      uVar10 = sVar8 & 0xffffffff;
    }
    iVar2 = gnutls_x509_trust_list_verify_named_crt
                      (param_1,*param_2,__s,uVar10,param_6,local_80,param_8);
    if ((iVar2 == 0) && (local_80[0] == 0)) {
      *param_7 = 0;
      return 0;
    }
  }
  if ((param_6 >> 0xb & 1) == 0) {
    param_2 = (undefined8 *)FUN_00182c58(local_80,param_2,&local_84,0);
  }
  uVar6 = local_84;
  uVar5 = local_84;
  if (1 < local_84) {
    uVar5 = local_84 - 1;
    iVar2 = gnutls_x509_crt_check_issuer(param_2[uVar5]);
    if (iVar2 == 0) {
      uVar5 = uVar6;
    }
    uVar10 = 1;
    while (uVar6 = (uint)uVar10, uVar6 < uVar5) {
      uVar3 = FUN_0017e098(*(undefined8 *)(param_2[uVar10] + 0x38),
                           *(undefined4 *)(param_2[uVar10] + 0x40));
      uVar4 = *param_1;
      uVar13 = 0;
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar3 / uVar4;
      }
      lVar9 = (ulong)(uVar3 - uVar7 * uVar4) * 0x30;
      while( true ) {
        if (*(uint *)(*(long *)(param_1 + 2) + lVar9 + 8) <= (uint)uVar13) break;
        iVar2 = gnutls_x509_crt_equals
                          (param_2[uVar10],
                           *(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar9) + uVar13 * 8));
        if (iVar2 != 0) {
          uVar5 = uVar6 + 1;
          break;
        }
        uVar13 = (ulong)((uint)uVar13 + 1);
      }
      uVar10 = (ulong)(uVar6 + 1);
    }
  }
  if (uVar5 == 0) {
    uVar14 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar12 = 0x52d;
    local_84 = 0;
    goto LAB_001bec18;
  }
  local_84 = uVar5;
  uVar4 = FUN_0017e098(*(undefined8 *)(param_2[uVar5 - 1] + 0x38),
                       *(undefined4 *)(param_2[uVar5 - 1] + 0x40));
  uVar6 = *param_1;
  if ((param_1[10] != 0) &&
     (iVar2 = FUN_001bd820(param_2,uVar5,*(undefined8 *)(param_1 + 8)), iVar2 != 0)) {
    uVar5 = 0x22;
    goto LAB_001bee60;
  }
  uVar5 = 0;
  if (uVar6 != 0) {
    uVar5 = uVar4 / uVar6;
  }
  uVar4 = uVar4 - uVar5 * uVar6;
  uVar5 = FUN_001b0644(param_2,local_84,
                       *(undefined8 *)(*(long *)(param_1 + 2) + (ulong)uVar4 * 0x30),
                       *(undefined4 *)(*(long *)(param_1 + 2) + (ulong)uVar4 * 0x30 + 8),param_6,
                       lVar15,param_8);
  *param_7 = uVar5;
  if ((uVar5 & 0x140) != 0) {
    lVar9 = param_2[local_84 - 1];
    uVar6 = *(uint *)(lVar9 + 0x30);
    __s1 = *(void **)(lVar9 + 0x28);
    if ((uVar6 != *(uint *)(lVar9 + 0x40)) ||
       (iVar2 = memcmp(__s1,*(void **)(lVar9 + 0x38),(ulong)uVar6), iVar2 != 0)) {
      uVar4 = FUN_0017e098(__s1,(ulong)uVar6);
      uVar6 = *param_1;
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar7 * uVar6;
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,
                    "issuer in verification was not found or insecure; trying against trust list\n")
        ;
      }
      uVar6 = FUN_001b0644(param_2,local_84,
                           *(undefined8 *)(*(long *)(param_1 + 2) + (ulong)uVar4 * 0x30),
                           *(undefined4 *)(*(long *)(param_1 + 2) + (ulong)uVar4 * 0x30 + 8),param_6
                           ,lVar15,param_8);
      if (uVar6 == 0) {
        *param_7 = 0;
      }
      else {
        if ((uVar5 & 0x40) != 0) {
          uVar5 = uVar6;
        }
        *param_7 = uVar5;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_verify_crt2",
                      0x55e);
        }
      }
    }
  }
  if ((lVar15 != 0) && (iVar2 = FUN_001b0480(*param_2,lVar15,0), iVar2 != 1)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_verify_crt2",0x578
                 );
    }
    *param_7 = *param_7 | 0x40002;
  }
  if ((__s != (char *)0x0) &&
     (iVar2 = gnutls_x509_crt_check_hostname2(*param_2,__s,param_6), iVar2 == 0)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_verify_crt2",0x581
                 );
    }
    *param_7 = *param_7 | 0x4002;
  }
  if ((local_90 == 0) ||
     (iVar2 = gnutls_x509_crt_check_ip(*param_2,local_90,local_88,param_6), iVar2 != 0)) {
    if (lVar16 != 0) goto LAB_001bf104;
  }
  else {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_verify_crt2",0x58a
                 );
    }
    *param_7 = *param_7 | 0x4002;
    if (lVar16 == 0) {
      return 0;
    }
LAB_001bf104:
    iVar2 = gnutls_x509_crt_check_email(*param_2,lVar16,0);
    if (iVar2 == 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_verify_crt2",
                    0x593);
      }
      *param_7 = *param_7 | 0x4002;
    }
  }
  if (*param_7 != 0) {
    return 0;
  }
  uVar5 = param_6 & 0x200;
  if ((param_6 >> 9 & 1) != 0) {
    return 0;
  }
  lVar15 = *(long *)(param_1 + 2) + (ulong)uVar4 * 0x30;
  iVar2 = FUN_001b4b7c(param_2[local_84 - 1],*(undefined8 *)(lVar15 + 0x20),
                       *(undefined4 *)(lVar15 + 0x28),param_8);
  if (iVar2 != 1) {
    do {
      if (local_84 - 1 <= uVar5) {
        return 0;
      }
      lVar15 = param_2[uVar5];
      uVar7 = FUN_0017e098(*(undefined8 *)(lVar15 + 0x38),*(undefined4 *)(lVar15 + 0x40));
      uVar6 = *param_1;
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar7 / uVar6;
      }
      lVar16 = *(long *)(param_1 + 2) + (ulong)(uVar7 - uVar4 * uVar6) * 0x30;
      iVar2 = FUN_001b4b7c(lVar15,*(undefined8 *)(lVar16 + 0x20),*(undefined4 *)(lVar16 + 0x28),
                           param_8);
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_verify_crt2",
                      0x5b8);
        }
      }
      else if (iVar2 == 1) break;
      uVar5 = uVar5 + 1;
    } while( true );
  }
  uVar5 = *param_7 | 0x22;
LAB_001bee60:
  *param_7 = uVar5;
  return 0;
}

