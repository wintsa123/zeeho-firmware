// 功能：功能未能确认；可见对 fgetc、ungetc 的调用。
// rea decompile_all
// name: FUN_0010314c
// address: 0x10314c
// body: available
// range: 0x10314c-0x10455b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010314c(void)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  short *__dest;
  ushort **ppuVar10;
  size_t sVar11;
  char *pcVar12;
  long lVar13;
  long *__s;
  undefined8 uVar14;
  short *psVar15;
  int iVar16;
  short *psVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long *local_3b08;
  char *local_3af0;
  size_t local_3ae8;
  byte local_3ae0 [72];
  long local_3a98 [9];
  char acStack_3a50 [128];
  short local_39d0 [200];
  long alStack_3840 [1800];
  
  iVar16 = 0;
  local_3ae8 = 0x80;
  __s = alStack_3840;
  uVar18 = 200;
  DAT_0011e2e4 = 0;
  iVar8 = 0;
  DAT_0011e2e8 = 0xfffffffe;
  psVar15 = local_39d0;
  psVar17 = local_39d0;
  local_3b08 = __s;
  local_3af0 = acStack_3a50;
LAB_001031c8:
  uVar9 = uVar18 * 2;
  *psVar15 = (short)iVar16;
  __dest = psVar17;
  if (psVar15 < psVar17 + (uVar18 - 1)) {
LAB_00103290:
    if (iVar16 != 5) {
      sVar3 = (&DAT_0010b0ea)[iVar16];
      psVar17 = __dest;
      if (sVar3 != -0x81) {
        if (DAT_0011e2e8 == 0xfffffffe) {
LAB_001032cc:
          while( true ) {
            do {
              uVar5 = fgetc(DAT_0011e2f0);
            } while (uVar5 == 0x20);
            if (1 < uVar5 - 9) break;
            if (uVar5 == 10) {
LAB_00103314:
              DAT_0011e254 = DAT_0011e254 + 1;
            }
          }
          if (uVar5 != 0xffffffff) {
            uVar1 = ~(uint)(0x5b0000000000 >> ((ulong)uVar5 & 0x3f)) & 1;
            if (0x2e < uVar5) {
              uVar1 = 1;
            }
            uVar1 = uVar1 ^ 1;
            if ((uVar5 & 0xffffffdf) == 0x5b) {
              uVar1 = 1;
            }
            if (((uVar1 != 0) || ((uVar5 & 0xffffffdf) == 0x5d)) || (uVar5 == 0x7c)) {
              _DAT_0011e190 = (ushort)(byte)uVar5;
              goto LAB_0010336c;
            }
            if (uVar5 != 0x2d) {
              lVar19 = 1;
              local_3ae0[0] = (byte)uVar5;
              goto LAB_00103498;
            }
            iVar6 = fgetc(DAT_0011e2f0);
            if (iVar6 != 0x2d) {
              ungetc(iVar6,DAT_0011e2f0);
              _DAT_0011e190 = 0x2d;
              goto LAB_0010336c;
            }
            iVar6 = 0;
            do {
              iVar7 = fgetc(DAT_0011e2f0);
              if (iVar7 == -1) goto LAB_001032f4;
              if (iVar7 == 10) goto LAB_00103314;
              bVar4 = iVar6 != 0x2d;
              iVar6 = iVar7;
            } while ((bVar4) || (iVar7 != 0x2d));
            goto LAB_001032cc;
          }
LAB_001032f4:
          strcpy(&DAT_0011e190,"End Of File");
LAB_00103304:
          uVar5 = 0;
          goto LAB_0010336c;
        }
        goto LAB_00103374;
      }
      goto LAB_00103644;
    }
    uVar14 = 0;
LAB_001036e0:
    if (__dest != local_39d0) {
LAB_00104550:
      free(__dest);
    }
    if (local_3af0 != acStack_3a50) {
      free(local_3af0);
    }
    return uVar14;
  }
  lVar13 = (long)psVar15 - (long)psVar17 >> 1;
  lVar19 = lVar13 + 1;
  if (uVar18 < 10000) {
    if (10000 < uVar9) {
      uVar9 = 10000;
    }
    __dest = malloc(uVar9 * 0x4a + 0x47);
    if (__dest == (short *)0x0) goto LAB_001036d0;
    memcpy(__dest,psVar17,lVar19 * 2);
    plVar20 = (long *)(__dest + ((uVar9 * 2 + 0x47) / 0x48) * 0x24);
    memcpy(plVar20,local_3b08,lVar19 * 0x48);
    if (psVar17 != local_39d0) {
      free(psVar17);
    }
    psVar15 = __dest + lVar13;
    __s = plVar20 + lVar19 * 9 + -9;
    if (psVar15 < __dest + (uVar9 - 1)) {
      uVar18 = uVar9;
      local_3b08 = plVar20;
      goto LAB_00103290;
    }
    uVar14 = 1;
    goto LAB_00104550;
  }
  goto LAB_001036d0;
