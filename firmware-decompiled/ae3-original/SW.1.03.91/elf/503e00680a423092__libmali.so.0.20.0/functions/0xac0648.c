// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00ac0648
// address: 0xac0648
// body: available
// range: 0xac0648-0xac1153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ac0648(long param_1,undefined8 param_2,uint param_3,char param_4,long *param_5)

{
  void *pvVar1;
  uint uVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  undefined1 *puVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  void *__s;
  long lVar12;
  undefined4 *puVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  code *pcVar17;
  undefined8 uVar18;
  int iVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  int iVar29;
  undefined1 **local_170;
  uint local_154 [3];
  void *local_148 [3];
  undefined1 *local_130;
  uint local_128;
  undefined4 local_124;
  undefined1 local_120 [32];
  undefined1 *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [32];
  undefined **local_d0;
  undefined8 local_c8;
  long *local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  uint local_90;
  undefined1 local_8c;
  long local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 auStack_60 [32];
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  local_b0 = *(undefined8 *)(param_1 + 0x90);
  local_a8 = *(undefined8 *)(param_1 + 0x88);
  local_b8 = *(long *)(*(long *)(param_1 + 0x248) + 0x28);
  local_130 = local_120;
  local_128 = 0;
  local_124 = 8;
  local_d0 = &PTR_LAB_013aa030;
  pcVar17 = *(code **)(**(long **)(*(long *)(param_1 + 0x248) + 0x10) + 0x28);
  local_154[0] = param_3;
  local_c8 = param_2;
  local_c0 = param_5;
  if (pcVar17 == (code *)&LAB_005bb2fc) {
    local_a0 = 0;
  }
  else {
    local_a0 = (*pcVar17)();
  }
  local_80 = auStack_60;
  local_90 = *(uint *)(param_5 + 1);
  local_40 = auStack_20;
  local_70 = 4;
  local_30 = 4;
  local_8c = 0;
  local_6c = 0;
  local_68 = 0;
  local_2c = 0;
  local_28 = 0;
  *(undefined ****)(local_b8 + 8) = &local_d0;
  local_98 = param_1 + 0x240;
  local_88 = param_1 + 0x120;
  local_78 = local_80;
  local_38 = local_40;
  FUN_00af7f88(*(undefined8 *)(param_1 + 0x398),&local_d0,DAT_013ecd50);
  uVar9 = *(uint *)(*(long *)(param_1 + 0x308) + 0xa8);
  *(undefined4 *)(param_1 + 0x6a38) = 0;
  uVar26 = (ulong)uVar9;
  if (*(uint *)(param_1 + 0x6a3c) < uVar26) {
    FUN_00ffe354(param_1 + 0x6a30,param_1 + 0x6a40,uVar26,4);
  }
  *(uint *)(param_1 + 0x6a38) = uVar9;
  __s = *(void **)(param_1 + 0x6a30);
  pvVar1 = (void *)((long)__s + uVar26 * 4);
  if (__s != pvVar1) {
    memset(__s,0xff,((long)pvVar1 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
  }
  if (local_154[0] != 0xffffffff) {
    lVar12 = *(long *)(param_1 + 0x5e20) + (ulong)local_154[0] * 0x60;
    uVar9 = *(uint *)(lVar12 + 0x28);
    if (uVar9 != 0) {
      uVar10 = uVar9 - 1 >> 6;
      uVar26 = 0;
      do {
        uVar15 = *(ulong *)(*(long *)(lVar12 + 0x18) + uVar26 * 8);
        uVar8 = (uint)uVar26;
        uVar26 = uVar15 & 0xffffffffffffffffU >> (~(uVar9 - 1) & 0x3f);
        if (uVar10 != uVar8) {
          uVar26 = uVar15;
        }
        if (uVar26 != 0) {
          uVar26 = (uVar26 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar26 & 0x5555555555555555) << 1;
          uVar26 = (uVar26 & 0xcccccccccccccccc) >> 2 | (uVar26 & 0x3333333333333333) << 2;
          uVar26 = (uVar26 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar26 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar26 = (uVar26 & 0xff00ff00ff00ff00) >> 8 | (uVar26 & 0xff00ff00ff00ff) << 8;
          uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
          uVar10 = (int)LZCOUNT(uVar26 >> 0x20 | uVar26 << 0x20) + uVar8 * 0x40;
          if (uVar10 != 0xffffffff) {
            iVar23 = 0;
            goto LAB_00ac1070;
          }
          break;
        }
        uVar26 = (ulong)(uVar8 + 1);
      } while (uVar8 + 1 <= uVar10);
    }
  }
LAB_00ac0810:
  if (param_4 != '\0') {
    lVar12 = *(long *)(param_1 + 0x5e20);
    uVar9 = *(uint *)(lVar12 + 0x28);
    if (uVar9 != 0) {
      uVar8 = uVar9 - 1 >> 6;
      uVar10 = 0;
      do {
        uVar15 = *(ulong *)(*(long *)(lVar12 + 0x18) + (ulong)uVar10 * 8);
        uVar26 = uVar15 & 0xffffffffffffffffU >> (~(uVar9 - 1) & 0x3f);
        if (uVar8 != uVar10) {
          uVar26 = uVar15;
        }
        if (uVar26 != 0) {
          uVar26 = (uVar26 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar26 & 0x5555555555555555) << 1;
          uVar26 = (uVar26 & 0xcccccccccccccccc) >> 2 | (uVar26 & 0x3333333333333333) << 2;
          uVar26 = (uVar26 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar26 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar26 = (uVar26 & 0xff00ff00ff00ff00) >> 8 | (uVar26 & 0xff00ff00ff00ff) << 8;
          uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
          uVar10 = (int)LZCOUNT(uVar26 >> 0x20 | uVar26 << 0x20) + uVar10 * 0x40;
          if (uVar10 != 0xffffffff) {
            iVar23 = 0;
            goto LAB_00ac0f5c;
          }
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 <= uVar8);
    }
  }
LAB_00ac081c:
  puVar6 = local_130;
  local_170 = &local_100;
  uVar9 = *(uint *)(*(long *)(*(long *)(param_1 + 0x390) + 0x28) + 0x70);
  uVar10 = (int)local_c0[1] - local_90;
  uVar26 = (ulong)local_128;
  lVar12 = FUN_00abfcec(param_1 + 0xa0,
                        *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                  ((ulong)uVar9 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8);
  uVar3 = *(undefined1 *)(lVar12 + 8);
  lVar12 = *(long *)(param_1 + 0x390);
  uVar15 = (ulong)*(uint *)(lVar12 + 0x120);
  lVar27 = *(long *)(lVar12 + 0x118);
  if (uVar15 != 0) {
    uVar25 = 0;
    do {
      while( true ) {
        uVar18 = 0;
        lVar12 = lVar27 + uVar25 * 0x28;
        uVar8 = *(uint *)(*(long *)(lVar27 + uVar25 * 0x28) + 0x30);
        uVar28 = (ulong)uVar8;
        if (*(char *)(lVar12 + 0x20) != '\0') break;
LAB_00ac0a28:
        if (*(char *)(lVar12 + 0x21) == '\0') goto LAB_00ac0a5c;
        iVar23 = 0;
        uVar2 = *(uint *)(*(long *)(param_1 + 0x6a30) +
                         (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x308) + 0x78) +
                                         (ulong)(uVar8 * 2 + 1) * 4) * 4);
joined_r0x00ac0958:
        if (uVar2 == 0xffffffff) goto LAB_00ac0a58;
        lVar16 = *(long *)(param_1 + 0x5e20) + (ulong)uVar2 * 0x60;
        lVar21 = *(long *)(lVar16 + 8);
        iVar29 = *(int *)(lVar16 + 4);
        if (lVar21 == 0) {
          puVar13 = &DAT_013f1858;
        }
        else {
          lVar22 = uVar28 * 0x18;
          puVar13 = (undefined4 *)(*(long *)(lVar21 + 0x200) + lVar22);
          if (*(int *)(*(long *)(lVar21 + 0x200) + lVar22) != *(int *)(lVar21 + 4)) {
            FUN_00b650e8(lVar21,uVar28);
            puVar13 = (undefined4 *)(*(long *)(lVar21 + 0x200) + lVar22);
          }
        }
        *(undefined4 **)(lVar16 + 0x10) = puVar13;
        if (iVar23 == 0 && iVar29 == 0) goto LAB_00ac0a5c;
        if (iVar23 == 0) {
          FUN_00b016e4(*(undefined8 *)(param_1 + 0x398),lVar12,iVar29,*(undefined8 *)(puVar13 + 4));
        }
        else {
          if (iVar29 == 0) goto LAB_00ac09f0;
          FUN_00b019f8(*(undefined8 *)(param_1 + 0x398),uVar8,iVar23,uVar18);
        }
LAB_00ac09fc:
        uVar25 = (ulong)((int)uVar25 + 1);
        if (uVar15 == uVar25) goto LAB_00ac0a90;
      }
      uVar2 = *(uint *)(*(long *)(param_1 + 0x6a30) +
                       (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x308) + 0x78) +
                                       (ulong)(uVar8 * 2) * 4) * 4);
      if (uVar2 == 0xffffffff) goto LAB_00ac0a28;
      lVar16 = *(long *)(param_1 + 0x5e20) + (ulong)uVar2 * 0x60;
      lVar21 = *(long *)(lVar16 + 8);
      iVar23 = *(int *)(lVar16 + 4);
      if (lVar21 == 0) {
        puVar13 = &DAT_013f1858;
      }
      else {
        lVar22 = uVar28 * 0x18;
        puVar13 = (undefined4 *)(*(long *)(lVar21 + 0x200) + lVar22);
        if (*(int *)(*(long *)(lVar21 + 0x200) + lVar22) != *(int *)(lVar21 + 4)) {
          FUN_00b650e8(lVar21,uVar28);
          puVar13 = (undefined4 *)(*(long *)(lVar21 + 0x200) + lVar22);
        }
      }
      *(undefined4 **)(lVar16 + 0x10) = puVar13;
      uVar18 = *(undefined8 *)(puVar13 + 2);
      if (*(char *)(lVar12 + 0x21) != '\0') {
        uVar2 = *(uint *)(*(long *)(param_1 + 0x6a30) +
                         (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x308) + 0x78) +
                                         (ulong)(uVar8 * 2 + 1) * 4) * 4);
        goto joined_r0x00ac0958;
      }
LAB_00ac0a58:
      if (iVar23 != 0) {
LAB_00ac09f0:
        FUN_00b01e5c(*(undefined8 *)(param_1 + 0x398),lVar12);
        goto LAB_00ac09fc;
      }
LAB_00ac0a5c:
      cVar7 = FUN_00af66d4(*(undefined8 *)(param_1 + 0x390),lVar12,uVar3);
      if (cVar7 == '\0') goto LAB_00ac09fc;
      FUN_00b01d04(*(undefined8 *)(param_1 + 0x398),lVar12);
      uVar25 = (ulong)((int)uVar25 + 1);
    } while (uVar15 != uVar25);
LAB_00ac0a90:
    lVar12 = *(long *)(param_1 + 0x390);
  }
  uVar8 = 0;
  FUN_005f5a08(local_148,lVar12 + 0x270);
  uVar15 = 0;
  if (uVar26 != 0) {
    do {
      lVar12 = 0;
      lVar27 = *(long *)(param_1 + 0x5e20) + (ulong)*(uint *)(puVar6 + uVar15 * 4) * 0x60;
      iVar23 = *(int *)(lVar27 + 0x38);
      lVar27 = *(long *)(lVar27 + 0x30);
      if (iVar23 != 0) {
        do {
          while( true ) {
            uVar2 = *(uint *)(lVar27 + lVar12 * 4);
            uVar15 = 1L << (uVar2 & 0x3f);
            uVar25 = *(ulong *)((long)local_148[0] + (ulong)(uVar2 >> 6) * 8);
            if ((uVar25 & uVar15) != 0) break;
LAB_00ac0ae4:
            lVar12 = lVar12 + 1;
            if (iVar23 == (int)lVar12) goto LAB_00ac0c6c;
          }
          *(ulong *)((long)local_148[0] + (ulong)(uVar2 >> 6) * 8) =
               uVar25 & (uVar15 ^ 0xffffffffffffffff);
          uVar18 = 0;
          lVar16 = *(long *)(param_1 + 0x6a30);
          lVar21 = *(long *)(*(long *)(param_1 + 0x308) + 0x78);
          uVar14 = *(uint *)(lVar16 + (ulong)*(uint *)(lVar21 + (ulong)(uVar2 * 2) * 4) * 4);
          if (uVar14 == 0xffffffff) {
            iVar29 = 0;
          }
          else {
            lVar16 = *(long *)(param_1 + 0x5e20) + (ulong)uVar14 * 0x60;
            lVar21 = *(long *)(lVar16 + 8);
            iVar29 = *(int *)(lVar16 + 4);
            if (lVar21 == 0) {
              puVar13 = &DAT_013f1858;
            }
            else {
              lVar22 = (ulong)uVar2 * 0x18;
              puVar13 = (undefined4 *)(*(long *)(lVar21 + 0x200) + lVar22);
              if (*(int *)(*(long *)(lVar21 + 0x200) + lVar22) != *(int *)(lVar21 + 4)) {
                FUN_00b650e8(lVar21,uVar2);
                puVar13 = (undefined4 *)(*(long *)(lVar21 + 0x200) + lVar22);
              }
            }
            *(undefined4 **)(lVar16 + 0x10) = puVar13;
            uVar18 = *(undefined8 *)(puVar13 + 2);
            lVar16 = *(long *)(param_1 + 0x6a30);
            lVar21 = *(long *)(*(long *)(param_1 + 0x308) + 0x78);
          }
          uVar20 = 0;
          uVar14 = *(uint *)(lVar16 + (ulong)*(uint *)(lVar21 + (ulong)(uVar2 * 2 + 1) * 4) * 4);
          if (uVar14 == 0xffffffff) {
            iVar19 = 0;
          }
          else {
            lVar16 = *(long *)(param_1 + 0x5e20) + (ulong)uVar14 * 0x60;
            lVar21 = *(long *)(lVar16 + 8);
            iVar19 = *(int *)(lVar16 + 4);
            if (lVar21 == 0) {
              puVar13 = &DAT_013f1858;
            }
            else {
              lVar22 = (ulong)uVar2 * 0x18;
              puVar13 = (undefined4 *)(*(long *)(lVar21 + 0x200) + lVar22);
              if (*(int *)(*(long *)(lVar21 + 0x200) + lVar22) != *(int *)(lVar21 + 4)) {
                FUN_00b650e8(lVar21,uVar2);
                puVar13 = (undefined4 *)(*(long *)(lVar21 + 0x200) + lVar22);
              }
            }
            *(undefined4 **)(lVar16 + 0x10) = puVar13;
            uVar20 = *(undefined8 *)(puVar13 + 4);
          }
          if (iVar19 == 0 && iVar29 == 0) goto LAB_00ac0ae4;
          lVar12 = lVar12 + 1;
          FUN_00b019f8(*(undefined8 *)(param_1 + 0x398),uVar2,iVar29,uVar18,iVar19,uVar20);
        } while (iVar23 != (int)lVar12);
      }
LAB_00ac0c6c:
      uVar8 = uVar8 + 1;
      uVar15 = (ulong)uVar8;
    } while (uVar26 != uVar15);
  }
  do {
    cVar7 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bb298,0x10);
    if (bVar4) {
      cVar7 = ExclusiveMonitorsStatus();
      DAT_013bb298 = DAT_013bb298 + 1;
    }
  } while (cVar7 != '\0');
  if (DAT_013bb29c == '\0') {
    FUN_01002ae4();
  }
  local_100 = local_f0;
  local_f8 = 0;
  local_f4 = 8;
  FUN_00afeb68(*(undefined8 *)(param_1 + 0x398),local_170);
  FUN_009f4040(*(undefined8 *)(param_1 + 0x318),uVar9,*local_c0 + (ulong)local_90 * 4,
               (ulong)*(uint *)(local_c0 + 1) - (ulong)local_90,*(undefined8 *)(param_1 + 0x90));
  FUN_00abd868(param_1 + 0x358,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x20),param_1 + 0x368);
  lVar12 = *(long *)(param_1 + 0x390);
  iVar23 = *(int *)(lVar12 + 0x120);
  iVar29 = *(int *)(lVar12 + 0x288);
  iVar5 = *(uint *)(local_c0 + 1) - local_90;
  iVar19 = *(int *)(lVar12 + 0x268);
  if (*(uint *)(local_c0 + 1) != local_90) {
    lVar12 = 0;
    iVar24 = 0;
    while( true ) {
      lVar27 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x90),
                            *(undefined4 *)(*local_c0 + (ulong)(local_90 + iVar24) * 4));
      if (*(int *)(*(long *)(param_1 + 0x358) + ((ulong)*(uint *)(lVar27 + 0x70) & 0x7fffffff) * 8)
          == 0) {
        if (*(uint *)(local_100 + lVar12) == 0) {
          FUN_00abe5ac(param_1,lVar27 + 0x70,4);
        }
        else if ((*(uint *)(local_100 + lVar12) < uVar10) &&
                (uVar9 = FUN_00af5994(*(undefined8 *)(param_1 + 0x390),lVar27),
                (uint)((iVar23 + iVar29) - iVar19) <= uVar9)) {
          FUN_00abe5ac(param_1,lVar27 + 0x70,3);
        }
      }
      if (iVar24 + 1 == iVar5) break;
      iVar24 = iVar24 + 1;
      lVar12 = lVar12 + 4;
    }
  }
  if (DAT_013f1ab8 != '\0') {
    FUN_00aa26ec(*(undefined8 *)(param_1 + 0x248),param_1,"After splitting live range around region"
                 ,1);
  }
  if (local_100 != local_f0) {
    free(local_100);
  }
  free(local_148[0]);
  FUN_00abfdf8(&local_d0);
  if (local_130 != local_120) {
    free(local_130);
  }
  return 0;
