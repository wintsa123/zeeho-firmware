// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e83a8c
// address: 0xe83a8c
// body: available
// range: 0xe83a8c-0xe84b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e83a8c(long param_1,long *param_2,byte param_3,int *param_4,long *param_5,ulong param_6
                   )

{
  ulong uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  byte bVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  size_t __n;
  bool bVar26;
  undefined8 *puVar27;
  uint uVar28;
  undefined8 *local_108;
  long *local_100;
  long *local_e8;
  undefined8 local_d8;
  undefined8 local_98;
  undefined8 local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  if (param_6 == 0) {
    return param_2;
  }
  lVar11 = *param_2;
  if (*(char *)(lVar11 + 8) == '\x10') {
    lVar11 = **(long **)(lVar11 + 0x10);
  }
  uVar12 = FUN_00ed321c(*(undefined8 *)(lVar11 + 0x18),param_5,param_6);
  lVar11 = *param_2;
  if (*(char *)(lVar11 + 8) == '\x10') {
    lVar11 = **(long **)(lVar11 + 0x10);
  }
  lVar11 = FUN_00f09308(uVar12,*(uint *)(lVar11 + 8) >> 8);
  if (*(char *)(*param_2 + 8) == '\x10') {
    lVar11 = FUN_00f08c08(lVar11,*(undefined4 *)(*param_2 + 0x20));
  }
  else if (param_5 != param_5 + param_6) {
    lVar19 = *(long *)*param_5;
    if (*(char *)(lVar19 + 8) != '\x10') {
      plVar15 = param_5;
      do {
        plVar15 = plVar15 + 1;
        if (param_5 + param_6 == plVar15) goto LAB_00e83b90;
        lVar19 = *(long *)*plVar15;
      } while (*(char *)(lVar19 + 8) != '\x10');
    }
    lVar11 = FUN_00f08c08(lVar11,*(undefined4 *)(lVar19 + 0x20));
  }
LAB_00e83b90:
  if ((char)param_2[2] == '\t') {
    plVar15 = (long *)FUN_00e939c8(lVar11);
    return plVar15;
  }
  puVar27 = (undefined8 *)*param_5;
  uVar20 = (uint)param_6;
  if (param_6 == 1) {
    cVar7 = FUN_00e8e9b0(puVar27);
    if ((cVar7 != '\0') || (*(char *)(puVar27 + 2) == '\t')) {
      if (*(char *)(lVar11 + 8) != '\x10') {
        return param_2;
      }
      if (*(char *)(*param_2 + 8) == '\x10') {
        return param_2;
      }
      plVar15 = (long *)FUN_00e9822c(*(undefined4 *)(lVar11 + 0x20),param_2);
      return plVar15;
    }
    cVar7 = FUN_00e8e9b0(param_2);
    if (cVar7 != '\0') goto LAB_00e83bc0;
  }
  else {
    cVar7 = FUN_00e8e9b0(param_2);
    if (cVar7 != '\0') {
      if (uVar20 == 0) goto LAB_00e83fa0;
LAB_00e83bc0:
      lVar11 = 0;
      do {
        plVar15 = (long *)((long)param_5 + lVar11);
        lVar11 = lVar11 + 8;
        if ((*(char *)(*plVar15 + 0x10) != '\t') && (cVar7 = FUN_00e8e9b0(*plVar15), cVar7 == '\0'))
        goto LAB_00e83c00;
      } while (lVar11 != ((ulong)(uVar20 - 1) + 1) * 8);
LAB_00e83fa0:
      lVar11 = *param_2;
      if (*(char *)(lVar11 + 8) == '\x10') {
        lVar11 = **(long **)(lVar11 + 0x10);
      }
      uVar12 = FUN_00ed321c(param_1,param_5,param_6);
      uVar18 = FUN_00f09308(uVar12,*(uint *)(lVar11 + 8) >> 8);
      FUN_00f09308(uVar12,*(uint *)(lVar11 + 8) >> 8);
      if (*(char *)(*param_2 + 8) == '\x10') {
        FUN_00f08c08(uVar18,*(undefined4 *)(*param_2 + 0x20));
      }
      if (uVar20 != 0) {
        lVar11 = *(long *)*param_5;
        if (*(char *)(lVar11 + 8) != '\x10') {
          plVar15 = param_5 + (ulong)(uVar20 - 1) + 1;
          do {
            param_5 = param_5 + 1;
            if (param_5 == plVar15) goto LAB_00e84048;
            lVar11 = *(long *)*param_5;
          } while (*(char *)(lVar11 + 8) != '\x10');
        }
        FUN_00f08c08(uVar18,*(undefined4 *)(lVar11 + 0x20));
      }
LAB_00e84048:
      plVar15 = (long *)FUN_00e98624();
      return plVar15;
    }
  }
LAB_00e83c00:
  if ((char)param_2[2] == '\x05') {
    if (*(short *)((long)param_2 + 0x12) == 0x21) {
      uVar23 = FUN_00eff740(param_2);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        uVar24 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        plVar15 = param_2 + uVar24 * -3;
      }
      else {
        plVar15 = (long *)param_2[-1];
        uVar24 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
      }
      plVar25 = plVar15 + 3;
      uVar23 = uVar23 | 4;
      if (plVar15 + uVar24 * 3 != plVar25) {
        lVar11 = -1;
        do {
          uVar21 = uVar23 >> 2 & 1;
          if ((uVar21 == 0) || (uVar1 = uVar23 & 0xfffffffffffffff8, uVar1 == 0)) {
            uVar23 = FUN_00f056cc(uVar23 & 0xfffffffffffffff8,*plVar25);
            cVar7 = *(char *)(uVar23 + 8);
            if ((cVar7 - 0xeU & 0xfd) != 0) goto LAB_00e84198;
LAB_00e841d8:
            plVar16 = (long *)(uVar23 + 0x20);
            uVar23 = *(ulong *)(uVar23 + 0x18) | 4;
            lVar19 = *plVar16;
          }
          else {
            cVar7 = *(char *)(uVar1 + 8);
            uVar23 = uVar1;
            if ((cVar7 - 0xeU & 0xfd) == 0) goto LAB_00e841d8;
LAB_00e84198:
            if (cVar7 != '\r') {
              uVar23 = 0;
            }
            lVar19 = lVar11;
          }
          plVar25 = plVar25 + 3;
          if (plVar15 + uVar24 * 3 == plVar25) goto LAB_00e841e8;
          lVar11 = lVar19;
        } while( true );
      }
      cVar7 = FUN_00e8e9b0(puVar27);
      if (cVar7 != '\0') goto LAB_00e84200;
    }
LAB_00e83e84:
    cVar7 = FUN_00e8f0ec(param_2);
    if (((cVar7 == '\0') || (param_6 < 2)) || (cVar7 = FUN_00e8e9b0(puVar27), cVar7 == '\0'))
    goto LAB_00e83c0c;
    lVar11 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    if (*(char *)(lVar11 + 8) != '\x0f') goto LAB_00e83c0c;
    lVar19 = *param_2;
    if (((*(char *)(lVar19 + 8) == '\x0f') &&
        (lVar14 = *(long *)(lVar11 + 0x18), *(char *)(lVar14 + 8) == '\x0e')) &&
       ((*(char *)(*(long *)(lVar19 + 0x18) + 8) == '\x0e' &&
        ((*(long *)(lVar14 + 0x18) == *(long *)(*(long *)(lVar19 + 0x18) + 0x18) &&
         (*(uint *)(lVar11 + 8) >> 8 == *(uint *)(lVar19 + 8) >> 8)))))) {
      local_90._0_5_ = CONCAT14((char)param_4[1],(undefined4)local_90);
      if ((char)param_4[1] != '\0') {
        local_90 = (undefined1 *)CONCAT44(local_90._4_4_,*param_4);
      }
      plVar15 = (long *)FUN_00e9b3a8(lVar14,(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14)
                                                            & 0xfffffff) * -3],param_5,param_6,
                                     param_3,&local_90,0);
      return plVar15;
    }
  }
  else {
LAB_00e83c0c:
    lVar19 = *param_2;
  }
  local_88 = 0;
  local_84 = 8;
  bVar26 = 1 < (byte)(*(char *)(*param_5 + 0x10) - 0xcU);
  local_90 = local_80;
  if (uVar20 != 1) {
    uVar28 = 1;
    lVar11 = param_1;
    do {
      lVar14 = lVar11;
      lVar11 = param_5[uVar28];
      uVar23 = (ulong)uVar28;
      if ((byte)(*(char *)(lVar11 + 0x10) - 0xcU) < 2) {
        uVar3 = uVar28 - 1;
        if (((byte)(*(char *)(param_5[uVar3] + 0x10) - 0xcU) < 2) &&
           ((((char)param_4[1] == '\0' || (*param_4 + 1U != uVar28)) &&
            (*(char *)(lVar14 + 8) != '\r')))) {
          if (*(char *)(lVar14 + 8) == '\x10') goto LAB_00e83c6c;
          if (*(char *)(lVar11 + 0x10) == '\r') {
            uVar12 = *(undefined8 *)(lVar14 + 0x20);
            cVar7 = FUN_00e7f77c(uVar12,lVar11);
            if (cVar7 == '\0') {
              if (*(uint *)(lVar11 + 0x20) < 0x41) {
                uVar24 = (ulong)(0x40 - *(uint *)(lVar11 + 0x20));
                lVar13 = ((long)*(long **)(lVar11 + 0x18) << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
              }
              else {
                lVar13 = **(long **)(lVar11 + 0x18);
              }
              if (-1 < lVar13) goto LAB_00e844e0;
              goto LAB_00e83c6c;
            }
          }
          else {
            uVar10 = 1;
            iVar8 = FUN_00e8f974(lVar11);
            local_e8._0_4_ = 0;
            if (iVar8 == 0) {
              lVar11 = param_5[uVar23];
            }
            else {
              do {
                lVar13 = FUN_00e987e4(lVar11,(int)local_e8);
                uVar12 = *(undefined8 *)(lVar14 + 0x20);
                uVar9 = FUN_00e7f77c(uVar12,lVar13);
                uVar10 = uVar9 & uVar10;
                uVar24 = (ulong)(0x40 - *(uint *)(lVar13 + 0x20));
                if (*(uint *)(lVar13 + 0x20) < 0x41) {
                  lVar13 = ((long)*(long **)(lVar13 + 0x18) << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
                }
                else {
                  lVar13 = **(long **)(lVar13 + 0x18);
                }
                local_e8._0_4_ = (int)local_e8 + 1;
                if (lVar13 < 0) goto LAB_00e84838;
              } while ((int)local_e8 != iVar8);
              if ((uVar10 == 0) && (bVar26 == false)) {
LAB_00e844e0:
                if (*(char *)(lVar19 + 8) == '\r') {
LAB_00e84838:
                  lVar11 = param_5[uVar23];
                  bVar26 = true;
                }
                else {
                  uVar24 = (ulong)local_88;
                  if (param_6 < uVar24) {
                    uVar12 = *(undefined8 *)(lVar14 + 0x20);
                    local_88 = uVar20;
                  }
                  else if (uVar24 < param_6) {
                    if (local_84 < param_6) {
                      FUN_00ffe354(&local_90,local_80,param_6,8);
                      uVar24 = (ulong)local_88;
                    }
                    for (puVar27 = (undefined8 *)(local_90 + uVar24 * 8);
                        puVar27 != (undefined8 *)(local_90 + param_6 * 8); puVar27 = puVar27 + 1) {
                      if (puVar27 != (undefined8 *)0x0) {
                        *puVar27 = 0;
                      }
                    }
                    uVar12 = *(undefined8 *)(lVar14 + 0x20);
                    local_88 = uVar20;
                  }
                  else {
                  }
                  local_100 = (long *)param_5[uVar23];
                  plVar15 = *(long **)(local_90 + (ulong)uVar3 * 8);
                  if (plVar15 == (long *)0x0) {
                    plVar15 = (long *)param_5[uVar3];
                  }
                  lVar11 = *local_100;
                  cVar7 = *(char *)(lVar11 + 8);
                  bVar5 = cVar7 == '\x10';
                  bVar6 = *(char *)(*plVar15 + 8) == '\x10';
                  if (bVar5 < bVar6) {
                    local_100 = (long *)FUN_00e99780(*(undefined4 *)(*plVar15 + 0x20),local_100);
                    lVar11 = *local_100;
                    cVar7 = *(char *)(lVar11 + 8);
                  }
                  else if (bVar5 != bVar6) {
                    plVar15 = (long *)FUN_00e99780(*(undefined4 *)(lVar11 + 0x20),plVar15);
                    lVar11 = *local_100;
                    cVar7 = *(char *)(lVar11 + 8);
                  }
                  if (cVar7 == '\x10') {
                    lVar11 = **(long **)(lVar11 + 0x10);
                  }
                  uVar12 = FUN_00e985c8(lVar11,uVar12,0);
                  if (bVar6 || bVar5) {
                    if (bVar6) {
                      uVar2 = *(undefined4 *)(*plVar15 + 0x20);
                    }
                    else {
                      uVar2 = *(undefined4 *)(*local_100 + 0x20);
                    }
                    uVar12 = FUN_00e99780(uVar2,uVar12);
                  }
                  puVar4 = local_90;
                  uVar18 = FUN_00e9b2ac(local_100,uVar12);
                  *(undefined8 *)(puVar4 + uVar23 * 8) = uVar18;
                  local_e8 = (long *)FUN_00e9b12c(local_100,uVar12,0);
                  uVar9 = FUN_00f04d88(*plVar15);
                  uVar10 = FUN_00f04d88(*local_e8);
                  if (uVar10 < uVar9) {
                    uVar10 = uVar9;
                  }
                  if (uVar10 < 0x40) {
                    uVar10 = 0x40;
                  }
                  uVar12 = FUN_00f0e9b0(local_e8);
                  local_d8 = thunk_FUN_00f06fbc(uVar12,uVar10);
                  if (bVar6 || bVar5) {
                    if (bVar6) {
                      uVar2 = *(undefined4 *)(*plVar15 + 0x20);
                    }
                    else {
                      uVar2 = *(undefined4 *)(*local_100 + 0x20);
                    }
                    local_d8 = FUN_00f08c08(local_d8,uVar2);
                  }
                  lVar11 = *plVar15;
                  if (*(char *)(lVar11 + 8) == '\x10') {
                    lVar11 = **(long **)(lVar11 + 0x10);
                  }
                  cVar7 = FUN_00f04408(lVar11,uVar10);
                  if (cVar7 == '\0') {
                    plVar15 = (long *)FUN_00e9a8c4(plVar15,local_d8,0);
                  }
                  lVar11 = *local_e8;
                  if (*(char *)(lVar11 + 8) == '\x10') {
                    lVar11 = **(long **)(lVar11 + 0x10);
                  }
                  cVar7 = FUN_00f04408(lVar11,uVar10);
                  if (cVar7 == '\0') {
                    local_e8 = (long *)FUN_00e9a8c4(local_e8,local_d8,0);
                  }
                  puVar4 = local_90;
                  uVar12 = FUN_00e9b090(plVar15,local_e8,0,0);
                  *(undefined8 *)(puVar4 + (ulong)uVar3 * 8) = uVar12;
                  lVar11 = param_5[uVar23];
                }
              }
              else {
                lVar11 = param_5[uVar23];
              }
            }
          }
        }
      }
      else {
LAB_00e83c6c:
        bVar26 = true;
      }
      uVar28 = uVar28 + 1;
      lVar11 = FUN_00f056cc(lVar14,lVar11);
      if (uVar20 == uVar28) goto LAB_00e83e24;
      lVar19 = lVar14;
    } while( true );
  }
LAB_00e83f68:
  plVar15 = (long *)0x0;
  if (((param_3 ^ 1) <= bVar26) || ((char)param_2[2] != '\x03')) goto LAB_00e83f84;
  if ((*(byte *)(param_2 + 4) & 0xf) == 9) {
LAB_00e84888:
    plVar15 = (long *)0x0;
  }
  else {
    cVar7 = FUN_00e8e9b0(*param_5);
    if (cVar7 == '\0') {
      lVar11 = *param_5;
      if (*(char *)(lVar11 + 0x10) == '\r') {
        uVar28 = *(uint *)(lVar11 + 0x20);
        if (uVar28 < 0x41) {
          cVar7 = *(long *)(lVar11 + 0x18) == 1;
        }
        else {
          iVar8 = FUN_00fd9f6c(lVar11 + 0x18);
          cVar7 = iVar8 == uVar28 - 1;
        }
      }
      else {
        lVar11 = FUN_00e99104();
        if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\r')) goto LAB_00e84888;
        cVar7 = FUN_00846f14(lVar11 + 0x18);
      }
      if (cVar7 == '\0') goto LAB_00e84888;
      if (uVar20 != 1) {
        uVar23 = 1;
        do {
          plVar15 = param_5 + uVar23;
          uVar28 = (int)uVar23 + 1;
          uVar23 = (ulong)uVar28;
          cVar7 = FUN_00e8e9b0(*plVar15);
          if (cVar7 == '\0') {
            plVar15 = (long *)0x0;
            goto LAB_00e83f84;
          }
        } while (uVar20 != uVar28);
      }
    }
    local_98._0_5_ = CONCAT14((char)param_4[1],(uint)local_98);
    if ((char)param_4[1] != '\0') {
      local_98 = (long *)CONCAT44(local_98._4_4_,*param_4);
    }
    plVar15 = (long *)FUN_00e9b3a8(param_1,param_2,param_5,param_6,1,&local_98,0);
  }
LAB_00e83f84:
  if (local_90 != local_80) {
    free(local_90);
  }
  return plVar15;
LAB_00e841e8:
  cVar7 = FUN_00e8e9b0(puVar27);
  if (cVar7 == '\0') {
    if ((((uVar21 == 0) || (*(char *)(puVar27 + 2) != '\r')) ||
        ((lVar11 != -1 && (cVar7 = FUN_00e7f77c(lVar11,puVar27), cVar7 == '\0')))) ||
       (uVar23 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff,
       *(char *)(*(long *)param_2[uVar23 * -3 + (ulong)((int)uVar23 - 1) * 3] + 8) == '\x10'))
    goto LAB_00e83e84;
  }
  else {
LAB_00e84200:
    uVar23 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  local_90 = local_80;
  local_88 = 0;
  local_84 = 0x10;
  if (uVar23 + param_6 < 0x11) {
    uVar24 = 0x10;
    uVar21 = 0;
  }
  else {
    FUN_00ffe354(&local_90,local_90,uVar23 + param_6,8);
    uVar21 = (ulong)local_88;
    uVar23 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    uVar24 = local_84 - uVar21;
  }
  local_108 = &local_90;
  plVar25 = param_2 + -3;
  plVar15 = param_2 + uVar23 * -3 + 3;
  uVar23 = ((long)plVar25 - (long)plVar15 >> 3) * -0x5555555555555555;
  if (uVar24 < uVar23) {
    FUN_00ffe354(local_108,local_80,uVar23 + uVar21,8);
    uVar21 = (ulong)local_88;
  }
  plVar16 = (long *)(local_90 + uVar21 * 8);
  if (plVar15 != plVar25) {
    do {
      lVar11 = *plVar15;
      plVar15 = plVar15 + 3;
      if (plVar16 != (long *)0x0) {
        *plVar16 = lVar11;
      }
      plVar16 = plVar16 + 1;
    } while (plVar25 != plVar15);
    uVar21 = (ulong)local_88;
  }
  local_88 = (int)uVar21 + (int)uVar23;
  uVar23 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  plVar15 = (long *)param_2[uVar23 * -3 + (ulong)((int)uVar23 - 1) * 3];
  cVar7 = FUN_00e8e9b0(puVar27);
  if (cVar7 == '\0') {
    puVar17 = (undefined8 *)*plVar15;
    if (puVar17 == (undefined8 *)*puVar27) {
      plVar15 = (long *)FUN_00e9b02c(0xc,puVar27,plVar15,0,0);
    }
    else {
      uVar20 = *(uint *)((undefined8 *)*puVar27 + 1) >> 8;
      if (uVar20 < *(uint *)(puVar17 + 1) >> 8) {
        uVar20 = *(uint *)(puVar17 + 1) >> 8;
      }
      if (uVar20 < 0x40) {
        uVar20 = 0x40;
      }
      uVar12 = thunk_FUN_00f06fbc(*puVar17,uVar20);
      uVar18 = FUN_00e9aae0(puVar27,uVar12);
      uVar12 = FUN_00e9aae0(plVar15,uVar12);
      plVar15 = (long *)FUN_00e9b02c(0xc,uVar18,uVar12,0,0);
    }
  }
  local_108 = &local_90;
  local_98 = plVar15;
  if (local_84 <= local_88) {
    FUN_00ffe354(local_108,local_80,0,8);
  }
  local_108 = &local_90;
  plVar15 = param_5 + 1;
  __n = (long)(param_5 + param_6) - (long)plVar15;
  *(long **)(local_90 + (ulong)local_88 * 8) = local_98;
  uVar23 = (long)__n >> 3;
  local_88 = local_88 + 1;
  if ((ulong)local_84 - (ulong)local_88 < uVar23) {
    FUN_00ffe354(local_108,local_80,uVar23 + local_88,8);
  }
  if (plVar15 != param_5 + param_6) {
    memcpy(local_90 + (ulong)local_88 * 8,plVar15,__n);
  }
  local_88 = local_88 + (int)uVar23;
  cVar7 = '\0';
  bVar22 = *(byte *)((long)param_2 + 0x11) >> 2;
  if (bVar22 != 0) {
    local_100._0_4_ = bVar22 - 1;
    cVar7 = '\x01';
    if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) - 2 == (int)local_100) {
      cVar7 = FUN_00e8e9b0(puVar27);
    }
  }
  uVar12 = FUN_00eff740(param_2);
  bVar22 = 0;
  if (param_3 != 0) {
    bVar22 = *(byte *)((long)param_2 + 0x11) >> 1 & 1;
  }
  local_98._0_5_ = CONCAT14(cVar7,(uint)local_98);
  if (cVar7 == '\0') {
    plVar15 = (long *)FUN_00e9b3a8(uVar12,param_2[((ulong)*(uint *)((long)param_2 + 0x14) &
                                                  0xfffffff) * -3],local_90,local_88,bVar22,
                                   &local_98,0);
  }
  else {
    local_98 = (long *)CONCAT44(local_98._4_4_,(int)local_100);
    plVar15 = (long *)FUN_00e9b3a8(uVar12,param_2[((ulong)*(uint *)((long)param_2 + 0x14) &
                                                  0xfffffff) * -3],local_90,local_88,bVar22,
                                   &local_98,0);
  }
  goto LAB_00e83f84;
LAB_00e83e24:
  if (local_88 != 0) {
    if (uVar20 != 0) {
      lVar11 = 0;
      do {
        if (*(long *)(local_90 + lVar11) == 0) {
          *(undefined8 *)(local_90 + lVar11) = *(undefined8 *)((long)param_5 + lVar11);
        }
        lVar11 = lVar11 + 8;
      } while (lVar11 != ((ulong)(uVar20 - 1) + 1) * 8);
    }
    if ((char)param_4[1] == '\0') {
      local_98._0_5_ = (uint5)(uint)local_98;
      plVar15 = (long *)FUN_00e9b3a8(param_1,param_2,local_90,local_88,param_3,&local_98,0);
    }
    else {
      local_98 = (long *)CONCAT35(local_98._5_3_,0x100000000);
      local_98 = (long *)CONCAT44(local_98._4_4_,*param_4);
      plVar15 = (long *)FUN_00e9b3a8(param_1,param_2,local_90,local_88,param_3,&local_98,0);
    }
    goto LAB_00e83f84;
  }
  goto LAB_00e83f68;
}

