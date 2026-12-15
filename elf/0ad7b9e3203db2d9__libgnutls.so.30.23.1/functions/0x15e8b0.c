// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: gnutls_utf8_password_normalize
// address: 0x15e8b0
// body: available
// range: 0x15e8b0-0x15f003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_utf8_password_normalize(void *param_1,uint param_2,long *param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  void *pvVar7;
  uint *__ptr;
  uint *puVar8;
  void *__dest;
  undefined8 uVar9;
  undefined8 uVar10;
  uint *puVar11;
  ulong __n;
  void *__src;
  int iVar12;
  undefined1 auVar13 [16];
  ulong local_30;
  undefined8 local_28;
  size_t local_20;
  long local_18;
  undefined1 auStack_10 [16];
  
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  if (param_2 == 0) {
    lVar6 = (*(code *)gnutls_strdup)(&DAT_00200366);
    *param_3 = lVar6;
    *(undefined4 *)(param_3 + 1) = 0;
    if (lVar6 != 0) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar9 = 0xcd;
LAB_0015e93c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-unicode.c","gnutls_utf8_password_normalize",uVar9);
    return 0xffffffe7;
  }
  __n = (ulong)param_2;
  lVar6 = FUN_001e9438(param_1,__n);
  if (lVar6 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-unicode.c","gnutls_utf8_password_normalize",0xd3);
    }
    if ((param_4 & 1) == 0) {
      return 0xfffffe64;
    }
