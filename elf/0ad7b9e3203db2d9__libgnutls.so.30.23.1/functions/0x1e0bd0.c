// 功能：功能未能确认；可见对 memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001e0bd0
// address: 0x1e0bd0
// body: available
// range: 0x1e0bd0-0x1e120f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e0bd0(long param_1,ushort *param_2,long param_3)

{
  ushort *__s2;
  int iVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  undefined *__s1;
  undefined8 uVar12;
  size_t __n;
  long lVar13;
  long lVar14;
  ulong local_28;
  long *local_20;
  undefined1 auStack_18 [24];
  
  iVar9 = FUN_0014cd68(param_1,7,&local_20);
  if (iVar9 < 0) {
    iVar9 = -0x6d;
    if (_gnutls_log_level < 3) {
      return -0x6d;
    }
    uVar12 = 0x37b;
    goto LAB_001e0c24;
  }
  plVar10 = (long *)FUN_0014d620(param_1,3);
  if (plVar10 == (long *)0x0) {
    iVar9 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar12 = 900;
    goto LAB_001e0c24;
  }
  lVar14 = *local_20;
  if (lVar14 == 0) {
    lVar14 = *plVar10;
    lVar11 = plVar10[1];
  }
  else {
    lVar11 = local_20[1];
  }
  if (lVar14 == 0 || lVar11 == 0) {
    iVar9 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar12 = 0x391;
    goto LAB_001e0c24;
  }
  if (param_3 + -2 < 0) {
    iVar9 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x399;
    goto LAB_001e0c24;
  }
  uVar5 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
  __n = (size_t)uVar5;
  lVar13 = (param_3 + -2) - __n;
  if (lVar13 < 0) {
    iVar9 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x39d;
    goto LAB_001e0c24;
  }
  lVar13 = lVar13 + -2;
  if (lVar13 < 0) {
    iVar9 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x3a3;
    goto LAB_001e0c24;
  }
  uVar4 = *(ushort *)((long)param_2 + (long)(int)(uVar5 + 2));
  uVar6 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
  lVar13 = lVar13 - (ulong)uVar6;
  if (lVar13 < 0) {
    iVar9 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x3a7;
    goto LAB_001e0c24;
  }
  if (lVar13 == 0) {
    iVar9 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x3ad;
    goto LAB_001e0c24;
  }
  iVar1 = uVar6 + uVar5 + 4;
  bVar3 = *(byte *)((long)param_2 + (long)iVar1);
  lVar13 = (lVar13 + -1) - (ulong)bVar3;
  if (lVar13 < 0) {
    iVar9 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x3b1;
    goto LAB_001e0c24;
  }
  lVar13 = lVar13 + -2;
  if (lVar13 < 0) {
    iVar9 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x3b7;
    goto LAB_001e0c24;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (uint)bVar3 + iVar1;
  uVar4 = *(ushort *)((long)param_2 + (long)iVar2);
  uVar7 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
  if ((long)(lVar13 - (ulong)uVar7) < 0) {
    iVar9 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar12 = 0x3bb;
    goto LAB_001e0c24;
  }
  __s2 = param_2 + 1;
  local_28 = (ulong)uVar6;
  iVar9 = FUN_00152248(param_1 + 0x17f0,__s2,__n);
  if (iVar9 != 0) {
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar12 = 0x3c4;
    goto LAB_001e0eb8;
  }
  lVar13 = (long)(int)(uVar5 + 4);
  iVar9 = FUN_00152248(param_1 + 0x17e8,(long)param_2 + lVar13,local_28);
  if (iVar9 != 0) {
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar12 = 0x3c9;
    goto LAB_001e0eb8;
  }
  iVar2 = iVar2 + 2;
  iVar9 = FUN_00152248(param_1 + 0x1800,(long)param_2 + (long)iVar2,(ulong)uVar7);
  uVar8 = local_28;
  if (iVar9 != 0) {
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar12 = 0x3ce;
    goto LAB_001e0eb8;
  }
  if (uVar5 == 0x400) {
    iVar9 = memcmp(&DAT_0021b0d6,__s2,0x400);
    if (((iVar9 == 0) && (uVar8 == 1)) && ((char)param_2[0x202] == '\x13')) {
LAB_001e1158:
      iVar9 = FUN_001e072c(*(undefined8 *)(param_1 + 0x1800),*(undefined8 *)(param_1 + 0x17f0),0);
      if (iVar9 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar9;
        }
        uVar12 = 0x3e0;
LAB_001e0c24:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_proc_srp_server_kx",uVar12);
        return iVar9;
      }
      iVar9 = FUN_0017cc5c(lVar14,lVar11,(long)param_2 + (long)iVar1,(ulong)bVar3,&local_28,
                           auStack_18);
      if (iVar9 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar9;
        }
        uVar12 = 0x3eb;
        goto LAB_001e0c24;
      }
      iVar9 = FUN_00152248(param_1 + 0x1820,auStack_18,local_28);
      if (iVar9 == 0) {
        return uVar7 + iVar2;
      }
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar12 = 0x3f0;
      goto LAB_001e0eb8;
    }
    if (2 < _gnutls_log_level) {
      uVar12 = 0x336;
      goto LAB_001e0fa8;
    }
  }
  else {
    if (__n == 0x200) {
      iVar9 = memcmp(&DAT_0021b4e0,__s2,0x200);
      if (((iVar9 == 0) && (uVar8 == 1)) && (*(char *)((long)param_2 + lVar13) == '\x05'))
      goto LAB_001e1158;
      if (2 < _gnutls_log_level) {
        uVar12 = 0x33e;
        goto LAB_001e0fa8;
      }
      goto LAB_001e0fc4;
    }
    if (__n == 0x180) {
      iVar9 = memcmp(&DAT_0021b6e0,__s2,0x180);
      if (((iVar9 == 0) && (uVar8 == 1)) && (*(char *)((long)param_2 + lVar13) == '\x05'))
      goto LAB_001e1158;
      if (_gnutls_log_level < 3) goto LAB_001e0fc4;
      uVar12 = 0x346;
    }
    else {
      if ((local_28 != 1) || (*(char *)((long)param_2 + lVar13) != '\x02')) {
        if (2 < _gnutls_log_level) {
          uVar12 = 0x34b;
          goto LAB_001e0fa8;
        }
        goto LAB_001e0fc4;
      }
      if (__n == 0x80) {
        __s1 = &DAT_0021b860;
LAB_001e10f4:
        iVar9 = memcmp(__s1,__s2,__n);
        if (iVar9 == 0) goto LAB_001e1158;
      }
      else {
        if (__n == 0xc0) {
          __s1 = &DAT_0021b8e0;
          goto LAB_001e10f4;
        }
        if (__n == 0x100) {
          __n = 0x100;
          __s1 = &DAT_0021b9a0;
          goto LAB_001e10f4;
        }
      }
      if (_gnutls_log_level < 3) goto LAB_001e0fc4;
      uVar12 = 0x35e;
    }
LAB_001e0fa8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"check_g_n",uVar12);
  }
LAB_001e0fc4:
  FUN_00143184(param_1,"SRP group parameters are not in the white list; rejecting.\n");
  if (_gnutls_log_level < 3) {
    return -0x37;
  }
  uVar12 = 0x3da;
LAB_001e0eb8:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa3,"_gnutls_proc_srp_server_kx",uVar12);
  return -0x37;
}

