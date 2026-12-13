// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e5199c
// address: 0xe5199c
// body: available
// range: 0xe5199c-0xe52e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

byte FUN_00e5199c(void **param_1,uint param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  void **ppvVar16;
  void *pvVar17;
  void **extraout_x1;
  void **extraout_x1_00;
  void **extraout_x1_01;
  undefined8 *puVar18;
  void **ppvVar19;
  void **ppvVar20;
  long lVar21;
  int iVar22;
  undefined8 *puVar23;
  long lVar24;
  long lVar25;
  undefined8 *puVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [12];
  void *local_d0;
  long local_c0;
  void *local_98;
  void *local_90;
  uint local_88;
  void *local_80;
  void *local_78;
  void **local_70;
  undefined8 local_68;
  void *pvStack_60;
  int local_58;
  void **local_40;
  void **local_38;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  void *apvStack_20 [4];
  
  bVar4 = *(byte *)(param_1 + 2);
  if (bVar4 < 0x11) {
    cVar6 = FUN_00e8e9b0();
    if (cVar6 != '\0') {
      return 0;
    }
    if (*(byte *)(param_1 + 2) == 0xd) {
      return 1;
    }
    if (*(char *)((long)*param_1 + 8) == '\x10') {
      iVar22 = 0;
      iVar2 = (int)*(undefined8 *)((long)*param_1 + 0x20);
      if (iVar2 == 0) {
        return 1;
      }
      do {
        lVar24 = FUN_00e98888(param_1,iVar22);
        if (lVar24 == 0) {
          return 0;
        }
        cVar6 = FUN_00e8e9b0();
        if (cVar6 != '\0') {
          return 0;
        }
        iVar22 = iVar22 + 1;
        if ((*(byte *)(lVar24 + 0x10) & 0xfb) != 9) {
          return 0;
        }
      } while (iVar2 != iVar22);
      return 1;
    }
    if (3 < *(byte *)(param_1 + 2)) {
      return 0;
    }
    cVar6 = FUN_00ec8f80(param_1);
    if (((cVar6 == '\0') && (((ulong)param_1[4] & 0xf) != 9)) &&
       (*(uint *)((long)*param_1 + 8) >> 8 == 0)) {
      return 1;
    }
    bVar4 = *(byte *)(param_1 + 2);
  }
  if ((((0x17 < bVar4) && (bVar4 = *(byte *)(param_3 + 0xb), bVar4 != 0)) &&
      ((param_1[6] != (void *)0x0 || (*(short *)((long)param_1 + 0x12) < 0)))) &&
     ((lVar24 = FUN_00efc268(param_1,4), lVar24 != 0 && (*(char *)((long)*param_1 + 8) == '\v')))) {
    local_88 = *(uint *)((long)*param_1 + 8) >> 8;
    if (local_88 < 0x41) {
      local_90 = (void *)0x0;
      FUN_00620e88(&local_90);
    }
    else {
      FUN_00fd8a88(&local_90,0,0);
    }
    uVar7 = *(uint *)(lVar24 + 8);
    uVar1 = uVar7 >> 1;
    if (uVar1 == 0) {
LAB_00e51ddc:
      if (local_88 < 0x41) {
        return bVar4;
      }
      if (local_90 == (void *)0x0) {
        return bVar4;
      }
      operator_delete__(local_90);
      return bVar4;
    }
    lVar15 = 0;
    do {
      lVar25 = *(long *)(*(long *)(lVar24 + lVar15 + (ulong)uVar7 * -8) + 0x80);
      lVar14 = *(long *)(*(long *)(lVar24 + lVar15 + (ulong)uVar7 * -8 + 8) + 0x80);
      uVar7 = *(uint *)(lVar25 + 0x20);
      local_68 = (void **)CONCAT44(local_68._4_4_,uVar7);
      if (uVar7 < 0x41) {
        local_70 = *(void ***)(lVar25 + 0x18);
        local_78 = (void *)CONCAT44(local_78._4_4_,*(uint *)(lVar14 + 0x20));
        if (*(uint *)(lVar14 + 0x20) < 0x41) goto LAB_00e51cc8;
LAB_00e51dbc:
        FUN_00fd8bd8(&local_80);
      }
      else {
        FUN_00fd8bd8(&local_70);
        local_78 = (void *)CONCAT44(local_78._4_4_,*(uint *)(lVar14 + 0x20));
        if (0x40 < *(uint *)(lVar14 + 0x20)) goto LAB_00e51dbc;
LAB_00e51cc8:
        local_80 = *(void **)(lVar14 + 0x18);
      }
      FUN_00e86728(&local_40,&local_70,&local_80);
      if ((0x40 < (uint)local_78) && (local_80 != (void *)0x0)) {
        operator_delete__(local_80);
      }
      if ((0x40 < (uint)local_68) && (local_70 != (void **)0x0)) {
        operator_delete__(local_70);
      }
      cVar6 = FUN_00e880ec(&local_40,&local_90);
      if (cVar6 != '\0') {
        FUN_00bd430c(&local_40);
        if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
          operator_delete__(local_90);
        }
        break;
      }
      if ((0x40 < local_28) && ((void *)CONCAT44(uStack_2c,local_30) != (void *)0x0)) {
        operator_delete__((void *)CONCAT44(uStack_2c,local_30));
      }
      if ((0x40 < (uint)local_38) && (local_40 != (void **)0x0)) {
        operator_delete__(local_40);
      }
      lVar15 = lVar15 + 0x10;
      if (lVar15 == ((ulong)(uVar1 - 1) + 1) * 0x10) goto LAB_00e51ddc;
      uVar7 = *(uint *)(lVar24 + 8);
    } while( true );
  }
  if (5 < param_2) {
    return 0;
  }
  pvVar9 = *param_1;
  param_2 = param_2 + 1;
  cVar6 = *(char *)((long)pvVar9 + 8);
  if (cVar6 == '\x0f') {
    bVar4 = *(byte *)(param_1 + 2);
    if (bVar4 == 0x36) {
      if (*(int *)(*param_3 + 4) == 0) {
        return 1;
      }
    }
    else {
      if (bVar4 == 0x11) {
        cVar6 = FUN_00ec4dd8(param_1);
        if (cVar6 != '\0') {
          return 1;
        }
        cVar6 = FUN_00ec4c14(param_1);
        if (cVar6 != '\0') {
          return 1;
        }
        bVar4 = *(byte *)(param_1 + 2);
      }
      if (bVar4 == 0x37) {
        if ((char)param_3[0xb] != '\0') {
          lVar24 = FUN_00bbd0b8(param_1,0xb);
          if (lVar24 != 0) {
            return 1;
          }
          bVar4 = *(byte *)(param_1 + 2);
          goto joined_r0x00e5205c;
        }
      }
      else {
joined_r0x00e5205c:
        if ((0x17 < bVar4) && ((bVar4 == 0x4f || (bVar4 == 0x1d)))) {
          cVar6 = FUN_00ed15b0(param_1);
          if (cVar6 != '\0') {
            return 1;
          }
          pvVar9 = (void *)FUN_00e43014(param_1);
          if (pvVar9 != (void *)0x0) goto LAB_00e51e50;
        }
      }
      pvVar9 = *param_1;
    }
    cVar6 = *(char *)((long)pvVar9 + 8);
    if (cVar6 == '\x0f') {
      lVar24 = param_3[3];
      lVar15 = param_3[2];
      if (((lVar24 != 0) && (lVar15 != 0)) && (local_d0 = param_1[1], local_d0 != (void *)0x0)) {
        uVar7 = 0;
        do {
          uVar10 = FUN_00f0b6b8(local_d0);
          if (DAT_013f8698 <= uVar7) break;
          bVar4 = *(byte *)(uVar10 + 0x10);
          uVar7 = uVar7 + 1;
          if (0x17 < bVar4) {
            if (bVar4 == 0x4f) {
              bVar3 = true;
              uVar11 = uVar10;
LAB_00e52620:
              uVar11 = uVar11 & 0xfffffffffffffff8;
              if (uVar11 == 0) goto LAB_00e51f74;
              lVar14 = *(long *)(uVar11 - 0x18);
              if (*(char *)(lVar14 + 0x10) == '\0') {
                if ((*(ushort *)(lVar14 + 0x12) & 1) == 0) {
                  lVar25 = *(long *)(lVar14 + 0x58);
                  lVar21 = lVar25;
                }
                else {
                  FUN_00ec527c(lVar14);
                  lVar25 = *(long *)(lVar14 + 0x58);
                  if ((*(ushort *)(lVar14 + 0x12) & 1) == 0) {
                    lVar21 = lVar25;
                  }
                  else {
                    FUN_00ec527c(lVar14);
                    lVar21 = *(long *)(lVar14 + 0x58);
                  }
                }
                lVar21 = lVar21 + *(long *)(lVar14 + 0x60) * 0x28;
                if (lVar25 != lVar21) {
                  if (bVar3) {
                    do {
                      ppvVar16 = *(void ***)
                                  (uVar11 + (ulong)*(uint *)(lVar25 + 0x20) * 0x18 +
                                            ((ulong)*(uint *)(uVar11 + 0x14) & 0xfffffff) * -0x18);
                      if (((ppvVar16 != (void **)0x0) && (param_1 == ppvVar16)) &&
                         ((cVar6 = FUN_00ec4c14(lVar25), cVar6 != '\0' &&
                          (cVar6 = FUN_00eb716c(lVar24,uVar11,lVar15), cVar6 != '\0')))) {
                        return 1;
                      }
                      lVar25 = lVar25 + 0x28;
                    } while (lVar25 != lVar21);
                  }
                  else {
                    do {
                      ppvVar16 = *(void ***)
                                  (uVar11 + (ulong)*(uint *)(lVar25 + 0x20) * 0x18 +
                                            ((ulong)*(uint *)(uVar11 + 0x14) & 0xfffffff) * -0x18);
                      if (((ppvVar16 != (void **)0x0) && (param_1 == ppvVar16)) &&
                         ((cVar6 = FUN_00ec4c14(lVar25), cVar6 != '\0' &&
                          (cVar6 = FUN_00eb716c(lVar24,uVar11,lVar15), cVar6 != '\0')))) {
                        return 1;
                      }
                      lVar25 = lVar25 + 0x28;
                    } while (lVar25 != lVar21);
                  }
                }
                bVar4 = *(byte *)(uVar10 + 0x10);
              }
            }
            else {
              bVar3 = false;
              uVar11 = uVar10 & 0xfffffffffffffffb;
              if (bVar4 == 0x1d) goto LAB_00e52620;
            }
            if ((bVar4 == 0x4c) &&
               (((((*(void ***)(uVar10 - 0x30) != (void **)0x0 &&
                   (param_1 == *(void ***)(uVar10 - 0x30))) &&
                  (cVar6 = FUN_00e41178(*(undefined8 *)(uVar10 - 0x18)), cVar6 != '\0')) ||
                 (((*(void ***)(uVar10 - 0x18) != (void **)0x0 &&
                   (param_1 == *(void ***)(uVar10 - 0x18))) &&
                  (cVar6 = FUN_00e41178(*(undefined8 *)(uVar10 - 0x30)), cVar6 != '\0')))) &&
                (uVar1 = *(ushort *)(uVar10 + 0x12) & 0xffff7fff, uVar1 - 0x20 < 2)))) {
              local_68 = (void **)&DAT_400000000;
              local_30 = 4;
              uStack_2c = 0;
              local_28 = 0;
              local_c0 = *(long *)(uVar10 + 8);
              local_70 = &pvStack_60;
              local_40 = apvStack_20;
              local_38 = apvStack_20;
              if (local_c0 != 0) {
                ppvVar16 = (void **)(ulong)(uVar1 == 0x20);
LAB_00e521c8:
                local_90 = (void *)FUN_00f0b6b8(local_c0,ppvVar16);
                auVar28 = FUN_005deaf0(&local_40,local_90);
                ppvVar16 = auVar28._8_8_;
                ppvVar20 = auVar28._0_8_;
                if (local_40 == local_38) {
                  ppvVar19 = local_40 + uStack_2c;
                }
                else {
                  ppvVar19 = local_38 + local_30;
                }
                if (ppvVar20 != ppvVar19) {
                  pvVar9 = *ppvVar20;
                  while (((long)pvVar9 + 2U < 2 && (ppvVar20 = ppvVar20 + 1, ppvVar20 != ppvVar19)))
                  {
                    pvVar9 = *ppvVar20;
                  }
                }
                if (auVar28[8] != '\0') {
                  if (local_68._4_4_ <= (uint)local_68) {
                    FUN_00ffe354(&local_70,&pvStack_60,0,8);
                  }
                  local_70[(uint)local_68] = local_90;
                  uVar10 = ((ulong)local_68 & 0xffffffff) + 1;
                  local_68 = (void **)CONCAT44(local_68._4_4_,(int)uVar10);
                  ppvVar16 = local_70;
                  goto LAB_00e5221c;
                }
LAB_00e52218:
                do {
                  uVar10 = (ulong)local_68 & 0xffffffff;
LAB_00e5221c:
                  do {
                    while( true ) {
                      if ((int)uVar10 == 0) {
                        local_c0 = *(long *)(local_c0 + 8);
                        if (local_c0 == 0) goto LAB_00e525f0;
                        goto LAB_00e521c8;
                      }
                      uVar11 = uVar10 & 0xffffffff;
                      uVar10 = uVar11 - 1;
                      ppvVar16 = local_70[uVar11 - 1];
                      local_68 = (void **)CONCAT44(local_68._4_4_,(int)uVar10);
                      cVar6 = *(char *)(ppvVar16 + 2);
                      if (uVar1 != 0x21) break;
                      if (cVar6 == '3') {
                        pvVar9 = ppvVar16[1];
                        if (pvVar9 != (void *)0x0) goto LAB_00e5233c;
                      }
                      else {
                        if (cVar6 == '\x1a') goto LAB_00e5224c;
                        cVar6 = FUN_00e5be10(ppvVar16);
                        if (cVar6 == '\0') goto LAB_00e52218;
                        cVar6 = FUN_00eb716c(lVar24,ppvVar16,lVar15);
                        if (cVar6 != '\0') goto LAB_00e52284;
                        uVar10 = (ulong)local_68 & 0xffffffff;
                        ppvVar16 = extraout_x1_01;
                      }
                    }
                  } while (cVar6 != '\x1a');
LAB_00e5224c:
                  local_78 = ppvVar16[(long)(ulong)(uVar1 == 0x20) * -3 + -3];
                  local_80 = ppvVar16[5];
                  cVar6 = FUN_00eb6000(&local_80);
                  ppvVar16 = extraout_x1;
                  if (cVar6 != '\0') {
                    cVar6 = FUN_00eb6e70(lVar24,&local_80,*(undefined8 *)(lVar15 + 0x28));
                    ppvVar16 = extraout_x1_00;
                    if (cVar6 != '\0') {
LAB_00e52284:
                      if (local_40 != local_38) {
                        free(local_38);
                      }
                      if (local_70 == &pvStack_60) {
                        return 1;
                      }
                      free(local_70);
                      return 1;
                    }
                  }
                } while( true );
              }
LAB_00e525f0:
              if (local_40 != local_38) {
                free(local_38);
              }
              if (local_70 != &pvStack_60) {
                free(local_70);
              }
            }
          }
LAB_00e51f74:
          local_d0 = *(void **)((long)local_d0 + 8);
        } while (local_d0 != (void *)0x0);
      }
      bVar4 = *(byte *)(param_1 + 2);
      if (bVar4 < 0x18) {
        if ((bVar4 == 5) && (*(short *)((long)param_1 + 0x12) == 0x21)) {
          uVar12 = 0;
          goto LAB_00e52408;
        }
      }
      else if (bVar4 == 0x39) {
        uVar12 = FUN_00ecdb68(param_1);
LAB_00e52408:
        if ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) != 0) {
          plVar13 = (long *)FUN_00e40e70(param_1);
          lVar24 = *plVar13;
          if (*(char *)(lVar24 + 8) == '\x10') {
            lVar24 = **(long **)(lVar24 + 0x10);
          }
          cVar6 = FUN_00ec7e44(uVar12,*(uint *)(lVar24 + 8) >> 8);
          if (cVar6 == '\0') {
            uVar12 = FUN_00e40e70(param_1);
            cVar6 = FUN_00e5199c(uVar12,param_2,param_3);
            if (cVar6 != '\0') {
              return 1;
            }
            uVar10 = FUN_00eff740(param_1);
            if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
              uVar11 = (ulong)*(uint *)((long)param_1 + 0x14);
              ppvVar16 = param_1 + (uVar11 & 0xfffffff) * -3;
            }
            else {
              ppvVar16 = param_1[-1];
              uVar11 = (ulong)*(uint *)((long)param_1 + 0x14);
            }
            uVar10 = uVar10 | 4;
            ppvVar20 = ppvVar16 + (uVar11 & 0xfffffff) * 3;
            uVar7 = param_2;
            while (ppvVar16 = ppvVar16 + 3, ppvVar20 != ppvVar16) {
              uVar11 = uVar10 >> 2 & 1;
              if (uVar11 == 0) {
                uVar27 = uVar10 & 0xfffffffffffffff8;
                if (uVar27 == 0) {
                  lVar24 = *param_3;
                  uVar12 = FUN_00f056cc(0,*ppvVar16);
                  lVar24 = FUN_0074a0f0(lVar24,uVar12);
                  if (lVar24 != 0) goto LAB_00e52550;
LAB_00e52c80:
                  uVar27 = uVar10 & 0xfffffffffffffff8;
                }
                else {
                  pvVar9 = *ppvVar16;
                  if (*(uint *)((long)pvVar9 + 0x20) < 0x41) {
                    uVar10 = *(ulong *)((long)pvVar9 + 0x18);
                  }
                  else {
                    uVar10 = **(ulong **)((long)pvVar9 + 0x18);
                  }
                  lVar24 = FUN_00ea0920(*param_3,uVar27);
                  if (*(long *)(lVar24 + (uVar10 & 0xffffffff) * 8 + 0x10) != 0) {
                    return 1;
                  }
                }
LAB_00e524f4:
                uVar10 = FUN_00f056cc(uVar27,*ppvVar16);
                cVar6 = *(char *)(uVar10 + 8);
                if ((cVar6 - 0xeU & 0xfd) == 0) goto LAB_00e52598;
LAB_00e52514:
                if (cVar6 != '\r') {
                  uVar10 = 0;
                }
              }
              else {
                lVar24 = *param_3;
                if ((uVar10 & 0xfffffffffffffff8) == 0) {
                  uVar12 = FUN_00f056cc(0,*ppvVar16);
                  lVar24 = FUN_0074a0f0(lVar24,uVar12);
                  if (lVar24 != 0) goto LAB_00e52550;
LAB_00e52570:
                  uVar27 = 0;
                  if ((uVar10 & 0xfffffffffffffff8) == 0) goto LAB_00e524f4;
                }
                else {
                  lVar24 = FUN_0074a0f0(lVar24,uVar10 & 0xfffffffffffffff8);
                  if (lVar24 != 0) {
LAB_00e52550:
                    pvVar9 = *ppvVar16;
                    if (*(char *)((long)pvVar9 + 0x10) == '\r') {
                      uVar1 = *(uint *)((long)pvVar9 + 0x20);
                      if (uVar1 < 0x41) {
                        if (*(long *)((long)pvVar9 + 0x18) != 0) {
                          return 1;
                        }
                      }
                      else {
                        uVar8 = FUN_00fd9f6c((long)pvVar9 + 0x18);
                        if (uVar1 != uVar8) {
                          return 1;
                        }
                      }
                    }
                    else {
                      uVar1 = uVar7 + 1;
                      bVar3 = uVar7 < 6;
                      uVar7 = uVar1;
                      if ((bVar3) && (cVar6 = FUN_00e5199c(pvVar9,uVar1,param_3), cVar6 != '\0')) {
                        return 1;
                      }
                    }
                    if (uVar11 == 0) goto LAB_00e52c80;
                    goto LAB_00e52570;
                  }
                }
                uVar10 = uVar10 & 0xfffffffffffffff8;
                cVar6 = *(char *)(uVar10 + 8);
                if ((cVar6 - 0xeU & 0xfd) != 0) goto LAB_00e52514;
LAB_00e52598:
                uVar10 = *(ulong *)(uVar10 + 0x18) | 4;
              }
            }
          }
        }
      }
      pvVar9 = *param_1;
      cVar6 = *(char *)((long)pvVar9 + 8);
    }
  }
  if (cVar6 == '\x10') {
    pvVar9 = (void *)**(undefined8 **)((long)pvVar9 + 0x10);
  }
  lVar24 = *param_3;
  uVar7 = FUN_00f04d88(pvVar9);
  if (uVar7 == 0) {
    uVar7 = FUN_00e9f634(lVar24,pvVar9);
  }
  cVar6 = *(char *)(param_1 + 2);
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  if (cVar6 == '4') {
    if (param_1[-6] != (void *)0x0) {
      pvVar9 = param_1[-3];
      local_98 = param_1[-6];
joined_r0x00e51fc0:
      if (pvVar9 != (void *)0x0) {
        local_90 = pvVar9;
        cVar6 = FUN_00e5199c(local_98,param_2,param_3);
        if (cVar6 != '\0') {
          return 1;
        }
        pvVar9 = local_90;
        goto LAB_00e51e50;
      }
    }
  }
  else if ((cVar6 == '\x05') && (*(short *)((long)param_1 + 0x12) == 0x1c)) {
    pvVar17 = param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
    if (pvVar17 != (void *)0x0) {
      pvVar9 = (param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3)[3];
      local_98 = pvVar17;
      goto joined_r0x00e51fc0;
    }
  }
  if ((byte)(cVar6 - 0x3eU) < 2) {
    uVar12 = FUN_00e40e70(param_1);
    bVar4 = FUN_00e5199c(uVar12,param_2,param_3);
    return bVar4;
  }
  if (cVar6 == '0') {
    pvVar9 = param_1[-6];
    if (pvVar9 == (void *)0x0) goto LAB_00e51a74;
    pvVar17 = param_1[-3];
    local_98 = pvVar9;
    if (pvVar17 == (void *)0x0) goto LAB_00e51a74;
LAB_00e51e38:
    local_90 = pvVar17;
    if (((char)param_3[0xb] != '\0') &&
       (pvVar9 = local_98, (*(byte *)((long)param_1 + 0x11) >> 1 & 1) != 0)) {
LAB_00e51e50:
      bVar4 = FUN_00e5199c(pvVar9,param_2,param_3);
      return bVar4;
    }
    FUN_007a22a4(&local_40,uVar7);
    FUN_00e4d288(local_98,&local_40,param_2,param_3);
    bVar4 = FUN_007c4658(&local_30,0);
    if (bVar4 != 0) {
      FUN_007a2304(&local_40);
      return bVar4;
    }
  }
  else {
    if ((cVar6 == '\x05') && (*(short *)((long)param_1 + 0x12) == 0x18)) {
      pvVar9 = param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
      if (pvVar9 != (void *)0x0) {
        pvVar17 = (param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3)[3];
        local_98 = pvVar9;
        if (pvVar17 != (void *)0x0) goto LAB_00e51e38;
      }
    }
LAB_00e51a74:
    local_40 = &local_98;
    local_38 = &local_90;
    bVar4 = FUN_00e45bc8(&local_40,param_1);
    if (bVar4 == 0) {
      local_40 = &local_98;
      cVar6 = FUN_00e45ca8(&local_40,param_1);
      if (cVar6 != '\0') goto LAB_00e525b0;
      local_40 = &local_98;
      local_38 = &local_90;
      bVar4 = FUN_00e45a6c(&local_40,param_1);
      if (bVar4 == 0) {
        local_40 = &local_98;
        local_38 = &local_90;
        cVar6 = FUN_00e45d9c(&local_40,param_1);
        if (cVar6 == '\0') {
          if (*(char *)(param_1 + 2) != 'P') {
            if (*(char *)(param_1 + 2) != 'N') goto LAB_00e51aec;
            if ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) == 2) {
              lVar14 = FUN_00bd4268(param_1,0);
              lVar15 = FUN_00bd4268(param_1,1);
              lVar24 = lVar14;
              if (*(char *)(lVar15 + 0x10) == '\r') {
                if (*(char *)(lVar14 + 0x10) != '\r') {
                  lVar24 = lVar15;
                  lVar15 = lVar14;
                }
              }
              else if (*(char *)(lVar14 + 0x10) != '\r') goto LAB_00e52ad0;
              uVar1 = *(uint *)(lVar24 + 0x20);
              if (uVar1 < 0x41) {
                bVar3 = *(long *)(lVar24 + 0x18) == 0;
              }
              else {
                uVar8 = FUN_00fd9f6c(lVar24 + 0x18);
                bVar3 = uVar1 == uVar8;
              }
              if (((!bVar3) && (cVar6 = FUN_007c4658(lVar24 + 0x18,uVar1 - 1), cVar6 == '\0')) &&
                 ((char)param_3[0xb] != '\0')) {
                local_70 = param_1;
                local_68 = &local_80;
                bVar4 = FUN_00e45e30(&local_70,lVar15);
                if (bVar4 == 0) {
                  local_40 = param_1;
                  local_38 = &local_80;
                  cVar6 = FUN_00e45f30(&local_40,lVar15);
                  if (cVar6 != '\0') {
                    bVar4 = FUN_007c4658((long)local_80 + 0x18,*(int *)((long)local_80 + 0x20) + -1)
                    ;
                    bVar4 = bVar4 ^ 1;
                    goto LAB_00e52dbc;
                  }
                }
                else {
                  cVar6 = FUN_007c4658((long)local_80 + 0x18,*(int *)((long)local_80 + 0x20) + -1);
                  if (cVar6 == '\0') {
LAB_00e52dbc:
                    if (bVar4 != 0) {
                      return bVar4;
                    }
                  }
                }
              }
            }
LAB_00e52ad0:
            auVar28 = FUN_0094f5a4(param_1);
            puVar18 = auVar28._8_8_;
            puVar23 = auVar28._0_8_;
            lVar24 = ((long)puVar18 - (long)puVar23 >> 3) * -0x5555555555555555 >> 2;
            if (0 < lVar24) {
              puVar26 = puVar23 + lVar24 * 0xc;
              do {
                cVar6 = FUN_0022957c(*puVar23);
                if (cVar6 == '\0') goto LAB_00e52c8c;
                cVar6 = FUN_0022957c(puVar23[3]);
                if (cVar6 == '\0') {
                  puVar23 = puVar23 + 3;
                  goto LAB_00e52c8c;
                }
                cVar6 = FUN_0022957c(puVar23[6]);
                if (cVar6 == '\0') {
                  puVar23 = puVar23 + 6;
                  goto LAB_00e52c8c;
                }
                cVar6 = FUN_0022957c(puVar23[9]);
                if (cVar6 == '\0') {
                  puVar23 = puVar23 + 9;
                  goto LAB_00e52c8c;
                }
                puVar23 = puVar23 + 0xc;
              } while (puVar26 != puVar23);
            }
            lVar24 = ((long)puVar18 - (long)puVar23 >> 3) * -0x5555555555555555;
            if (lVar24 == 2) {
LAB_00e52e28:
              cVar6 = FUN_0022957c(*puVar23);
              if (cVar6 != '\0') {
                puVar23 = puVar23 + 3;
LAB_00e52cc8:
                cVar6 = FUN_0022957c(*puVar23);
                if (cVar6 != '\0') {
                  return 1;
                }
              }
            }
            else {
              if (lVar24 != 3) {
                if (lVar24 != 1) {
                  return 1;
                }
                goto LAB_00e52cc8;
              }
              cVar6 = FUN_0022957c(*puVar23);
              if (cVar6 != '\0') {
                puVar23 = puVar23 + 3;
                goto LAB_00e52e28;
              }
            }
LAB_00e52c8c:
            if (puVar18 == puVar23) {
              return 1;
            }
            goto LAB_00e51aec;
          }
          cVar6 = FUN_00e5199c(param_1[-6],param_2,param_3);
          if (cVar6 == '\0') goto LAB_00e51aec;
          pvVar9 = param_1[-3];
        }
        else {
          if ((((char)param_3[0xb] == '\0') ||
              (((*(byte *)((long)param_1 + 0x11) >> 2 & 1) == 0 &&
               ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) == 0)))) ||
             (cVar6 = FUN_00e5199c(local_98,param_2,param_3), cVar6 == '\0')) goto LAB_00e51aec;
          pvVar9 = local_90;
        }
        cVar6 = FUN_00e5199c(pvVar9,param_2,param_3);
        if (cVar6 != '\0') {
          return 1;
        }
        goto LAB_00e51aec;
      }
      FUN_00e5099c(&local_70,local_98,param_2,param_3);
      FUN_00e5099c(&local_40,local_90,param_2,param_3);
      cVar6 = FUN_007c4658(&local_70,(uint)local_68 + -1);
      if (cVar6 == '\0') {
        cVar6 = FUN_007c4658(&pvStack_60,local_58 + -1);
        if (cVar6 != '\0') {
LAB_00e529d0:
          cVar6 = FUN_007c4658(&local_30,local_28 - 1);
          if (cVar6 != '\0') {
            FUN_00846fc8(&local_80,uVar7);
            cVar6 = FUN_007c47ac(&pvStack_60,&local_80);
            if ((cVar6 != '\0') || (cVar6 = FUN_007c47ac(&local_30,&local_80), cVar6 != '\0')) {
              if ((0x40 < (uint)local_78) && (local_80 != (void *)0x0)) {
                operator_delete__(local_80);
              }
              goto LAB_00e5280c;
            }
            if ((0x40 < (uint)local_78) && (local_80 != (void *)0x0)) {
              operator_delete__(local_80);
            }
          }
          goto LAB_00e52a3c;
        }
      }
      else {
        cVar6 = FUN_007c4658(&local_40,(uint)local_38 + -1);
        if (cVar6 == '\0') {
          cVar6 = FUN_007c4658(&pvStack_60,local_58 + -1);
          if (cVar6 != '\0') goto LAB_00e529d0;
        }
        else {
          cVar6 = FUN_00e5199c(local_98,param_2,param_3);
          if ((cVar6 != '\0') || (cVar6 = FUN_00e5199c(local_90,param_2,param_3), cVar6 != '\0'))
          goto LAB_00e5280c;
          cVar6 = FUN_007c4658(&pvStack_60,local_58 + -1);
          if (cVar6 != '\0') goto LAB_00e529d0;
LAB_00e52a3c:
          cVar6 = FUN_007c4658(&local_70,(uint)local_68 + -1);
          if (cVar6 == '\0') goto LAB_00e52974;
        }
        cVar6 = FUN_00e51378(local_90,0,param_2,param_3);
        if (cVar6 != '\0') goto LAB_00e5280c;
      }
