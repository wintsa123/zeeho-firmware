// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_008d4934
// address: 0x8d4934
// body: available
// range: 0x8d4934-0x8d53ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008d4934(undefined8 *param_1,long param_2,undefined1 param_3,undefined1 param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ushort *puVar5;
  undefined4 uVar6;
  ushort uVar7;
  short sVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  ulong uVar16;
  ushort *puVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  ulong *puVar21;
  code *pcVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  ushort *puVar26;
  long lVar27;
  uint uVar28;
  ushort *puVar29;
  uint uVar30;
  ulong *puVar31;
  ulong uVar32;
  undefined8 uVar33;
  undefined8 local_40;
  ulong *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar30 = ~(int)*(short *)(param_2 + 0x18);
  if ((uVar30 - 7 < 2) || (uVar30 == 10)) {
    FUN_008d1f84(param_1,param_2,param_5,param_3,param_4);
    return;
  }
  if (uVar30 == 0xb) {
    FUN_008d2cac(param_1,param_2,param_5);
    return;
  }
  if (uVar30 == 0xe) {
    FUN_008d33d4(param_1,param_2,param_5,param_3,param_4);
    return;
  }
  if (uVar30 == 9) {
    return;
  }
  puVar29 = (ushort *)0x0;
  lVar3 = *(long *)(param_1[2] + 8) + (ulong)uVar30 * 0x40;
  uVar11 = FUN_008cf54c(param_2);
  uVar28 = (uint)*(byte *)(lVar3 + 4);
  if ((uVar30 - 0x13 & 0xfffffffd) == 0) {
    uVar15 = 0xd;
    if (uVar30 == 0x15) {
      lVar23 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0xa0) + 0x50);
      uVar28 = uVar11;
      if (*(uint *)(lVar23 + 0x20) < 0x41) {
        uVar15 = *(undefined8 *)(lVar23 + 0x18);
      }
      else {
        uVar15 = **(undefined8 **)(lVar23 + 0x18);
      }
    }
    puVar29 = (ushort *)0x0;
    pcVar22 = *(code **)(*(long *)param_1[4] + 0x570);
    if (pcVar22 != (code *)&LAB_0062b250) {
      puVar29 = (ushort *)(*pcVar22)((long *)param_1[4],uVar15);
    }
  }
  uVar7 = *(ushort *)(param_2 + 0x38);
  uVar30 = (uint)uVar7;
  if (uVar7 != 0) {
    uVar24 = uVar7 - 1;
    lVar23 = *(long *)(param_2 + 0x20);
    if (*(char *)(*(long *)(*(long *)(lVar23 + (ulong)uVar24 * 0x28) + 0x28) +
                 (ulong)*(uint *)(lVar23 + (ulong)uVar24 * 0x28 + 8) * 0x10) == 'x') {
      uVar14 = uVar30;
      do {
        uVar30 = uVar24;
        if (uVar30 == 0) goto LAB_008d4adc;
        lVar19 = (ulong)(uVar14 - 2) * 0x28;
        uVar24 = uVar30 - 1;
        uVar14 = uVar30;
      } while (*(char *)(*(long *)(*(long *)(lVar23 + lVar19) + 0x28) +
                        (ulong)*(uint *)(lVar23 + lVar19 + 8) * 0x10) == 'x');
    }
    uVar14 = uVar30;
    if (*(char *)(*(long *)(*(long *)(lVar23 + (ulong)uVar24 * 0x28) + 0x28) +
                 (ulong)*(uint *)(lVar23 + (ulong)uVar24 * 0x28 + 8) * 0x10) == '\x01') {
      uVar14 = uVar24;
      uVar30 = uVar24;
    }
    while (*(ushort *)(lVar3 + 2) - uVar28 < uVar14) {
      uVar14 = uVar14 - 1;
      lVar19 = *(long *)(lVar23 + (ulong)uVar14 * 0x28);
      sVar8 = *(short *)(lVar19 + 0x18);
      if ((sVar8 != 9) && ((sVar8 != 8 || (*(int *)(lVar19 + 0x4c) < 1)))) break;
    }
  }