LAB_00103498:
  iVar6 = (int)lVar19;
  uVar5 = fgetc(DAT_0011e2f0);
  if ((((uVar5 == 0xffffffff) ||
       ((uVar5 < 0x2d && ((0x130100000600U >> ((ulong)uVar5 & 0x3f) & 1) != 0)))) ||
      ((uVar5 & 0xffffffdf) == 0x5b)) || (((uVar5 & 0xffffffdf) == 0x5d || (uVar5 == 0x2e))))
  goto LAB_001034e8;
  if (lVar19 == 0x40) {
    DAT_0011e260 = 0xf;
    goto LAB_00103304;
  }
  local_3ae0[lVar19] = (byte)uVar5;
  lVar19 = lVar19 + 1;
  goto LAB_00103498;
LAB_001034e8:
  ungetc(uVar5,DAT_0011e2f0);
  local_3ae0[iVar6] = 0;
  snprintf(&DAT_0011e190,0x41,"%s",(char *)local_3ae0);
  ppuVar10 = __ctype_b_loc();
  lVar19 = 0;
  do {
    if (((*ppuVar10)[local_3ae0[lVar19]] >> 0xb & 1) == 0) {
      lVar13 = 0;
      if ((int)lVar19 < iVar6) goto LAB_0010359c;
      break;
    }
    lVar19 = lVar19 + 1;
  } while ((int)lVar19 < iVar6);
  uVar5 = 0x103;
  snprintf(&DAT_0011e2f8,0x41,"%s",(char *)local_3ae0);
  goto LAB_0010336c;
  while (lVar13 = lVar13 + 1, lVar13 != 0x2d) {
LAB_0010359c:
    iVar6 = strcmp((char *)local_3ae0,(&PTR_DAT_0011d8a8)[lVar13]);
    if (iVar6 == 0) {
      uVar5 = *(uint *)(&DAT_0010b388 + lVar13 * 4);
      goto LAB_0010336c;
    }
  }
  uVar5 = 0x104;
  snprintf(&DAT_0011e2f8,0x41,"%s",(char *)local_3ae0);
LAB_0010336c:
  DAT_0011e2e8 = uVar5;