LAB_00e52974:
      cVar6 = FUN_007c4658(&local_40,(uint)local_38 + -1);
      if ((cVar6 != '\0') && (cVar6 = FUN_00e51378(local_98,0,param_2,param_3), cVar6 != '\0')) {
LAB_00e5280c:
        FUN_007a2304(&local_40);
        FUN_007a2304(&local_70);
        return bVar4;
      }
      FUN_007a2304(&local_40);
      FUN_007a2304(&local_70);
      goto LAB_00e51aec;
    }
    if ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) != 0) {
LAB_00e525b0:
      bVar4 = FUN_00e5199c(local_98,param_2,param_3);
      return bVar4;
    }
    FUN_00e5099c(&local_40,local_98,param_2,param_3);
    bVar5 = FUN_007c4658(&local_30,local_28 - 1);
    if (bVar5 != 0) goto LAB_00e51e90;
    if (*(char *)((long)local_90 + 0x10) == '\r') {
      uVar10 = FUN_00c57e74((long)local_90 + 0x18,uVar7 - 1);
      uVar11 = FUN_007c48c8(&local_30);
      if ((uVar11 & 0xffffffff) < uVar7 - uVar10) {
        bVar5 = bVar4;
LAB_00e51e90:
        FUN_007a2304(&local_40);
        return bVar5;
      }
      uVar11 = FUN_007c49b8(&local_40);
      if (uVar10 <= (uVar11 & 0xffffffff)) {
        bVar5 = FUN_00e5199c(local_98,param_2,param_3);
        goto LAB_00e51e90;
      }
    }
  }
  FUN_007a2304(&local_40);
