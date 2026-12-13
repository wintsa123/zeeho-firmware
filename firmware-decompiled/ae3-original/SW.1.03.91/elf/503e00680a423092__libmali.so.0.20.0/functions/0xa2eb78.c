// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_00a2eb78
// address: 0xa2eb78
// body: available
// range: 0xa2eb78-0xa2eebb inclusive
// range: 0xa2efa0-0xa2fe8f inclusive
// range: 0xa2fecc-0xa3001f inclusive
// range: 0xa30030-0xa300f3 inclusive
// range: 0xa3016c-0xa30173 inclusive
// range: 0xa3018c-0xa301f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a2fef8) */

void FUN_00a2eb78(long *param_1,undefined *param_2)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  allocator *paVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined **ppuVar18;
  undefined **ppuVar19;
  char *pcVar20;
  undefined4 *puVar21;
  long lVar22;
  long lVar23;
  undefined **ppuVar24;
  undefined **ppuVar25;
  uint uVar26;
  long *plVar27;
  int iVar28;
  ulong uVar29;
  uint uVar30;
  long lVar31;
  long *plVar32;
  undefined *puVar33;
  undefined1 auVar34 [16];
  string *psStack_c8;
  undefined4 auStack_a0 [2];
  undefined1 *local_98;
  undefined1 *puStack_90;
  undefined *puStack_88;
  undefined **ppuStack_80;
  undefined **ppuStack_78;
  char *pcStack_70;
  double dStack_68;
  undefined **ppuStack_60;
  undefined2 *puStack_58;
  long lStack_50;
  undefined2 *puStack_48;
  undefined4 uStack_40;
  undefined1 **ppuStack_38;
  undefined **local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  undefined4 local_10;
  undefined ***local_8;
  
  iVar11 = DAT_013f4900;
  lVar31 = *(long *)param_1[1];
  local_98 = &DAT_0140e830;
  uVar30 = (uint)param_2;
  if (DAT_013f4900 != 0) {
    ppuVar18 = (undefined **)param_1[3];
    if (ppuVar18 == (undefined **)0x0) {
      lVar7 = *(long *)(lVar31 + 0x70);
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xa30174);
        (*pcVar3)();
      }
      uVar15 = *(long *)(lVar7 + 0x70) + 0x140;
      uVar29 = *(ulong *)(*(long *)(lVar7 + 0x70) + 0x148);
      if (uVar29 != uVar15) {
        ppuVar18 = (undefined **)0x0;
        do {
          if (lVar7 != 0) {
            uVar5 = 0xffffffff;
            lVar23 = *(long *)(lVar7 + 0x90);
            if (*(int *)(lVar7 + 0xa0) != 0) {
              uVar6 = *(int *)(lVar7 + 0xa0) - 1;
              uVar14 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) & uVar6);
              lVar22 = uVar14 * 0x10;
              if (uVar29 == *(ulong *)(lVar23 + lVar22)) {
LAB_00a2ec2c:
                uVar5 = *(undefined4 *)(lVar23 + lVar22 + 8);
              }
              else if (*(ulong *)(lVar23 + lVar22) != 0xfffffffffffffff8) {
                iVar28 = 1;
                do {
                  uVar26 = (int)uVar14 + iVar28;
                  iVar28 = iVar28 + 1;
                  uVar14 = (ulong)(uVar26 & uVar6);
                  lVar22 = uVar14 * 0x10;
                  if (uVar29 == *(ulong *)(lVar23 + lVar22)) goto LAB_00a2ec2c;
                } while (*(ulong *)(lVar23 + lVar22) != 0xfffffffffffffff8);
                uVar5 = 0xffffffff;
              }
            }
            local_30 = (undefined **)CONCAT44(local_30._4_4_,uVar5);
            ppuVar18 = (undefined **)FUN_00d53074(lVar7,&local_30);
            if (ppuVar18 <= (undefined **)param_1[3]) {
              ppuVar18 = (undefined **)param_1[3];
            }
          }
          param_1[3] = (long)ppuVar18;
          uVar29 = *(ulong *)(uVar29 + 8);
          if (uVar29 == uVar15) goto LAB_00a2ec64;
          lVar7 = *(long *)(lVar31 + 0x70);
        } while( true );
      }