LAB_0015e9b8:
    pvVar7 = (void *)(*(code *)gnutls_malloc)(param_2 + 1);
    *param_3 = (long)pvVar7;
    if (pvVar7 != (void *)0x0) {
      *(uint *)(param_3 + 1) = param_2;
      memcpy(pvVar7,param_1,__n);
      *(undefined1 *)(*param_3 + __n) = 0;
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar9 = 0xd8;
    goto LAB_0015e93c;
  }
  __ptr = (uint *)FUN_001e9abc(param_1,__n,0,&local_30);
  uVar2 = local_30;
  if (__ptr == (uint *)0x0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-unicode.c","gnutls_utf8_password_normalize",0xe5);
    }
    pvVar7 = (void *)0x0;
    uVar9 = 0xfffffed2;
  }
  else {
    auVar13 = FUN_001e7444(2,&DAT_00223b0c,1,&DAT_00225d3c);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x10,&DAT_00224924);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x100,&DAT_002291e8);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,8,&DAT_00224198);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x20,&DAT_002278dc);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x40,&DAT_00227008);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,4,&DAT_00225bb4);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x200,&DAT_002299f4);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x400,&DAT_00229dc0);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x80,&DAT_002276d4);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x40000,&DAT_0022e574);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x80000,&DAT_0022dd60);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x200000,&DAT_0022eac0);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x100000,&DAT_0022e128);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x800,&DAT_0022b3d8);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x1000,&DAT_0022b5a0);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x2000,&DAT_0022cb8c);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x4000,&DAT_0022b8a8);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x8000,&DAT_0022be38);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x10000,&DAT_0022bc70);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x20000,&DAT_0022c000);
    auVar13 = FUN_001e7444(auVar13._0_8_,auVar13._8_8_,0x400000,&DAT_0022f914);
    auVar13 = FUN_001e6ddc(auVar13._0_8_,auVar13._8_8_,0x2000000,&DAT_0021fd58);
    for (puVar11 = __ptr; __ptr + (uVar2 & 0xffffffff) != puVar11; puVar11 = puVar11 + 1) {
      uVar1 = *puVar11;
      cVar5 = FUN_001e7530(uVar1);
      if ((cVar5 != '\0') || (cVar5 = FUN_001e759c(uVar1), cVar5 != '\0')) {
        if (2 < _gnutls_log_level) {
          uVar9 = 0x86;
LAB_0015ecc8:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-unicode.c","check_for_valid_freeformclass",uVar9)
          ;
        }
LAB_0015ecec:
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-unicode.c","gnutls_utf8_password_normalize",0xec)
          ;
        }
        if ((param_4 & 1) == 0) goto LAB_0015ed28;
        free(__ptr);
        goto LAB_0015e9b8;
      }
      if (uVar1 < 0x6fa) {
        if (uVar1 < 0x6f0) {
          if (uVar1 < 0x5f5) {
            if (uVar1 < 0x5f3) {
              if (uVar1 == 0xdf) goto LAB_0015edac;
              if (uVar1 < 0xe0) {
                bVar4 = uVar1 == 0xb7;
                goto LAB_0015ed94;
              }
              if (uVar1 != 0x375) {
                bVar4 = uVar1 == 0x3c2;
                goto LAB_0015eda8;
              }
            }
          }
          else if (uVar1 != 0x640) {
            if (uVar1 < 0x640) goto LAB_0015ee18;
            bVar3 = 8 < uVar1 - 0x660;
            bVar4 = uVar1 - 0x660 == 9;
            goto LAB_0015edc8;
          }
        }
LAB_0015edcc:
        if (2 < _gnutls_log_level) {
          uVar9 = 0x91;
          goto LAB_0015ecc8;
        }
        goto LAB_0015ecec;
      }
      if (0x302f < uVar1) {
        if (uVar1 != 0x303b) {
          if (uVar1 < 0x303c) {
            bVar3 = 3 < uVar1 - 0x3031;
            bVar4 = uVar1 - 0x3031 == 4;
LAB_0015edc8:
            if (bVar3 && !bVar4) goto LAB_0015ee18;
          }
          else {
            bVar4 = uVar1 == 0x30fb;
LAB_0015ed94:
            if (!bVar4) goto LAB_0015ee18;
          }
        }
        goto LAB_0015edcc;
      }
      if ((0x302d < uVar1) || (uVar1 == 0x7fa)) goto LAB_0015edcc;
      if (uVar1 < 0x7fb) {
        if (uVar1 - 0x6fd < 2) goto LAB_0015edac;
LAB_0015ee18:
        iVar12 = -1;
      }
      else {
        if (uVar1 != 0xf0b) {
          bVar4 = uVar1 == 0x3007;
LAB_0015eda8:
          if (!bVar4) goto LAB_0015ee18;
        }
LAB_0015edac:
        iVar12 = 1;
      }
      cVar5 = FUN_001e7588(uVar1);
      if (cVar5 != '\0') goto LAB_0015edcc;
      if (iVar12 != 1) {
        cVar5 = FUN_001e7480(uVar1,0x400000,&DAT_0022f914);
        if (cVar5 != '\0') {
          *puVar11 = 0x20;
        }
        if ((0x5d < *puVar11 - 0x21) &&
           (cVar5 = FUN_001e7480(*puVar11,auVar13._0_8_,auVar13._8_8_), cVar5 == '\0')) {
          local_18 = 4;
          puVar8 = (uint *)FUN_001e837c(&DAT_0027f430,puVar11,1,auStack_10,&local_18);
          if ((puVar8 == (uint *)0x0) || ((local_18 == 1 && (*puVar8 == *puVar11)))) {
            if (2 < _gnutls_log_level) {
              uVar9 = 0xa5;
              goto LAB_0015ecc8;
            }
            goto LAB_0015ecec;
          }
        }
      }
    }
    pvVar7 = (void *)FUN_001e837c(&DAT_0027f3f0,__ptr,local_30,0,&local_28);
    if (pvVar7 != (void *)0x0) {
      local_20 = 0;
      __src = (void *)FUN_001e9230(pvVar7,local_28,0);
      if (__src == (void *)0x0) {
        uVar9 = 0xfffffe61;
        if (_gnutls_log_level < 3) goto LAB_0015ed34;
        uVar10 = 0x102;
      }
      else {
        __dest = (void *)(*(code *)gnutls_malloc)(local_20 + 1);
        if (__dest != (void *)0x0) {
          memcpy(__dest,__src,local_20);
          *(undefined1 *)((long)__dest + local_20) = 0;
          free(__ptr);
          free(pvVar7);
          free(__src);
          *param_3 = (long)__dest;
          *(int *)(param_3 + 1) = (int)local_20;
          return 0;
        }
        uVar9 = 0xffffffe7;
        if (_gnutls_log_level < 3) goto LAB_0015ed34;
        uVar10 = 0x10a;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-unicode.c","gnutls_utf8_password_normalize",uVar10);
      goto LAB_0015ed34;
    }
    if (_gnutls_log_level < 3) {
LAB_0015ed28:
      uVar9 = 0xfffffe61;
      __src = (void *)0x0;
      pvVar7 = (void *)0x0;
      goto LAB_0015ed34;
    }
    uVar9 = 0xfffffe61;
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","str-unicode.c","gnutls_utf8_password_normalize",0xf9);
  }
  __src = (void *)0x0;
LAB_0015ed34:
  (*(code *)gnutls_free)(0);
  free(__ptr);
  free(pvVar7);
  free(__src);
  return uVar9;
}