LAB_00e51aec:
  FUN_007a22a4(&local_40,uVar7);
  FUN_00e4d288(param_1,&local_40,param_2,param_3);
  bVar4 = FUN_007c4698(&local_30,0);
  FUN_007a2304(&local_40);
  return bVar4 ^ 1;
LAB_00e5233c:
  do {
    local_80 = (void *)FUN_00f0b6b8(pvVar9);
    auVar29 = FUN_005deaf0(&local_40,local_80);
    ppvVar16 = auVar29._0_8_;
    if (local_40 == local_38) {
      ppvVar20 = local_40 + uStack_2c;
    }
    else {
      ppvVar20 = local_38 + local_30;
    }
    if (ppvVar16 != ppvVar20) {
      pvVar17 = *ppvVar16;
      while (((long)pvVar17 + 2U < 2 && (ppvVar16 = ppvVar16 + 1, ppvVar16 != ppvVar20))) {
        pvVar17 = *ppvVar16;
      }
    }
    ppvVar16 = (void **)(ulong)auVar29[8];
    if ((auVar29._8_4_ & 0xff) != 0) {
      if (local_68._4_4_ <= (uint)local_68) {
        FUN_00ffe354(&local_70,&pvStack_60,0,8);
      }
      local_70[(uint)local_68] = local_80;
      local_68 = (void **)CONCAT44(local_68._4_4_,(uint)local_68 + 1);
      ppvVar16 = local_70;
    }
    pvVar9 = *(void **)((long)pvVar9 + 8);
  } while (pvVar9 != (void *)0x0);
  goto LAB_00e52218;
}