LAB_00a2ec6c:
      uVar5 = 0xffffffff;
      lVar31 = *(long *)(lVar7 + 0x90);
      if (*(int *)(lVar7 + 0xa0) != 0) {
        uVar6 = *(int *)(lVar7 + 0xa0) - 1;
        uVar15 = (ulong)(uVar6 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar30 >> 9));
        lVar23 = uVar15 * 0x10;
        if (param_2 == *(undefined **)(lVar31 + lVar23)) {
LAB_00a2eca0:
          uVar5 = *(undefined4 *)(lVar31 + lVar23 + 8);
        }
        else if (*(undefined **)(lVar31 + lVar23) != (undefined *)0xfffffffffffffff8) {
          iVar28 = 1;
          do {
            uVar26 = (int)uVar15 + iVar28;
            iVar28 = iVar28 + 1;
            uVar15 = (ulong)(uVar26 & uVar6);
            lVar23 = uVar15 * 0x10;
            if (param_2 == *(undefined **)(lVar31 + lVar23)) goto LAB_00a2eca0;
          } while (*(undefined **)(lVar31 + lVar23) != (undefined *)0xfffffffffffffff8);
          uVar5 = 0xffffffff;
        }
      }
      local_30 = (undefined **)CONCAT44(local_30._4_4_,uVar5);
      uVar15 = FUN_00d53074(lVar7,&local_30);
      ppuVar18 = (undefined **)param_1[3];
    }
    else {
LAB_00a2ec64:
      lVar7 = *(long *)(lVar31 + 0x70);
      if (lVar7 != 0) goto LAB_00a2ec6c;
      uVar15 = 0;
    }
    local_30 = ppuVar18;
    uVar5 = FUN_00fe35e4(iVar11,100);
    uVar29 = FUN_00fe340c(&local_30,uVar5);
    if (uVar29 <= uVar15) {
      local_18 = (char *)0x0;
      local_10 = 1;
      local_30 = &PTR_FUN_01396850;
      local_8 = (undefined ***)&local_98;
      local_20 = (char *)0x0;
      local_28 = (char *)0x0;
      FUN_005debd0(&local_30,"color=\"red\"");
      if (local_18 != local_28) {
        FUN_0101f120(&local_30);
      }
      FUN_0101eb04(&local_30);
    }
  }
  uVar8 = FUN_005debd0(*param_1,"\tNode");
  uVar8 = FUN_0101f0d8(uVar8,param_2);
  FUN_005debd0(uVar8," [shape=record,");
  if (*(long *)(local_98 + -0x18) != 0) {
    uVar8 = FUN_0101f278(*param_1);
    FUN_005debd0(uVar8,&DAT_011b5b90);
  }
  FUN_005debd0(*param_1,"label=\"{");
  lVar31 = *param_1;
  lVar7 = *(long *)param_1[1];
  puStack_88 = param_2;
  if ((char)param_1[2] == '\0') {
    lVar23 = *(long *)(param_2 + 0x38);
    if (param_1[4] == 0) {
LAB_00a2fb50:
      param_1[4] = lVar23;
      ppuVar18 = *(undefined ***)(lVar23 + 0x148);
      if (ppuVar18 != (undefined **)(lVar23 + 0x140)) {
        iVar11 = 0;
        do {
          uVar6 = *(uint *)(param_1 + 7);
          lVar22 = param_1[5];
          ppuStack_60 = ppuVar18;
          if (uVar6 == 0) {
LAB_00a2fbb8:
            uVar6 = uVar6 * 2;
LAB_00a2fbc0:
            FUN_009b1c34(param_1 + 5,uVar6);
            FUN_00a2cfb8(param_1 + 5,&ppuStack_60,(allocator *)&local_30);
            iVar28 = (int)param_1[6] + 1;
            ppuVar25 = local_30;
LAB_00a2fc2c:
            *(int *)(param_1 + 6) = iVar28;
            if (*ppuVar25 != (undefined *)0xfffffffffffffff8) {
              *(int *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + -1;
            }
            *ppuVar25 = (undefined *)ppuStack_60;
            *(undefined4 *)(ppuVar25 + 1) = 0;
            ppuVar19 = ppuVar25;
          }
          else {
            uVar15 = (ulong)(((uint)((ulong)ppuVar18 >> 4) & 0xfffffff ^ (uint)ppuVar18 >> 9) &
                            uVar6 - 1);
            ppuVar25 = (undefined **)(lVar22 + uVar15 * 0x10);
            ppuVar24 = *(undefined ***)(lVar22 + uVar15 * 0x10);
            ppuVar19 = ppuVar25;
            if (ppuVar18 != ppuVar24) {
              if (ppuVar24 != (undefined **)0xfffffffffffffff8) {
                iVar28 = 1;
                ppuVar25 = (undefined **)0x0;
                do {
                  if ((ppuVar25 == (undefined **)0x0) &&
                     (ppuVar24 == (undefined **)0xfffffffffffffff0)) {
                    ppuVar25 = ppuVar19;
                  }
                  uVar26 = (int)uVar15 + iVar28;
                  iVar28 = iVar28 + 1;
                  uVar15 = (ulong)(uVar26 & uVar6 - 1);
                  ppuVar19 = (undefined **)(lVar22 + uVar15 * 0x10);
                  ppuVar24 = *(undefined ***)(lVar22 + uVar15 * 0x10);
                  if (ppuVar18 == ppuVar24) goto LAB_00a2fb94;
                } while (ppuVar24 != (undefined **)0xfffffffffffffff8);
                if (ppuVar25 == (undefined **)0x0) {
                  ppuVar25 = ppuVar19;
                }
              }
              iVar28 = (int)param_1[6] + 1;
              if (uVar6 * 3 <= (uint)(iVar28 * 4)) goto LAB_00a2fbb8;
              if ((uVar6 - *(int *)((long)param_1 + 0x34)) - iVar28 <= uVar6 >> 3)
              goto LAB_00a2fbc0;
              goto LAB_00a2fc2c;
            }
          }
LAB_00a2fb94:
          *(int *)(ppuVar19 + 1) = iVar11;
          iVar11 = iVar11 + 1;
          ppuVar18 = (undefined **)ppuVar18[1];
        } while (ppuVar18 != (undefined **)(lVar23 + 0x140));
      }
    }
    else if (lVar23 != param_1[4]) {
      iVar11 = (int)param_1[6];
      if (iVar11 == 0) {
        if (*(int *)((long)param_1 + 0x34) != 0) {
          uVar6 = *(uint *)(param_1 + 7);
          uVar15 = (ulong)uVar6;
          if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00a2fb20;
          operator_delete((void *)param_1[5]);
          *(undefined4 *)(param_1 + 7) = 0;
          param_1[5] = 0;
          *(undefined4 *)(param_1 + 6) = 0;
          *(undefined4 *)((long)param_1 + 0x34) = 0;
        }
      }
      else {
        uVar6 = *(uint *)(param_1 + 7);
        uVar15 = (ulong)uVar6;
        if (((uint)(iVar11 * 4) < uVar6) && (0x40 < uVar6)) {
          if ((iVar11 + -1 == 0) ||
             (uVar26 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar11 + -1) & 0x1f), (int)uVar26 < 0x41))
          {
            uVar26 = 0x40;
          }
          else if (uVar6 == uVar26) {
            *(undefined4 *)(param_1 + 6) = 0;
            *(undefined4 *)((long)param_1 + 0x34) = 0;
            puVar17 = (undefined8 *)param_1[5];
            puVar9 = puVar17 + uVar15 * 2;
            for (; puVar17 != puVar9; puVar17 = puVar17 + 2) {
              if (puVar17 != (undefined8 *)0x0) {
                *puVar17 = 0xfffffffffffffff8;
              }
            }
            goto LAB_00a2fb50;
          }
          operator_delete((void *)param_1[5]);
          uVar6 = (uVar26 << 2) / 3 + 1;
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          lVar22 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
          *(int *)(param_1 + 7) = (int)lVar22;
          puVar17 = operator_new(lVar22 * 0x10);
          *(undefined4 *)(param_1 + 6) = 0;
          param_1[5] = (long)puVar17;
          *(undefined4 *)((long)param_1 + 0x34) = 0;
          puVar9 = puVar17 + (ulong)*(uint *)(param_1 + 7) * 2;
          for (; puVar17 != puVar9; puVar17 = puVar17 + 2) {
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = 0xfffffffffffffff8;
            }
          }
        }
        else {
LAB_00a2fb20:
          puVar9 = (undefined8 *)param_1[5];
          puVar17 = puVar9 + uVar15 * 2;
          for (; puVar9 != puVar17; puVar9 = puVar9 + 2) {
            *puVar9 = 0xfffffffffffffff8;
          }
          *(undefined4 *)(param_1 + 6) = 0;
          *(undefined4 *)((long)param_1 + 0x34) = 0;
        }
      }
      goto LAB_00a2fb50;
    }
    cVar4 = FUN_00a2cfb8(param_1 + 5,&puStack_88,(allocator *)&local_30);
    if (cVar4 == '\0') {
      local_30 = (undefined **)FUN_00a2d064(param_1 + 5,&puStack_88,&puStack_88);
      *local_30 = puStack_88;
      *(undefined4 *)(local_30 + 1) = 0;
    }
    iVar11 = *(int *)(local_30 + 1);
    iVar28 = DAT_013e9b78;
    if (DAT_013e9b78 == 0) goto LAB_00a2edcc;