LAB_00103374:
  if ((int)DAT_0011e2e8 < 1) {
    uVar5 = 0;
    DAT_0011e2e8 = 0;
  }
  else if ((int)DAT_0011e2e8 < 0x130) {
    uVar5 = (uint)(byte)(&DAT_0010b43c)[(int)DAT_0011e2e8];
  }
  else {
    uVar5 = 2;
  }
  uVar1 = uVar5 + (int)sVar3;
  if ((uVar1 < 0xe0) && ((byte)(&DAT_0010b2a8)[(int)uVar1] == uVar5)) {
    iVar16 = (int)*(short *)(&DAT_0010b56c + (long)(int)uVar1 * 2);
    if (0 < iVar16) {
      __s = __s + 9;
      iVar8 = iVar8 - (uint)(iVar8 != 0);
      DAT_0011e2e8 = 0xfffffffe;
      memcpy(__s,&DAT_0011e2f8,0x48);
      goto LAB_0010363c;
    }
    uVar5 = -iVar16;
  }
  else {
LAB_00103644:
    uVar5 = (uint)(byte)(&DAT_0010b72c)[iVar16];
    if (uVar5 == 0) {
      if (DAT_0011e2e8 == 0xfffffffe) {
        uVar9 = 0xfffffffe;
      }
      else if (DAT_0011e2e8 < 0x130) {
        uVar9 = (ulong)(byte)(&DAT_0010b43c)[(int)DAT_0011e2e8];
      }
      else {
        uVar9 = 2;
      }
      if (iVar8 == 0) {
        DAT_0011e2e4 = DAT_0011e2e4 + 1;
        iVar8 = FUN_00102f00(&local_3ae8,&local_3af0,psVar15,uVar9);
        if (iVar8 == 0) {
LAB_001036b8:
          pcVar12 = local_3af0;
        }
        else {
          if (iVar8 == 1) {
            if (local_3af0 != acStack_3a50) {
              free(local_3af0);
            }
            local_3af0 = malloc(local_3ae8);
            if (local_3af0 != (char *)0x0) {
              iVar8 = FUN_00102f00(&local_3ae8,&local_3af0,psVar15,uVar9);
              goto LAB_001036b8;
            }
            iVar8 = 2;
            local_3ae8 = 0x80;
            local_3af0 = acStack_3a50;
          }
          pcVar12 = "syntax error";
        }
        FUN_00102c50(pcVar12);
        if (iVar8 == 2) {
LAB_001036d0:
          __dest = psVar17;
          uVar14 = 2;
          FUN_00102c50("memory exhausted");
          goto LAB_001036e0;
        }
      }
      else if (iVar8 == 3) {
        if ((int)DAT_0011e2e8 < 1) {
          if (DAT_0011e2e8 == 0) {
LAB_001044b4:
            uVar14 = 1;
            goto LAB_001036e0;
          }
        }
        else {
          DAT_0011e2e8 = 0xfffffffe;
        }
      }
      while (((((short)(&DAT_0010b0ea)[iVar16] == -0x81 ||
               (uVar5 = (int)(short)(&DAT_0010b0ea)[iVar16] + 1, 0xdf < uVar5)) ||
              ((&DAT_0010b2a8)[(int)uVar5] != '\x01')) ||
             (iVar16 = (int)*(short *)(&DAT_0010b56c + (long)(int)uVar5 * 2), iVar16 < 1))) {
        if (__dest == psVar15) goto LAB_001044b4;
        __s = __s + -9;
        psVar15 = psVar15 + -1;
        iVar16 = (int)*psVar15;
      }
      __s = __s + 9;
      iVar8 = 3;
      memcpy(__s,&DAT_0011e2f8,0x48);
      goto LAB_0010363c;
    }
  }
  bVar2 = (&DAT_0010b80b)[(int)uVar5];
  memcpy(local_3a98,__s + (long)(int)(1 - (uint)bVar2) * 9,0x48);
  switch(uVar5) {
  case 2:
    plVar20 = __s + -0x3f;
    local_3a98[0] = FUN_00108a9c(*(uint *)(__s + -0x2d) | 0x10);
    FUN_00108f94(local_3a98[0],*plVar20);
    FUN_00108f94(*plVar20,"");
    FUN_0010902c(*plVar20,__s[-9]);
    FUN_00102c3c(local_3a98[0],*plVar20);
    DAT_0011e340 = local_3a98[0];
    break;
  case 3:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 4:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 5:
    snprintf((char *)local_3a98,0x41,"-%s",__s);
    break;
  case 6:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 7:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 8:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 9:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 10:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 0xb:
    snprintf((char *)local_3a98,0x41,"-%s",__s);
    break;
  case 0xc:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 0xd:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 0xe:
    snprintf((char *)local_3a98,0x41,"%s",(char *)__s);
    break;
  case 0xf:
    lVar19 = FUN_00108a9c(1);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(lVar19,__s + -9,(int)sVar11 + 1);
    break;
  case 0x10:
    local_3a98[0] = FUN_00108a9c(1);
    FUN_00108f94(local_3a98[0],__s + -0x1b);
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(local_3a98[0],__s + -9,(int)sVar11 + 1);
    break;
  case 0x11:
    local_3a98[0] = *__s;
    break;
  case 0x12:
    local_3a98[0] = __s[-0x12];
    uVar14 = FUN_00109040();
    FUN_0010902c(uVar14,*__s);
    break;
  case 0x13:
    lVar19 = FUN_00108a9c(1);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)__s);
    FUN_00108cfc(lVar19,__s,(int)sVar11 + 1);
    break;
  case 0x14:
    local_3a98[0] = FUN_00108a9c(1);
    FUN_00108f94(local_3a98[0],__s + -0x1b);
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(local_3a98[0],__s + -9,(int)sVar11 + 1);
    break;
  case 0x15:
    local_3a98[0] = *__s;
    break;
  case 0x16:
    local_3a98[0] = __s[-9];
    uVar14 = FUN_00109040();
    FUN_0010902c(uVar14,*__s);
    break;
  case 0x17:
    local_3a98[0] = CONCAT44(local_3a98[0]._4_4_,0x100);
    break;
  case 0x18:
    local_3a98[0] = CONCAT44(local_3a98[0]._4_4_,0x200);
    break;
  case 0x19:
    local_3a98[0] = CONCAT44(local_3a98[0]._4_4_,0x400);
    break;
  case 0x1a:
    lVar19 = FUN_00108a9c(8);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(lVar19,__s + -9,(int)sVar11 + 1);
    break;
  case 0x1b:
    lVar19 = FUN_00108a9c(*(uint *)(__s + -0x12) | 8);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(lVar19,__s + -9,(int)sVar11 + 1);
    break;
  case 0x1c:
    local_3a98[0] = *__s;
    break;
  case 0x1d:
    local_3a98[0] = __s[-9];
    if (local_3a98[0] != 0) {
      *(uint *)(local_3a98[0] + 0x48) = *(uint *)(local_3a98[0] + 0x48) | 0x800;
    }
    break;
  case 0x1e:
    local_3a98[0] = __s[-9];
    if (local_3a98[0] != 0) {
      *(uint *)(local_3a98[0] + 0x48) = *(uint *)(local_3a98[0] + 0x48) | 0x1000;
    }
    break;
  case 0x1f:
    lVar19 = FUN_00108a9c(9);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)__s);
    FUN_00108cfc(lVar19,__s,(int)sVar11 + 1);
    break;
  case 0x20:
    local_3a98[0] = FUN_00108a9c(0x10009);
    break;
  case 0x21:
    local_3a98[0] = FUN_00108a9c(0x20009);
    break;
  case 0x24:
  case 0x26:
    local_3a98[0] = FUN_00108a9c(3);
    break;
  case 0x25:
    local_3a98[0] = FUN_00108a9c(0x40003);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 0x27:
    lVar19 = FUN_00108a9c(0x80003);
    local_3a98[0] = lVar19;
    uVar14 = FUN_00108a9c(10);
    FUN_00102c3c(lVar19,uVar14);
    uVar14 = 0;
    if (local_3a98[0] != 0) {
      uVar14 = *(undefined8 *)(local_3a98[0] + 0x60);
    }
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(uVar14,__s + -9,(int)sVar11 + 1);
    uVar14 = 0;
    if (local_3a98[0] != 0) {
      uVar14 = *(undefined8 *)(local_3a98[0] + 0x60);
    }
    FUN_00108f94(uVar14,__s + -0x24);
    break;
  case 0x28:
    local_3a98[0] = FUN_00108a9c(4);
    break;
  case 0x29:
    local_3a98[0] = FUN_00108a9c(0x24);
    break;
  case 0x2a:
    local_3a98[0] = FUN_00108a9c(0x25);
    break;
  case 0x2b:
    lVar19 = FUN_00108a9c(0x10000a);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(lVar19,__s + -9,(int)sVar11 + 1);
    break;
  case 0x2c:
    lVar19 = FUN_00108a9c(0x8000a);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)(__s + -0x24));
    FUN_00108cfc(lVar19,__s + -0x24,(int)sVar11 + 1);
    FUN_00108f94(local_3a98[0],__s + -9);
    break;
  case 0x2d:
    local_3a98[0] = *__s;
    break;
  case 0x2e:
    local_3a98[0] = __s[-9];
    break;
  case 0x2f:
    local_3a98[0] = FUN_00108a9c(0x1b);
    break;
  case 0x30:
    local_3a98[0] = FUN_00108a9c(0x20001b);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x31:
    local_3a98[0] = FUN_00108a9c(0x11c);
    break;
  case 0x32:
    local_3a98[0] = FUN_00108a9c(0x20001c);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x33:
    local_3a98[0] = FUN_00108a9c(0x1d);
    break;
  case 0x34:
    local_3a98[0] = FUN_00108a9c(0x20001d);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x35:
    local_3a98[0] = FUN_00108a9c(0x1e);
    break;
  case 0x36:
    local_3a98[0] = FUN_00108a9c(0x20001e);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x37:
    local_3a98[0] = FUN_00108a9c(0x1f);
    break;
  case 0x38:
    local_3a98[0] = FUN_00108a9c(0x20001f);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x39:
    local_3a98[0] = FUN_00108a9c(0x20);
    break;
  case 0x3a:
    local_3a98[0] = FUN_00108a9c(0x200020);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x3b:
    local_3a98[0] = FUN_00108a9c(0x21);
    break;
  case 0x3c:
    local_3a98[0] = FUN_00108a9c(0x200021);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x3d:
    local_3a98[0] = FUN_00108a9c(0x22);
    break;
  case 0x3e:
    local_3a98[0] = FUN_00108a9c(0x200022);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x3f:
    local_3a98[0] = FUN_00108a9c(0x23);
    break;
  case 0x40:
    local_3a98[0] = FUN_00108a9c(0x200023);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x41:
    local_3a98[0] = FUN_00108a9c(7);
    break;
  case 0x42:
    local_3a98[0] = FUN_00108a9c(0x200007);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x43:
    local_3a98[0] = FUN_00108a9c(1);
    FUN_00108f94(local_3a98[0],__s + -0x1b);
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(local_3a98[0],__s + -9,(int)sVar11 + 1);
    break;
  case 0x44:
    local_3a98[0] = *__s;
    break;
  case 0x45:
    local_3a98[0] = __s[-0x12];
    uVar14 = FUN_00109040();
    FUN_0010902c(uVar14,*__s);
    break;
  case 0x46:
    local_3a98[0] = FUN_00108a9c(6);
    break;
  case 0x47:
    local_3a98[0] = FUN_00108a9c(0x200006);
    break;
  case 0x48:
    local_3a98[0] = FUN_00108a9c(0x40006);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 0x49:
    local_3a98[0] = FUN_00108a9c(0x40015);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 0x4a:
    local_3a98[0] = FUN_00108a9c(0xc);
    break;
  case 0x4b:
    lVar19 = FUN_00108a9c(2);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)__s);
    FUN_00108cfc(lVar19,__s,(int)sVar11 + 1);
    break;
  case 0x4c:
    lVar19 = FUN_00108a9c(0x200002);
    local_3a98[0] = lVar19;
    sVar11 = strlen((char *)(__s + -9));
    FUN_00108cfc(lVar19,__s + -9,(int)sVar11 + 1);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x4d:
    local_3a98[0] = *__s;
    break;
  case 0x4e:
    local_3a98[0] = *__s;
    break;
  case 0x4f:
    local_3a98[0] = *__s;
    break;
  case 0x51:
    local_3a98[0] = *__s;
    break;
  case 0x52:
    local_3a98[0] = *__s;
    break;
  case 0x53:
    local_3a98[0] = *__s;
    break;
  case 0x54:
    local_3a98[0] = *__s;
    break;
  case 0x55:
    local_3a98[0] = *__s;
    break;
  case 0x56:
    local_3a98[0] = *__s;
    break;
  case 0x57:
    local_3a98[0] = *__s;
    break;
  case 0x58:
    local_3a98[0] = *__s;
    break;
  case 0x59:
    local_3a98[0] = *__s;
    break;
  case 0x5a:
    local_3a98[0] = *__s;
    break;
  case 0x5b:
    local_3a98[0] = *__s;
    break;
  case 0x5c:
    local_3a98[0] = *__s;
    break;
  case 0x5d:
    local_3a98[0] = *__s;
    break;
  case 0x5e:
    local_3a98[0] = *__s;
    break;
  case 0x5f:
    local_3a98[0] = *__s;
    break;
  case 0x60:
    local_3a98[0] = *__s;
    break;
  case 0x61:
    local_3a98[0] = FUN_00108a9c(0x14);
    break;
  case 0x62:
    local_3a98[0] = *__s;
    break;
  case 99:
    local_3a98[0] = *__s;
    if (local_3a98[0] != 0) {
      *(uint *)(local_3a98[0] + 0x48) = *(uint *)(local_3a98[0] + 0x48) | 0x2000;
    }
    uVar14 = 0;
    if (local_3a98[0] != 0) {
      uVar14 = *(undefined8 *)(local_3a98[0] + 0x60);
    }
    FUN_0010902c(__s[-9],uVar14);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 100:
    local_3a98[0] = *__s;
    break;
  case 0x65:
    local_3a98[0] = __s[-9];
    if (local_3a98[0] != 0) {
      *(uint *)(local_3a98[0] + 0x48) = *(uint *)(local_3a98[0] + 0x48) | 0x8000;
    }
    uVar14 = 0;
    if (local_3a98[0] != 0) {
      uVar14 = *(undefined8 *)(local_3a98[0] + 0x60);
    }
    FUN_0010902c(*__s,uVar14);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x66:
    local_3a98[0] = __s[-9];
    if (local_3a98[0] != 0) {
      *(uint *)(local_3a98[0] + 0x48) = *(uint *)(local_3a98[0] + 0x48) | 0x4000;
    }
    break;
  case 0x67:
    local_3a98[0] = FUN_00108f94(*__s,__s + -9);
    break;
  case 0x68:
    local_3a98[0] = *__s;
    break;
  case 0x69:
    local_3a98[0] = __s[-0x12];
    uVar14 = FUN_00109040();
    FUN_0010902c(uVar14,*__s);
    break;
  case 0x6a:
    local_3a98[0] = FUN_00108a9c(5);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 0x6b:
    local_3a98[0] = FUN_00108a9c(0xb);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x6c:
    local_3a98[0] = FUN_00108a9c(0x20000b);
    FUN_0010902c(__s[-0x12],*__s);
    FUN_00102c3c(local_3a98[0],__s[-0x12]);
    break;
  case 0x6d:
    local_3a98[0] = FUN_00108a9c(0xe);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 0x6e:
    local_3a98[0] = FUN_00108a9c(0xf);
    FUN_00102c3c(local_3a98[0],*__s);
    break;
  case 0x6f:
    local_3a98[0] = FUN_00108a9c(0x20000f);
    FUN_0010902c(__s[-0x12],*__s);
    FUN_00102c3c(local_3a98[0],__s[-0x12]);
    break;
  case 0x70:
    local_3a98[0] = FUN_00108a9c(0x12);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 0x71:
    local_3a98[0] = FUN_00108a9c(0xd);
    break;
  case 0x72:
    lVar19 = FUN_00108a9c(0x40000d);
    local_3a98[0] = lVar19;
    uVar14 = FUN_00108a9c(1);
    FUN_00102c3c(lVar19,uVar14);
    uVar14 = 0;
    if (local_3a98[0] != 0) {
      uVar14 = *(undefined8 *)(local_3a98[0] + 0x60);
    }
    FUN_00108f94(uVar14,__s);
    break;
  case 0x73:
    local_3a98[0] = FUN_00108f94(*__s,__s + -0x12);
    break;
  case 0x74:
    local_3a98[0] = FUN_00108f94(*__s,&DAT_0011e1d1);
    break;
  case 0x75:
    local_3a98[0] = FUN_00108a9c(0x1000000c);
    FUN_00108f94(local_3a98[0],__s + -0x36);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 0x76:
    local_3a98[0] = FUN_00108a9c(0x1010000c);
    FUN_00108f94(local_3a98[0],__s + -0x2d);
    sVar11 = strlen((char *)(__s + -0x24));
    FUN_00108cfc(local_3a98[0],__s + -0x24,(int)sVar11 + 1);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    break;
  case 0x77:
    local_3a98[0] = FUN_00108a9c(0x10000003);
    FUN_00108f94(local_3a98[0],__s + -0x1b);
    sVar11 = strlen((char *)__s);
    FUN_00108cfc(local_3a98[0],__s,(int)sVar11 + 1);
    break;
  case 0x78:
    local_3a98[0] = *__s;
    break;
  case 0x79:
    local_3a98[0] = *__s;
    break;
  case 0x7a:
    local_3a98[0] = *__s;
    break;
  case 0x7b:
    local_3a98[0] = __s[-9];
    uVar14 = FUN_00109040();
    FUN_0010902c(uVar14,*__s);
    break;
  case 0x7c:
    local_3a98[0] = FUN_00108a9c(0xc);
    FUN_00102c3c(local_3a98[0],__s[-9]);
    FUN_00108f94(local_3a98[0],__s + -0x1b);
    break;
  case 0x7d:
    local_3a98[0] = FUN_00108a9c(0xc);
    FUN_00108f94(local_3a98[0],__s + -0x12);
    break;
  case 0x7e:
    local_3a98[0] = FUN_00108a9c(0xc);
    FUN_00108f94(local_3a98[0],__s);
    break;
  case 0x7f:
    local_3a98[0] = CONCAT44(local_3a98[0]._4_4_,0x800);
    break;
  case 0x80:
    local_3a98[0] = CONCAT44(local_3a98[0]._4_4_,0x1000);
  }
  psVar15 = psVar15 + -(ulong)bVar2;
  __s = __s + (ulong)bVar2 * -9 + 9;
  memcpy(__s,local_3a98,0x48);
  uVar1 = (int)*(short *)(&DAT_0010b90e + (long)(int)((byte)(&DAT_0010b88c)[(int)uVar5] - 0x3c) * 2)
          + (int)*psVar15;
  if ((uVar1 < 0xe0) && ((int)*psVar15 == (uint)(byte)(&DAT_0010b2a8)[(int)uVar1])) {
    iVar16 = (int)*(short *)(&DAT_0010b56c + (long)(int)uVar1 * 2);
  }
  else {
    iVar16 = (int)*(short *)(&DAT_0010b976 +
                            (long)(int)((byte)(&DAT_0010b88c)[(int)uVar5] - 0x3c) * 2);
  }
LAB_0010363c:
  psVar15 = psVar15 + 1;
  goto LAB_001031c8;
}