LAB_008d4adc:
  bVar9 = false;
  if (uVar28 < uVar11) {
    bVar9 = *(long *)(lVar3 + 0x20) != 0;
  }
  uVar15 = *param_1;
  local_38 = (ulong *)FUN_00a510d4(uVar15,lVar3,param_2 + 0x40,0);
  local_40 = uVar15;
  if (uVar11 != 0) {
    FUN_008d07c4(param_1,param_2,&local_40,lVar3,param_3,param_4,param_5);
    uVar7 = *(ushort *)(param_2 + 0x48);
    if ((uVar7 >> 6 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x40;
    }
    if ((uVar7 >> 7 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x80;
    }
    if ((uVar7 >> 4 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x10;
    }
    if ((uVar7 >> 5 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x20;
    }
    if ((uVar7 >> 9 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x100;
    }
    if ((uVar7 >> 10 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x200;
    }
    if ((uVar7 >> 0xb & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x400;
    }
    if ((uVar7 >> 1 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x800;
    }
    if ((uVar7 >> 2 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x1000;
    }
    if ((uVar7 >> 3 & 1) != 0) {
      *(ushort *)((long)local_38 + 0x36) = *(ushort *)((long)local_38 + 0x36) | 0x2000;
    }
  }
  uVar24 = uVar28 - uVar11;
  if (uVar28 <= uVar11) {
    uVar24 = 0;
  }
  if (uVar24 != uVar30) {
    iVar18 = uVar28 - uVar24;
    do {
      iVar2 = uVar24 + iVar18;
      puVar4 = (undefined8 *)(*(long *)(param_2 + 0x20) + (ulong)uVar24 * 0x28);
      uVar24 = uVar24 + 1;
      FUN_008d1744(param_1,&local_40,*puVar4,puVar4[1],iVar2,lVar3,param_5,0,param_3,param_4);
    } while (uVar24 != uVar30);
  }
  if (puVar29 != (ushort *)0x0) {
    uVar24 = (uint)*puVar29;
    uVar30 = 0;
    if (*puVar29 != 0) {
      do {
        uVar30 = uVar30 + 1;
        local_30 = (undefined8 *)CONCAT44(uVar24,0x43000000);
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_00a5f49c(local_38,local_40,&local_30);
        uVar24 = (uint)puVar29[uVar30];
      } while (uVar24 != 0);
    }
  }
  iVar18 = *(int *)(param_2 + 0x58);
  if (iVar18 == 0) {
    lVar23 = 0;
    uVar20 = 0;
  }
  else if (iVar18 == 1) {
    uVar20 = param_2 + 0x50;
    lVar23 = 1;
  }
  else {
    lVar23 = (long)iVar18;
    uVar20 = *(ulong *)(param_2 + 0x50) & 0xfffffffffffffff8;
  }
  FUN_00a59054(local_38,local_40,uVar20,lVar23);
  puVar21 = local_38;
  puVar31 = (ulong *)param_1[6];
  FUN_00a240d8(param_1[5] + 0x10,local_38);
  uVar20 = *puVar31;
  puVar21[1] = (ulong)puVar31;
  *puVar21 = *puVar21 & 7 | uVar20 & 0xfffffffffffffff8;
  *(ulong **)((uVar20 & 0xfffffffffffffff8) + 8) = puVar21;
  *puVar31 = (ulong)puVar21 | *puVar31 & 7;
  local_28 = 0x800000000;
  local_30 = &local_20;
  if ((!bVar9) || (uVar11 <= uVar28)) {
    if (*(char *)(*(long *)(param_2 + 0x28) + (ulong)(*(ushort *)(param_2 + 0x3a) - 1) * 0x10) ==
        'x') {
      plVar12 = *(long **)(param_2 + 0x30);
      uVar20 = 0;
      if (plVar12 != (long *)0x0) {
        do {
          iVar18 = (int)uVar20;
          if (*(char *)(*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10) == 'x') {
            lVar23 = plVar12[2];
            if (lVar23 != 0) {
              uVar30 = (uint)*(short *)(lVar23 + 0x18);
              if (*(short *)(lVar23 + 0x18) == 0x30) goto LAB_008d5270;
LAB_008d4fb8:
              if (uVar30 != 0x2f) {
                puVar29 = *(ushort **)(*(long *)(param_1[2] + 8) + (ulong)~uVar30 * 0x40 + 0x18);
                if ((puVar29 == (ushort *)0x0) || (*puVar29 == 0)) {
                  uVar32 = 0;
                  uVar20 = uVar20 & 0xffffffff;
                }
                else {
                  uVar16 = 0;
                  do {
                    uVar16 = (ulong)((int)uVar16 + 1);
                  } while (puVar29[uVar16] != 0);
                  uVar20 = uVar20 & 0xffffffff;
                  uVar32 = (long)(uVar16 * 2) >> 1;
                  if ((local_28 >> 0x20) - uVar20 < uVar32) {
                    FUN_00ffe354(&local_30,&local_20,uVar32 + uVar20,4);
                    uVar20 = local_28 & 0xffffffff;
                  }
                  lVar19 = uVar20 * 4;
                  puVar5 = (ushort *)((long)local_30 + lVar19);
                  if (uVar32 != 0) {
                    if ((puVar29 < (ushort *)((long)local_30 + (uVar20 + uVar32) * 4) &&
                         puVar5 < puVar29 + uVar16) || (uVar32 < 0xd)) {
                      uVar20 = 0;
                      do {
                        *(uint *)(puVar5 + uVar20 * 2) = (uint)puVar29[uVar20];
                        uVar20 = uVar20 + 1;
                      } while (uVar20 != uVar32);
                    }
                    else {
                      uVar20 = -((ulong)puVar5 >> 2 & 3) & 3;
                      if (uVar32 < uVar20) {
                        uVar20 = uVar32;
                      }
                      puVar17 = puVar5;
                      puVar26 = puVar29;
                      uVar16 = uVar32;
                      if (uVar20 != 0) {
                        puVar26 = puVar29 + 1;
                        *(uint *)((long)local_30 + lVar19) = (uint)*puVar29;
                        puVar17 = puVar5 + 2;
                        uVar16 = uVar32 - 1;
                        if (uVar20 != 1) {
                          *(uint *)(puVar5 + 2) = (uint)puVar29[1];
                          puVar26 = puVar29 + 2;
                          puVar17 = puVar5 + 4;
                          uVar16 = uVar32 - 2;
                          if (uVar20 == 3) {
                            puVar26 = puVar29 + 3;
                            *(uint *)(puVar5 + 4) = (uint)puVar29[2];
                            uVar16 = uVar32 - 3;
                            puVar17 = puVar5 + 6;
                          }
                        }
                      }
                      uVar1 = ((uVar32 - uVar20) - 8 >> 3) + 1;
                      uVar25 = 0;
                      puVar21 = (ulong *)((long)local_30 + lVar19 + uVar20 * 4);
                      puVar29 = puVar29 + uVar20;
                      do {
                        uVar33 = *(undefined8 *)(puVar29 + 4);
                        uVar15 = *(undefined8 *)puVar29;
                        uVar25 = uVar25 + 1;
                        puVar21[1] = (ulong)CONCAT24((short)((ulong)uVar15 >> 0x30),
                                                     (uint)(ushort)((ulong)uVar15 >> 0x20));
                        *puVar21 = (ulong)CONCAT24((short)((ulong)uVar15 >> 0x10),
                                                   (uint)(ushort)uVar15);
                        puVar21[3] = (ulong)CONCAT24((short)((ulong)uVar33 >> 0x30),
                                                     (uint)(ushort)((ulong)uVar33 >> 0x20));
                        puVar21[2] = (ulong)(CONCAT24((short)((ulong)uVar33 >> 0x10),(int)uVar33) &
                                            0xffff0000ffff);
                        puVar21 = puVar21 + 4;
                        puVar29 = puVar29 + 8;
                      } while (uVar25 < uVar1);
                      lVar19 = uVar16 + uVar1 * -8;
                      if (((((uVar1 * 8 != uVar32 - uVar20) &&
                            (*(uint *)(puVar17 + uVar1 * 0x10) = (uint)puVar26[uVar1 * 8],
                            lVar19 != 1)) &&
                           (*(uint *)(puVar17 + uVar1 * 0x10 + 2) = (uint)puVar26[uVar1 * 8 + 1],
                           lVar19 != 2)) &&
                          ((*(uint *)(puVar17 + uVar1 * 0x10 + 4) = (uint)puVar26[uVar1 * 8 + 2],
                           lVar19 != 3 &&
                           (*(uint *)(puVar17 + uVar1 * 0x10 + 6) = (uint)puVar26[uVar1 * 8 + 3],
                           lVar19 != 4)))) &&
                         ((*(uint *)(puVar17 + uVar1 * 0x10 + 8) = (uint)puVar26[uVar1 * 8 + 4],
                          lVar19 != 5 &&
                          (*(uint *)(puVar17 + uVar1 * 0x10 + 10) = (uint)puVar26[uVar1 * 8 + 5],
                          lVar19 != 6)))) {
                        *(uint *)(puVar17 + uVar1 * 0x10 + 0xc) = (uint)puVar26[uVar1 * 8 + 6];
                      }
                    }
                    uVar20 = local_28 & 0xffffffff;
                  }
                }
                uVar20 = uVar20 + uVar32;
                local_28 = CONCAT44(local_28._4_4_,(int)uVar20);
                if (*(ushort *)(lVar23 + 0x38) != 0) {
                  lVar19 = 0;
                  lVar27 = (ulong)(*(ushort *)(lVar23 + 0x38) - 1) * 0x28 + 0x28;
                  do {
                    while ((lVar13 = *(long *)(*(long *)(lVar23 + 0x20) + lVar19),
                           *(short *)(lVar13 + 0x18) != 8 ||
                           (iVar18 = *(int *)(lVar13 + 0x4c), iVar18 < 1))) {
                      lVar19 = lVar19 + 0x28;
                      if (lVar19 == lVar27) goto LAB_008d522c;
                    }
                    if (local_28._4_4_ <= (uint)uVar20) {
                      FUN_00ffe354(&local_30,&local_20,0,4);
                      uVar20 = local_28 & 0xffffffff;
                    }
                    lVar19 = lVar19 + 0x28;
                    *(int *)((long)local_30 + (uVar20 & 0xffffffff) * 4) = iVar18;
                    uVar20 = (local_28 & 0xffffffff) + 1;
                    local_28 = CONCAT44(local_28._4_4_,(int)uVar20);
                  } while (lVar19 != lVar27);
                }
              }
LAB_008d522c:
              do {
                iVar18 = (int)uVar20;
                plVar12 = *(long **)(lVar23 + 0x30);
                while( true ) {
                  if (plVar12 == (long *)0x0) goto LAB_008d4d58;
                  if (*(char *)(*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10)
                      == 'x') break;
                  plVar12 = (long *)plVar12[4];
                }
                lVar23 = plVar12[2];
                if (lVar23 == 0) break;
                uVar30 = (uint)*(short *)(lVar23 + 0x18);
                if (uVar30 != 0x30) goto LAB_008d4fb8;
LAB_008d5270:
                uVar6 = *(undefined4 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0x28) + 0x4c);
                if (local_28._4_4_ <= (uint)uVar20) {
                  FUN_00ffe354(&local_30,&local_20,0,4);
                  uVar20 = local_28 & 0xffffffff;
                }
                *(undefined4 *)((long)local_30 + (uVar20 & 0xffffffff) * 4) = uVar6;
                uVar20 = (local_28 & 0xffffffff) + 1;
                local_28 = CONCAT44(local_28._4_4_,(int)uVar20);
              } while( true );
            }
            break;
          }
          plVar12 = (long *)plVar12[4];
joined_r0x008d4f70:
        } while (plVar12 != (long *)0x0);
        goto LAB_008d4d58;
      }
    }
  }
  else {
    uVar32 = 0;
    uVar20 = (ulong)((uVar11 - 1) - uVar28) + 1;
    do {
      while( true ) {
        iVar18 = uVar28 + (int)uVar32;
        uVar16 = uVar32 & 0xffffffff;
        uVar32 = uVar32 + 1;
        uVar30 = (uint)*(ushort *)(*(long *)(lVar3 + 0x20) + uVar16 * 2);
        cVar10 = FUN_007c9144(param_2,iVar18);
        if (cVar10 == '\0') break;
        if (local_28._4_4_ <= (uint)local_28) {
          FUN_00ffe354(&local_30,&local_20,0,4);
        }
        *(uint *)((long)local_30 + (ulong)(uint)local_28 * 4) = uVar30;
        local_28 = CONCAT44(local_28._4_4_,(int)local_28 + 1);
        FUN_008cf5b8(param_1,param_2,iVar18,param_3,param_4,uVar30,param_5);
        if (uVar32 == uVar20) goto LAB_008d4d38;
      }
    } while (uVar32 != uVar20);
LAB_008d4d38:
    uVar20 = local_28 & 0xffffffff;
    iVar18 = (uint)local_28;
    if (*(char *)(*(long *)(param_2 + 0x28) + (ulong)(*(ushort *)(param_2 + 0x3a) - 1) * 0x10) ==
        'x') {
      plVar12 = *(long **)(param_2 + 0x30);
      goto joined_r0x008d4f70;
    }
LAB_008d4d58:
    if (iVar18 != 0) {
      FUN_00a60568(local_38,local_30,iVar18,param_1[3]);
      uVar30 = (uint)*(undefined8 *)(lVar3 + 8);
      goto LAB_008d4d74;
    }
  }
  if ((*(long *)(lVar3 + 0x20) != 0) ||
     (uVar30 = (uint)*(undefined8 *)(lVar3 + 8), (uVar30 >> 1 & 1) != 0)) {
    FUN_00a60568(local_38,local_30,0,param_1[3]);
    uVar30 = (uint)*(undefined8 *)(lVar3 + 8);
  }
LAB_008d4d74:
  if ((uVar30 >> 0x19 & 1) != 0) {
    (**(code **)(*(long *)param_1[4] + 0x628))((long *)param_1[4],local_38,param_2);
  }
  if (local_30 != &local_20) {
    free(local_30);
  }
  return;
}