LAB_00a2edd4:
    puVar33 = puStack_88;
    local_8 = &ppuStack_78;
    local_10 = 1;
    local_18 = (char *)0x0;
    local_30 = &PTR_FUN_01396850;
    ppuStack_78 = (undefined **)&DAT_0140e830;
    local_20 = (char *)0x0;
    local_28 = (char *)0x0;
    if (iVar11 == -1) goto LAB_00a2fac4;
    auVar34 = FUN_00a247a4(puStack_88);
    uVar15 = auVar34._8_8_;
    if ((ulong)((long)local_20 - (long)local_18) < uVar15) {
      paVar10 = (allocator *)FUN_0101f278((allocator *)&local_30,auVar34._0_8_,uVar15);
      pcVar16 = *(char **)(paVar10 + 0x18);
      pcVar20 = *(char **)(paVar10 + 0x10);
LAB_00a2ee40:
      if (pcVar16 != pcVar20) goto LAB_00a2ee48;
LAB_00a2ff3c:
      uVar8 = FUN_0101f278(paVar10,"[",1);
      lVar23 = FUN_0101f054(uVar8,(long)iVar11);
      puVar21 = *(undefined4 **)(lVar23 + 0x18);
      if (3 < (ulong)(*(long *)(lVar23 + 0x10) - (long)puVar21)) goto LAB_00a2ee80;
LAB_00a2ff6c:
      FUN_0101f278(lVar23,&DAT_012207d8,4);
    }
    else {
      paVar10 = (allocator *)&local_30;
      pcVar16 = local_18;
      pcVar20 = local_20;
      if (uVar15 == 0) goto LAB_00a2ee40;
      memcpy(local_18,auVar34._0_8_,uVar15);
      pcVar16 = local_18 + uVar15;
      local_18 = pcVar16;
      if (pcVar16 == local_20) goto LAB_00a2ff3c;
LAB_00a2ee48:
      *pcVar16 = '[';
      *(long *)(paVar10 + 0x18) = *(long *)(paVar10 + 0x18) + 1;
      lVar23 = FUN_0101f054(paVar10,(long)iVar11);
      puVar21 = *(undefined4 **)(lVar23 + 0x18);
      if ((ulong)(*(long *)(lVar23 + 0x10) - (long)puVar21) < 4) goto LAB_00a2ff6c;
LAB_00a2ee80:
      *puVar21 = 0x203a205d;
      *(long *)(lVar23 + 0x18) = *(long *)(lVar23 + 0x18) + 4;
    }
  }
  else {
    if (DAT_013e9b78 == 0) {
      iVar11 = -1;
LAB_00a2edcc:
      iVar28 = DAT_013e9dd0;
      goto LAB_00a2edd4;
    }
    iVar28 = DAT_013e9b78;
LAB_00a2fac4:
    puVar33 = puStack_88;
    local_30 = &PTR_FUN_01396850;
    local_8 = &ppuStack_78;
    local_10 = 1;
    local_18 = (char *)0x0;
    local_20 = (char *)0x0;
    local_28 = (char *)0x0;
    ppuStack_78 = (undefined **)&DAT_0140e830;
    auVar34 = FUN_00a247a4(puStack_88);
    uVar15 = auVar34._8_8_;
    uVar29 = (long)local_20 - (long)local_18;
    if (uVar29 < uVar15) {
      paVar10 = (allocator *)FUN_0101f278((allocator *)&local_30,auVar34._0_8_,uVar15);
      pcVar16 = *(char **)(paVar10 + 0x18);
      uVar29 = *(long *)(paVar10 + 0x10) - (long)pcVar16;
    }
    else {
      paVar10 = (allocator *)&local_30;
      pcVar16 = local_18;
      if (uVar15 != 0) {
        memcpy(local_18,auVar34._0_8_,uVar15);
        pcVar16 = local_18 + uVar15;
        local_18 = pcVar16;
        uVar29 = (long)local_20 - (long)pcVar16;
      }
    }
    if (uVar29 < 3) {
      FUN_0101f278(paVar10,&DAT_01293da8,3);
    }
    else {
      pcVar16[0] = ' ';
      pcVar16[1] = ':';
      pcVar16[2] = ' ';
      *(long *)(paVar10 + 0x18) = *(long *)(paVar10 + 0x18) + 3;
    }
  }
  uVar6 = (uint)puVar33;
  switch(iVar28) {
  case 0:
  case 3:
    FUN_00a2c684(&ppuStack_60,lVar7,puVar33);
    if ((char)puStack_58 == '\0') {
      if ((ulong)((long)local_20 - (long)local_18) < 7) {
        FUN_0101f278((allocator *)&local_30,"Unknown",7);
      }
      else {
        builtin_strncpy(local_18,"Unknown",7);
        local_18 = local_18 + 7;
      }
      goto code_r0x00a2efa8;
    }
    ppuVar18 = ppuStack_60;
    break;
  case 1:
    lVar7 = *(long *)(lVar7 + 0x70);
    if (lVar7 != 0) {
      uVar5 = 0xffffffff;
      lVar23 = *(long *)(lVar7 + 0x90);
      if (*(int *)(lVar7 + 0xa0) != 0) {
        uVar26 = *(int *)(lVar7 + 0xa0) - 1;
        uVar15 = (ulong)((uVar6 >> 4 ^ uVar6 >> 9) & uVar26);
        lVar22 = uVar15 * 0x10;
        if (puVar33 == *(undefined **)(lVar23 + lVar22)) {
code_r0x00a2ef50:
          uVar5 = *(undefined4 *)(lVar23 + lVar22 + 8);
        }
        else if (*(undefined **)(lVar23 + lVar22) != (undefined *)0xfffffffffffffff8) {
          iVar11 = 1;
          do {
            uVar6 = (int)uVar15 + iVar11;
            iVar11 = iVar11 + 1;
            uVar15 = (ulong)(uVar6 & uVar26);
            lVar22 = uVar15 * 0x10;
            if (puVar33 == *(undefined **)(lVar23 + lVar22)) goto code_r0x00a2ef50;
          } while (*(undefined **)(lVar23 + lVar22) != (undefined *)0xfffffffffffffff8);
          uVar5 = 0xffffffff;
        }
      }
      ppuStack_60 = (undefined **)CONCAT44(ppuStack_60._4_4_,uVar5);
      func_0x00d53340(lVar7,(allocator *)&local_30);
      goto code_r0x00a2efa8;
    }
  default:
    goto code_r0x00a2efa8;
  case 2:
    lVar7 = *(long *)(lVar7 + 0x70);
    if (lVar7 == 0) {
      ppuVar18 = (undefined **)0x0;
    }
    else {
      uVar5 = 0xffffffff;
      lVar23 = *(long *)(lVar7 + 0x90);
      if (*(int *)(lVar7 + 0xa0) != 0) {
        uVar26 = *(int *)(lVar7 + 0xa0) - 1;
        uVar15 = (ulong)(((uint)((ulong)puVar33 >> 4) & 0xfffffff ^ uVar6 >> 9) & uVar26);
        lVar7 = uVar15 * 0x10;
        if (puVar33 == *(undefined **)(lVar23 + lVar7)) {
code_r0x00a2eef8:
          uVar5 = *(undefined4 *)(lVar23 + lVar7 + 8);
        }
        else if (*(undefined **)(lVar23 + lVar7) != (undefined *)0xfffffffffffffff8) {
          iVar11 = 1;
          do {
            uVar6 = (int)uVar15 + iVar11;
            iVar11 = iVar11 + 1;
            uVar15 = (ulong)(uVar6 & uVar26);
            lVar7 = uVar15 * 0x10;
            if (puVar33 == *(undefined **)(lVar23 + lVar7)) goto code_r0x00a2eef8;
          } while (*(undefined **)(lVar23 + lVar7) != (undefined *)0xfffffffffffffff8);
          uVar5 = 0xffffffff;
        }
      }
      ppuStack_60 = (undefined **)CONCAT44(ppuStack_60._4_4_,uVar5);
      ppuVar18 = (undefined **)FUN_00d53074();
    }
  }
  FUN_0101f034((allocator *)&local_30,ppuVar18);