LAB_00ac1070:
  if (*(int *)(*(long *)(param_1 + 0x6a30) + (ulong)uVar10 * 4) == -1) {
    *(uint *)(*(long *)(param_1 + 0x6a30) + (ulong)uVar10 * 4) = local_154[0];
    iVar23 = iVar23 + 1;
    uVar9 = *(uint *)(lVar12 + 0x28);
  }
  uVar10 = uVar10 + 1;
  if (uVar10 == uVar9) goto LAB_00ac1110;
  uVar8 = uVar10 >> 6;
  uVar2 = uVar9 - 1 >> 6;
  if (uVar2 < uVar8) goto LAB_00ac1110;
  uVar26 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar10 & 0x3f)) & 0x3f));
  uVar14 = uVar8;
  if ((uVar10 & 0x3f) == 0) {
    uVar26 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar25 = *(ulong *)(*(long *)(lVar12 + 0x18) + (ulong)uVar14 * 8);
    uVar15 = uVar25 & uVar26;
    if (uVar8 != uVar14) {
      uVar15 = uVar25;
    }
    uVar25 = uVar15 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar9 - 1 & 0x3f)) & 0x3f);
    if (uVar2 != uVar14) {
      uVar25 = uVar15;
    }
    if (uVar25 != 0) break;
    uVar14 = uVar14 + 1;
    if (uVar2 < uVar14) goto LAB_00ac1110;
  }
  uVar26 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
  uVar26 = (uVar26 & 0xcccccccccccccccc) >> 2 | (uVar26 & 0x3333333333333333) << 2;
  uVar26 = (uVar26 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar26 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar26 = (uVar26 & 0xff00ff00ff00ff00) >> 8 | (uVar26 & 0xff00ff00ff00ff) << 8;
  uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
  uVar10 = (int)LZCOUNT(uVar26 >> 0x20 | uVar26 << 0x20) + uVar14 * 0x40;
  if (uVar10 == 0xffffffff) goto LAB_00ac1110;
  goto LAB_00ac1070;
LAB_00ac1110:
  if (iVar23 != 0) {
    FUN_005f7ce4(&local_130,local_154);
    uVar11 = FUN_00af5fd8(*(undefined8 *)(param_1 + 0x398));
    *(undefined4 *)(lVar12 + 4) = uVar11;
  }
  goto LAB_00ac0810;
LAB_00ac0f5c:
  if (*(int *)(*(long *)(param_1 + 0x6a30) + (ulong)uVar10 * 4) == -1) {
    *(undefined4 *)(*(long *)(param_1 + 0x6a30) + (ulong)uVar10 * 4) = 0;
    iVar23 = iVar23 + 1;
    uVar9 = *(uint *)(lVar12 + 0x28);
  }
  uVar10 = uVar10 + 1;
  if (uVar10 == uVar9) goto LAB_00ac0ffc;
  uVar8 = uVar10 >> 6;
  uVar2 = uVar9 - 1 >> 6;
  if (uVar2 < uVar8) goto LAB_00ac0ffc;
  uVar26 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar10 & 0x3f)) & 0x3f));
  uVar14 = uVar8;
  if ((uVar10 & 0x3f) == 0) {
    uVar26 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar25 = *(ulong *)(*(long *)(lVar12 + 0x18) + (ulong)uVar14 * 8);
    uVar15 = uVar25 & uVar26;
    if (uVar8 != uVar14) {
      uVar15 = uVar25;
    }
    uVar25 = uVar15 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar9 - 1 & 0x3f)) & 0x3f);
    if (uVar2 != uVar14) {
      uVar25 = uVar15;
    }
    if (uVar25 != 0) break;
    uVar14 = uVar14 + 1;
    if (uVar2 < uVar14) goto LAB_00ac0ffc;
  }
  uVar26 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
  uVar26 = (uVar26 & 0xcccccccccccccccc) >> 2 | (uVar26 & 0x3333333333333333) << 2;
  uVar26 = (uVar26 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar26 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar26 = (uVar26 & 0xff00ff00ff00ff00) >> 8 | (uVar26 & 0xff00ff00ff00ff) << 8;
  uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
  uVar10 = (int)LZCOUNT(uVar26 >> 0x20 | uVar26 << 0x20) + uVar14 * 0x40;
  if (uVar10 == 0xffffffff) goto LAB_00ac0ffc;
  goto LAB_00ac0f5c;
LAB_00ac0ffc:
  if (iVar23 != 0) {
    local_100 = (undefined1 *)((ulong)local_100 & 0xffffffff00000000);
    FUN_005f7ce4(&local_130);
    uVar11 = FUN_00af5fd8(*(undefined8 *)(param_1 + 0x398));
    *(undefined4 *)(lVar12 + 4) = uVar11;
  }
  goto LAB_00ac081c;
}

