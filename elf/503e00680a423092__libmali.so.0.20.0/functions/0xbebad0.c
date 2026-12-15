// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00bebad0
// address: 0xbebad0
// body: available
// range: 0xbebad0-0xbec213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bebb40) */

void FUN_00bebad0(long param_1,long *param_2,undefined8 *param_3,long *param_4,undefined8 *param_5,
                 long *param_6,long param_7)

{
  long lVar1;
  undefined8 **ppuVar2;
  void *__src;
  void *pvVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 ****ppppuVar8;
  undefined8 ****ppppuVar9;
  uint uVar10;
  undefined8 ****ppppuVar11;
  undefined8 ***pppuVar12;
  undefined8 ****ppppuVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 **ppuVar16;
  size_t __n;
  undefined8 **ppuVar17;
  undefined8 ***pppuVar18;
  undefined1 auVar19 [16];
  uint *local_150;
  undefined8 **local_120;
  undefined8 ***local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  uint local_f8;
  int local_f4;
  undefined8 ****local_f0;
  uint local_e8;
  undefined8 ***local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined8 **local_c0 [4];
  undefined8 ****local_a0;
  undefined8 ***local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined8 **appuStack_80 [16];
  
  local_f8 = (uint)((byte)local_f8 | 1);
  local_f8 = local_f8 & 1;
  lVar1 = *(long *)(param_1 + 0x168) + (ulong)*(uint *)(param_4 + 1) * 0x770;
  local_f4 = 0;
  local_150 = &local_f8;
  for (ppppuVar11 = &local_f0; &local_d0 != ppppuVar11; ppppuVar11 = ppppuVar11 + 1) {
    if (ppppuVar11 != (undefined8 ****)0x0) {
      *ppppuVar11 = (undefined8 ***)0xfffffffffffffff8;
    }
  }
  local_c8 = 0;
  local_d0 = local_c0;
  local_c4 = 4;
  auVar19 = FUN_00be494c(param_6,param_6[1]);
  plVar6 = auVar19._0_8_;
  if (*param_6 == param_6[1]) {
    plVar14 = (long *)(*param_6 + (ulong)*(uint *)((long)param_6 + 0x14) * 8);
  }
  else {
    plVar14 = (long *)(param_6[1] + (ulong)*(uint *)(param_6 + 2) * 8);
  }
joined_r0x00bebbe0:
  if (plVar14 != plVar6) {
    local_118 = (undefined8 ***)*plVar6;
    iVar5 = FUN_00be33fc(lVar1 + 0x730);
    if (iVar5 != 0) {
      if ((local_f8 & 1) == 0) {
        if (local_e8 != 0) {
          uVar10 = local_e8 - 1;
          ppppuVar11 = local_f0;
          goto LAB_00bebe2c;
        }
        ppppuVar8 = (undefined8 ****)0x0;
        iVar5 = (local_f8 >> 1) + 1;
        uVar10 = 0;
LAB_00bebdb8:
        if ((uint)(iVar5 * 4) < uVar10 * 3) {
LAB_00bebdcc:
          if ((uVar10 - local_f4) - iVar5 <= uVar10 >> 3) goto LAB_00bebe7c;
        }
        else {
LAB_00bebe78:
          uVar10 = uVar10 * 2;
LAB_00bebe7c:
          FUN_00beb444(local_150,uVar10);
          FUN_00be994c(local_150,&local_118,&local_a0);
          iVar5 = (local_f8 >> 1) + 1;
          ppppuVar8 = local_a0;
        }
        local_f8 = local_f8 & 1 | iVar5 << 1;
        if (*ppppuVar8 != (undefined8 ***)0xfffffffffffffff8) {
          local_f4 = local_f4 + -1;
        }
        *ppppuVar8 = local_118;
        FUN_00be1d30(&local_d0,&local_118);
      }
      else {
        uVar10 = 3;
        ppppuVar11 = &local_f0;
LAB_00bebe2c:
        uVar7 = (ulong)(uVar10 & ((uint)((ulong)local_118 >> 4) & 0xfffffff ^ (uint)local_118 >> 9))
        ;
        ppppuVar8 = ppppuVar11 + uVar7;
        pppuVar12 = ppppuVar11[uVar7];
        if (local_118 != pppuVar12) {
          if (pppuVar12 != (undefined8 ***)0xfffffffffffffff8) {
            iVar5 = 1;
            ppppuVar9 = (undefined8 ****)0x0;
            ppppuVar13 = ppppuVar8;
            do {
              uVar7 = (ulong)((int)uVar7 + iVar5 & uVar10);
              if ((ppppuVar9 == (undefined8 ****)0x0) &&
                 (pppuVar12 == (undefined8 ***)0xfffffffffffffff0)) {
                ppppuVar9 = ppppuVar13;
              }
              pppuVar12 = ppppuVar11[uVar7];
              iVar5 = iVar5 + 1;
              ppppuVar13 = ppppuVar11 + uVar7;
              if (local_118 == pppuVar12) goto LAB_00bebbfc;
            } while (pppuVar12 != (undefined8 ***)0xfffffffffffffff8);
            ppppuVar8 = ppppuVar9;
            if (ppppuVar9 == (undefined8 ****)0x0) {
              ppppuVar8 = ppppuVar13;
            }
          }
          iVar5 = (local_f8 >> 1) + 1;
          if ((local_f8 & 1) == 0) {
            uVar10 = local_e8;
            goto LAB_00bebdb8;
          }
          uVar10 = 4;
          if (0xb < (uint)(iVar5 * 4)) goto LAB_00bebe78;
          goto LAB_00bebdcc;
        }
      }
    }
LAB_00bebbfc:
    do {
      plVar6 = plVar6 + 1;
      if (auVar19._8_8_ == plVar6) break;
    } while (*plVar6 + 2U < 2);
    goto joined_r0x00bebbe0;
  }
  local_a0 = (undefined8 ****)appuStack_80;
  local_8c = 0;
  local_88 = 0;
  local_118 = (undefined8 ***)0x0;
  local_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_90 = 0x10;
  ppuVar17 = *(undefined8 ***)(lVar1 + 0x2a0);
  ppuVar2 = ppuVar17 + (ulong)*(uint *)(lVar1 + 0x2a8) * 0xc;
  local_98 = local_a0;
  if (ppuVar17 != ppuVar2) {
    do {
      ppuVar16 = (undefined8 **)ppuVar17[10];
      uVar15 = (ulong)local_c8;
      uVar7 = (ulong)*(uint *)(ppuVar17 + 5);
      if (ppuVar16 != (undefined8 **)0x0) {
        uVar7 = uVar7 + 1;
      }
      pppuVar12 = local_d0 + uVar15;
      if (uVar15 < uVar7) {
        uVar7 = uVar15;
      }
      iVar5 = (int)uVar7;
      if (local_d0 != pppuVar12) {
        pppuVar18 = local_d0;
        do {
          local_120 = *pppuVar18;
          pppuVar18 = pppuVar18 + 1;
          if ((((ppuVar16 == local_120) && (ppuVar16 != (undefined8 **)0x0)) ||
              (cVar4 = FUN_00be2be4(ppuVar17 + 4,&local_120), cVar4 != '\0')) &&
             (uVar10 = (int)uVar7 - 1, uVar7 = (ulong)uVar10, uVar10 == 0)) goto LAB_00bebeb0;
          iVar5 = (int)uVar7;
        } while (pppuVar12 != pppuVar18);
      }
      if (iVar5 == 0) {
LAB_00bebeb0:
        local_118 = (undefined8 ***)*param_5;
        local_110 = param_5[1];
        local_108 = param_5[2];
        local_100 = param_5[3];
        FUN_00ffe1c8(&local_a0,param_6);
        FUN_00be37dc(&local_118,*(undefined8 *)(param_1 + 0x20),ppuVar17,&local_a0,param_7,
                     *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 8),
                     *(undefined8 *)(param_1 + 0x10),lVar1);
        cVar4 = FUN_00bde388(&local_118,param_3,*(undefined8 *)(param_1 + 0x20));
        if (cVar4 != '\0') {
          uVar10 = *(uint *)(param_4 + 1);
          local_120 = ppuVar17;
          if (*(uint *)((long)param_4 + 0xc) <= uVar10) {
            FUN_00ffe354(param_4,param_4 + 2,0,8);
            uVar10 = *(uint *)(param_4 + 1);
          }
          *(undefined8 ***)(*param_4 + (ulong)uVar10 * 8) = local_120;
          iVar5 = (int)param_4[1] + 1;
          *(int *)(param_4 + 1) = iVar5;
          if (*(int *)(param_1 + 0x170) == iVar5) {
            param_3[2] = local_108;
            param_3[3] = local_100;
            *param_3 = local_118;
            param_3[1] = local_110;
            if (param_4 != param_2) {
              uVar10 = *(uint *)(param_4 + 1);
              uVar15 = (ulong)uVar10;
              uVar7 = (ulong)*(uint *)(param_2 + 1);
              if (uVar7 < uVar15) {
                if (*(uint *)((long)param_2 + 0xc) < uVar15) {
                  __n = 0;
                  *(undefined4 *)(param_2 + 1) = 0;
                  FUN_00ffe354(param_2,param_2 + 2,uVar15,8);
                  uVar15 = (ulong)*(uint *)(param_4 + 1);
                }
                else {
                  __n = 0;
                  if (uVar7 != 0) {
                    __n = uVar7 << 3;
                    memmove((void *)*param_2,(void *)*param_4,__n);
                    uVar15 = (ulong)*(uint *)(param_4 + 1);
                  }
                }
                __src = (void *)(*param_4 + __n);
                pvVar3 = (void *)(*param_4 + uVar15 * 8);
                if (__src != pvVar3) {
                  memcpy((void *)(*param_2 + __n),__src,(long)pvVar3 - (long)__src);
                }
              }
              else if (uVar15 != 0) {
                memmove((void *)*param_2,(void *)*param_4,uVar15 << 3);
              }
              *(uint *)(param_2 + 1) = uVar10;
            }
LAB_00bec02c:
            iVar5 = (int)param_4[1];
          }
          else {
            FUN_00bebad0(param_1,param_2,param_3,param_4,&local_118,&local_a0,param_7);
            uVar7 = (ulong)*(uint *)(ppuVar17 + 5);
            if (ppuVar17[10] != (undefined8 *)0x0) {
              uVar7 = uVar7 + 1;
            }
            if (uVar7 == 1) {
              iVar5 = (int)param_4[1];
              if (iVar5 == 1) {
                ppuVar16 = ppuVar17 + 10;
                if (ppuVar17[10] == (undefined8 *)0x0) {
                  ppuVar16 = (undefined8 **)ppuVar17[4];
                }
                cVar4 = FUN_00be8b38(param_7,ppuVar16,&local_120);
                if (cVar4 != '\0') goto LAB_00bec02c;
                uVar10 = *(uint *)(param_7 + 0x10);
                iVar5 = *(int *)(param_7 + 8) + 1;
                if ((uint)(iVar5 * 4) < uVar10 * 3) {
                  if ((uVar10 - *(int *)(param_7 + 0xc)) - iVar5 <= uVar10 >> 3) goto LAB_00bec174;
                }
                else {
                  uVar10 = uVar10 * 2;
LAB_00bec174:
                  FUN_00beaeb8(param_7,uVar10);
                  FUN_00be8b38(param_7,ppuVar16,&local_120);
                  iVar5 = *(int *)(param_7 + 8) + 1;
                }
                *(int *)(param_7 + 8) = iVar5;
                if (*local_120 != (undefined8 *)0xfffffffffffffff8) {
                  *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + -1;
                }
                *local_120 = *ppuVar16;
                goto LAB_00bec02c;
              }
            }
            else {
              iVar5 = (int)param_4[1];
            }
          }
          *(int *)(param_4 + 1) = iVar5 + -1;
        }
      }
      ppuVar17 = ppuVar17 + 0xc;
    } while (ppuVar17 != ppuVar2);
    if (local_a0 != (undefined8 ****)local_98) {
      free(local_98);
    }
  }
  if (local_d0 != local_c0) {
    free(local_d0);
  }
  if ((local_f8 & 1) == 0) {
    operator_delete(local_f0);
  }
  return;
}