code_r0x00a2efa8:
  psStack_c8 = (string *)&ppuStack_60;
  FUN_0101eb04((allocator *)&local_30);
  FUN_00fee424((allocator *)&local_30,(string *)&ppuStack_78);
  FUN_0101f278(lVar31,local_30,local_30[-3]);
  if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00a2bb90(local_30 + -3,psStack_c8);
  }
  if (ppuStack_78 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00a2bb90(ppuStack_78 + -3,(allocator *)&local_30);
  }
  std::string::string((string *)&ppuStack_78,"",(allocator *)&local_30);
  if (ppuStack_78[-3] != (undefined *)0x0) {
    uVar8 = FUN_005debd0(*param_1,"|");
    FUN_00fee424((allocator *)&local_30,(string *)&ppuStack_78);
    FUN_0101f278(uVar8,local_30,local_30[-3]);
    if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00a2bb90(local_30 + -3,psStack_c8);
    }
  }
  std::string::string(psStack_c8,"",(allocator *)&local_30);
  if (ppuStack_60[-3] != (undefined *)0x0) {
    uVar8 = FUN_005debd0(*param_1,"|");
    FUN_00fee424((allocator *)&local_30,psStack_c8);
    FUN_0101f278(uVar8,local_30,local_30[-3]);
    if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00a2bb90(local_30 + -3,&ppuStack_80);
    }
  }
  if (ppuStack_60 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00a2bb90(ppuStack_60 + -3,(allocator *)&local_30);
  }
  if (ppuStack_78 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00a2bb90(ppuStack_78 + -3,(allocator *)&local_30);
  }
  lVar31 = *(long *)(param_2 + 0x58);
  lVar7 = *(long *)(param_2 + 0x60);
  ppuStack_38 = &puStack_90;
  ppuStack_60 = &PTR_FUN_01396850;
  puStack_90 = &DAT_0140e830;
  uStack_40 = 1;
  puStack_48 = (undefined2 *)0x0;
  lStack_50 = 0;
  puStack_58 = (undefined2 *)0x0;
  if (lVar31 != lVar7) {
    bVar2 = false;
    iVar11 = 0;
    do {
      lVar31 = lVar31 + 8;
      std::string::string((string *)&ppuStack_78,"",(allocator *)&local_30);
      if (ppuStack_78[-3] == (undefined *)0x0) {
        if (ppuStack_78 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00a2bb90(ppuStack_78 + -3,(allocator *)&local_30);
        }
      }
      else {
        if (iVar11 == 0) {
          if ((ulong)(lStack_50 - (long)puStack_48) < 2) goto LAB_00a2f8c0;
LAB_00a2f134:
          *puStack_48 = 0x733c;
          puStack_48 = puStack_48 + 1;
          lVar23 = FUN_0101f034(psStack_c8,iVar11);
          pcVar16 = *(char **)(lVar23 + 0x18);
          if (pcVar16 == *(char **)(lVar23 + 0x10)) goto LAB_00a2f8ec;
LAB_00a2f16c:
          *pcVar16 = '>';
          *(long *)(lVar23 + 0x18) = *(long *)(lVar23 + 0x18) + 1;
        }
        else {
          FUN_005debd0(psStack_c8,"|");
          if (1 < (ulong)(lStack_50 - (long)puStack_48)) goto LAB_00a2f134;
LAB_00a2f8c0:
          uVar8 = FUN_0101f278(psStack_c8,&DAT_01213e30,2);
          lVar23 = FUN_0101f034(uVar8,iVar11);
          pcVar16 = *(char **)(lVar23 + 0x18);
          if (pcVar16 != *(char **)(lVar23 + 0x10)) goto LAB_00a2f16c;
LAB_00a2f8ec:
          lVar23 = FUN_0101f278(lVar23,">",1);
        }
        FUN_00fee424((allocator *)&local_30,(string *)&ppuStack_78);
        FUN_0101f278(lVar23,local_30,local_30[-3]);
        if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00a2bb90(local_30 + -3,&ppuStack_80);
        }
        if (ppuStack_78 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00a2bb90(ppuStack_78 + -3,(allocator *)&local_30);
        }
        bVar2 = true;
      }
      if (lVar7 == lVar31) {
        if (bVar2) goto LAB_00a2f738;
        goto LAB_00a2f1e4;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x40);
    if (bVar2) {
      FUN_005debd0(psStack_c8,"|<s64>truncated...");
LAB_00a2f738:
      FUN_005debd0(*param_1,"|");
      uVar8 = FUN_005debd0(*param_1,"{");
      if (puStack_58 != puStack_48) {
        FUN_0101f120(psStack_c8);
      }
      uVar8 = FUN_0101f278(uVar8,*ppuStack_38,*(undefined8 *)(*ppuStack_38 + -0x18));
      FUN_005debd0(uVar8,&DAT_011b5b88);
    }
  }
LAB_00a2f1e4:
  FUN_005debd0(*param_1,"}\"];\n");
  plVar27 = *(long **)(param_2 + 0x58);
  plVar32 = *(long **)(param_2 + 0x60);
  if (plVar27 != plVar32) {
    uVar30 = uVar30 >> 4 ^ uVar30 >> 9;
    iVar11 = 0;
    do {
      lVar31 = *plVar27;
      if (lVar31 != 0) {
        std::string::string((string *)&local_30,"",(allocator *)&ppuStack_78);
        puVar33 = local_30[-3];
        if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00a2bb90(local_30 + -3,(string *)&ppuStack_78);
        }
        iVar12 = DAT_013f4900;
        iVar28 = iVar11;
        if (puVar33 == (undefined *)0x0) {
          iVar28 = -1;
        }
        lVar23 = *(long *)param_1[1];
        lVar7 = *(long *)(lVar23 + 0x70);
        if (lVar7 == 0) {
          ppuStack_80 = (undefined **)&DAT_0140e830;
        }
        else {
          lVar7 = *(long *)(lVar7 + 0x60);
          ppuStack_80 = (undefined **)&DAT_0140e830;
          if (lVar7 != 0) {
            uVar6 = FUN_00a410b4(lVar7,param_2,plVar27);
            local_30 = &PTR_FUN_01396850;
            local_8 = &ppuStack_80;
            local_10 = 1;
            dStack_68 = (double)uVar6 * 100.0 * 4.656612873077393e-10;
            local_18 = (char *)0x0;
            local_20 = (char *)0x0;
            local_28 = (char *)0x0;
            pcStack_70 = "label=\"%.1f%%\"";
            ppuStack_78 = &PTR_LAB_013a6810;
            FUN_0101f9e0((allocator *)&local_30,(string *)&ppuStack_78);
            if (iVar12 != 0) {
              lVar7 = *(long *)(lVar23 + 0x70);
              if (lVar7 == 0) {
                ppuStack_78 = (undefined **)0x0;
              }
              else {
                uVar5 = 0xffffffff;
                lVar23 = *(long *)(lVar7 + 0x90);
                if (*(int *)(lVar7 + 0xa0) != 0) {
                  uVar26 = *(int *)(lVar7 + 0xa0) - 1;
                  uVar15 = (ulong)(uVar30 & uVar26);
                  lVar22 = uVar15 * 0x10;
                  if (param_2 == *(undefined **)(lVar23 + lVar22)) {
LAB_00a2f368:
                    uVar5 = *(undefined4 *)(lVar23 + lVar22 + 8);
                  }
                  else if (*(undefined **)(lVar23 + lVar22) != (undefined *)0xfffffffffffffff8) {
                    iVar13 = 1;
                    do {
                      uVar1 = (int)uVar15 + iVar13;
                      iVar13 = iVar13 + 1;
                      uVar15 = (ulong)(uVar1 & uVar26);
                      lVar22 = uVar15 * 0x10;
                      if (param_2 == *(undefined **)(lVar23 + lVar22)) goto LAB_00a2f368;
                    } while (*(undefined **)(lVar23 + lVar22) != (undefined *)0xfffffffffffffff8);
                    uVar5 = 0xffffffff;
                  }
                }
                ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,uVar5);
                ppuStack_78 = (undefined **)FUN_00d53074(lVar7,(string *)&ppuStack_78);
              }
              uVar15 = FUN_00fe340c((string *)&ppuStack_78,uVar6);
              ppuStack_78 = (undefined **)param_1[3];
              FUN_00fe35c0(auStack_a0,iVar12,100);
              uVar29 = FUN_00fe340c((string *)&ppuStack_78,auStack_a0[0]);
              if (uVar29 <= uVar15) {
                FUN_005debd0((allocator *)&local_30,",color=\"red\"");
              }
            }
            if (local_18 != local_28) {
              FUN_0101f120((allocator *)&local_30);
            }
            FUN_0101eb04((allocator *)&local_30);
          }
        }
        if (iVar28 < 0x41) {
          lVar7 = *param_1;
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 5) {
            lVar7 = FUN_0101f278(lVar7,"\tNode",5);
          }
          else {
            builtin_strncpy(*(char **)(lVar7 + 0x18),"\tNode",5);
            *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 5;
          }
          FUN_0101f0d8(lVar7,param_2);
          if (-1 < iVar28) {
            uVar8 = FUN_005debd0(*param_1,&DAT_01213e40);
            FUN_0101f054(uVar8,(long)iVar28);
          }
          lVar7 = *param_1;
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 8) {
            lVar7 = FUN_0101f278(lVar7," -> Node",8);
          }
          else {
            builtin_strncpy(*(char **)(lVar7 + 0x18)," -> Node",8);
            *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 8;
          }
          FUN_0101f0d8(lVar7,lVar31);
          if (ppuStack_80[-3] != (undefined *)0x0) {
            uVar8 = FUN_005debd0(*param_1,"[");
            uVar8 = FUN_0101f278(uVar8,ppuStack_80,ppuStack_80[-3]);
            FUN_005debd0(uVar8,"]");
          }
          FUN_005debd0(*param_1,";\n");
        }
        if ((allocator *)(ppuStack_80 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          ppuVar18 = ppuStack_80 + -1;
          do {
            iVar28 = *(int *)ppuVar18;
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(ppuVar18,0x10);
            if (bVar2) {
              *(int *)ppuVar18 = iVar28 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar28 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(ppuStack_80 + -3));
          }
        }
      }
      plVar27 = plVar27 + 1;
      iVar11 = iVar11 + 1;
    } while ((plVar32 != plVar27) && (iVar11 != 0x40));
    for (; plVar32 != plVar27; plVar27 = plVar27 + 1) {
      lVar31 = *plVar27;
      if (lVar31 != 0) {
        std::string::string((string *)&local_30,"",(allocator *)&ppuStack_78);
        puVar33 = local_30[-3];
        if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00a2bb90(local_30 + -3,(string *)&ppuStack_78);
        }
        iVar28 = DAT_013f4900;
        iVar11 = 0x40;
        if (puVar33 == (undefined *)0x0) {
          iVar11 = -1;
        }
        lVar23 = *(long *)param_1[1];
        lVar7 = *(long *)(lVar23 + 0x70);
        if (lVar7 == 0) {
          ppuStack_80 = (undefined **)&DAT_0140e830;
          lVar7 = *param_1;
          pcVar16 = *(char **)(lVar7 + 0x18);
          if (4 < (ulong)(*(long *)(lVar7 + 0x10) - (long)pcVar16)) goto LAB_00a2f600;
LAB_00a2f96c:
          lVar7 = FUN_0101f278(lVar7,"\tNode",5);
        }
        else {
          lVar7 = *(long *)(lVar7 + 0x60);
          ppuStack_80 = (undefined **)&DAT_0140e830;
          if (lVar7 != 0) {
            uVar6 = FUN_00a410b4(lVar7,param_2,plVar27);
            local_30 = &PTR_FUN_01396850;
            local_8 = &ppuStack_80;
            local_10 = 1;
            dStack_68 = (double)uVar6 * 100.0 * 4.656612873077393e-10;
            local_18 = (char *)0x0;
            local_20 = (char *)0x0;
            local_28 = (char *)0x0;
            pcStack_70 = "label=\"%.1f%%\"";
            ppuStack_78 = &PTR_LAB_013a6810;
            FUN_0101f9e0((allocator *)&local_30,(string *)&ppuStack_78);
            if (iVar28 != 0) {
              lVar7 = *(long *)(lVar23 + 0x70);
              if (lVar7 == 0) {
                ppuStack_78 = (undefined **)0x0;
              }
              else {
                uVar5 = 0xffffffff;
                lVar23 = *(long *)(lVar7 + 0x90);
                if (*(int *)(lVar7 + 0xa0) != 0) {
                  uVar26 = *(int *)(lVar7 + 0xa0) - 1;
                  uVar15 = (ulong)(uVar30 & uVar26);
                  lVar22 = uVar15 * 0x10;
                  if (param_2 == *(undefined **)(lVar23 + lVar22)) {
LAB_00a2f574:
                    uVar5 = *(undefined4 *)(lVar23 + lVar22 + 8);
                  }
                  else if (*(undefined **)(lVar23 + lVar22) != (undefined *)0xfffffffffffffff8) {
                    iVar12 = 1;
                    do {
                      uVar1 = (int)uVar15 + iVar12;
                      iVar12 = iVar12 + 1;
                      uVar15 = (ulong)(uVar1 & uVar26);
                      lVar22 = uVar15 * 0x10;
                      if (param_2 == *(undefined **)(lVar23 + lVar22)) goto LAB_00a2f574;
                    } while (*(undefined **)(lVar23 + lVar22) != (undefined *)0xfffffffffffffff8);
                    uVar5 = 0xffffffff;
                  }
                }
                ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,uVar5);
                ppuStack_78 = (undefined **)FUN_00d53074(lVar7,(string *)&ppuStack_78);
              }
              uVar15 = FUN_00fe340c((string *)&ppuStack_78,uVar6);
              ppuStack_78 = (undefined **)param_1[3];
              FUN_00fe35c0(auStack_a0,iVar28,100);
              uVar29 = FUN_00fe340c((string *)&ppuStack_78,auStack_a0[0]);
              if (uVar29 <= uVar15) {
                FUN_005debd0((allocator *)&local_30,",color=\"red\"");
              }
            }
            if (local_18 != local_28) {
              FUN_0101f120((allocator *)&local_30);
            }
            FUN_0101eb04((allocator *)&local_30);
          }
          lVar7 = *param_1;
          pcVar16 = *(char **)(lVar7 + 0x18);
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)pcVar16) < 5) goto LAB_00a2f96c;
LAB_00a2f600:
          builtin_strncpy(pcVar16,"\tNode",5);
          *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 5;
        }
        FUN_0101f0d8(lVar7,param_2);
        if (iVar11 != -1) {
          uVar8 = FUN_005debd0(*param_1,&DAT_01213e40);
          FUN_0101f054(uVar8,(long)iVar11);
        }
        lVar7 = *param_1;
        if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 8) {
          lVar7 = FUN_0101f278(lVar7," -> Node",8);
        }
        else {
          builtin_strncpy(*(char **)(lVar7 + 0x18)," -> Node",8);
          *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 8;
        }
        FUN_0101f0d8(lVar7,lVar31);
        if (ppuStack_80[-3] != (undefined *)0x0) {
          uVar8 = FUN_005debd0(*param_1,"[");
          uVar8 = FUN_0101f278(uVar8,ppuStack_80,ppuStack_80[-3]);
          FUN_005debd0(uVar8,"]");
        }
        FUN_005debd0(*param_1,";\n");
        if (ppuStack_80 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00a2bb90(ppuStack_80 + -3,(allocator *)&local_30);
        }
      }
    }
  }
  FUN_0101eb04(psStack_c8);
  if ((undefined8 *)(puStack_90 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00a2bb90(puStack_90 + -0x18,(allocator *)&local_30);
  }
  if ((undefined8 *)(local_98 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00a2bb90(local_98 + -0x18,(allocator *)&local_30);
  }
  return;
}

