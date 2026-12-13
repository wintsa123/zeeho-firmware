// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0615c
// address: 0xe0615c
// body: available
// range: 0xe0615c-0xe06ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e0615c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined1 auVar21 [16];
  void *local_d0;
  uint local_c8;
  undefined8 *local_c0;
  long local_b8;
  undefined8 local_b0 [4];
  long *local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  if (*(short *)(param_3 + 0x18) == 0) {
    lVar17 = *(long *)(param_3 + 0x20);
    uVar1 = *(uint *)(lVar17 + 0x20);
    if (uVar1 < 0x41) {
      lVar17 = *(long *)(lVar17 + 0x18);
      if (lVar17 == 1) {
        return param_2;
      }
      if (lVar17 != 0) {
        uVar16 = FUN_00de26a4(param_2);
        uVar6 = (uVar1 + (int)LZCOUNT(lVar17)) - 0x40;
        goto LAB_00e06278;
      }
    }
    else {
      uVar6 = FUN_00fd9f6c(lVar17 + 0x18);
      if (uVar6 == uVar1 - 1) {
        return param_2;
      }
      if (uVar1 != uVar6) {
        uVar16 = FUN_00de26a4(param_2);
LAB_00e06278:
        iVar7 = FUN_00de34b0(param_1,uVar16);
        iVar7 = iVar7 - uVar6;
        lVar17 = *(long *)(param_3 + 0x20);
        if (*(uint *)(lVar17 + 0x20) < 0x41) {
          uVar10 = *(ulong *)(lVar17 + 0x18);
          if ((uVar10 != 0) && ((uVar10 - 1 & uVar10) == 0)) {
            iVar7 = iVar7 + -1;
          }
        }
        else {
          iVar8 = FUN_00fda1f4(lVar17 + 0x18);
          if (iVar8 == 1) {
            iVar7 = iVar7 + -1;
          }
        }
        uVar11 = FUN_00ec4f80(*param_1);
        iVar8 = FUN_00de34b0(param_1,uVar16);
        uVar16 = FUN_00f06fbc(uVar11,iVar7 + iVar8);
        sVar4 = *(short *)(param_2 + 3);
        if (sVar4 == 7) {
          lVar17 = FUN_00bd4350(param_2,param_1);
          if (*(short *)(lVar17 + 0x18) == 0) {
            lVar12 = *(long *)(lVar17 + 0x20) + 0x18;
            lVar20 = *(long *)(param_3 + 0x20) + 0x18;
            FUN_00fdb3c8(&local_90,lVar12,lVar20);
            uVar1 = local_88;
            if (local_88 < 0x41) {
              if (local_90 == (long *)0x0) goto LAB_00e067a0;
            }
            else {
              uVar6 = FUN_00fd9f6c(&local_90);
              if (uVar1 == uVar6) {
LAB_00e067a0:
                lVar15 = FUN_00dfc260(param_1,param_2,uVar16,0);
                uVar11 = FUN_00dfc260(param_1,*(undefined8 *)param_2[4],uVar16,0);
                uVar13 = FUN_00dfc260(param_1,lVar17,uVar16,0);
                lVar14 = FUN_00e025ec(param_1,uVar11,uVar13,param_2[6],0);
                if (lVar15 == lVar14) {
                  if ((0x40 < local_88) && (local_90 != (long *)0x0)) {
                    operator_delete__(local_90);
                  }
                  local_90 = local_80;
                  puVar19 = (undefined8 *)param_2[4];
                  puVar9 = puVar19 + param_2[5];
                  local_88 = 0;
                  local_84 = 4;
                  for (; puVar19 != puVar9; puVar19 = puVar19 + 1) {
                    local_c0 = (undefined8 *)FUN_00e0615c(param_1,*puVar19,param_3);
                    FUN_00be1d30(&local_90,&local_c0);
                  }
                  puVar9 = (undefined8 *)FUN_00e01984(param_1,&local_90,param_2[6],1);
                  goto LAB_00e06218;
                }
                if (local_88 < 0x41) goto LAB_00e06430;
              }
              if (local_90 != (long *)0x0) {
                operator_delete__(local_90);
              }
            }
LAB_00e06430:
            lVar15 = *(long *)param_2[4];
            if (*(short *)(lVar15 + 0x18) == 0) {
              FUN_00fdb3c8(&local_90,lVar20,lVar12);
              uVar1 = local_88;
              if (local_88 < 0x41) {
                if (local_90 == (long *)0x0) goto LAB_00e0646c;
              }
              else {
                uVar6 = FUN_00fd9f6c(&local_90);
                if (uVar1 == uVar6) {
LAB_00e0646c:
                  lVar20 = FUN_00dfc260(param_1,param_2,uVar16,0);
                  uVar11 = FUN_00dfc260(param_1,*(undefined8 *)param_2[4],uVar16,0);
                  uVar13 = FUN_00dfc260(param_1,lVar17,uVar16,0);
                  lVar14 = FUN_00e025ec(param_1,uVar11,uVar13,param_2[6],0);
                  bVar2 = lVar20 == lVar14;
                  if ((0x40 < local_88) && (local_90 != (long *)0x0)) {
                    operator_delete__(local_90);
                  }
                }
                else {
                  bVar2 = false;
                  if (local_90 == (long *)0x0) goto LAB_00e06464;
                  operator_delete__(local_90);
                }
                if (bVar2) {
                  lVar20 = *(long *)(lVar15 + 0x20);
                  FUN_00fdb3c8(&local_d0,lVar20 + 0x18,lVar12);
                  cVar3 = FUN_007c4698(&local_d0,0);
                  if (cVar3 == '\0') {
                    local_b8 = CONCAT44(local_b8._4_4_,*(uint *)(lVar20 + 0x20));
                    if (*(uint *)(lVar20 + 0x20) < 0x41) {
                      local_c0 = *(undefined8 **)(lVar20 + 0x18);
                    }
                    else {
                      FUN_00fd8bd8(&local_c0,lVar20 + 0x18);
                    }
                    FUN_00c5805c(&local_90,&local_c0,&local_d0);
                    uVar11 = FUN_00de9a6c(param_1,&local_90);
                    param_2 = (undefined8 *)FUN_00e025ec(param_1,uVar11,lVar17,param_2[6],1);
                    if ((0x40 < local_88) && (local_90 != (long *)0x0)) {
                      operator_delete__(local_90);
                    }
                    if ((0x40 < (uint)local_b8) && (local_c0 != (undefined8 *)0x0)) {
                      operator_delete__(local_c0);
                    }
                  }
                  if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
                    operator_delete__(local_d0);
                    sVar4 = *(short *)(param_2 + 3);
                    goto LAB_00e062e4;
                  }
                }
              }
            }
          }
LAB_00e06464:
          sVar4 = *(short *)(param_2 + 3);
        }
LAB_00e062e4:
        if (sVar4 == 5) {
          local_c0 = local_b0;
          local_b8 = 0x400000000;
          lVar17 = param_2[5];
          puVar9 = (undefined8 *)param_2[4];
          if (puVar9 != puVar9 + lVar17) {
            puVar19 = puVar9;
            do {
              puVar18 = puVar19 + 1;
              local_90 = (long *)FUN_00dfc260(param_1,*puVar19,uVar16,0);
              FUN_00be1d30(&local_c0,&local_90);
              puVar19 = puVar18;
            } while (puVar9 + lVar17 != puVar18);
          }
          lVar17 = FUN_00dfc260(param_1,param_2,uVar16,0);
          lVar12 = FUN_00df65d8(param_1,&local_c0,0);
          if ((lVar17 == lVar12) && (uVar11 = param_2[5], (int)uVar11 != 0)) {
            lVar17 = 0;
            do {
              lVar20 = *(long *)(param_2[4] + lVar17);
              lVar12 = FUN_00e0615c(param_1,lVar20,param_3);
              if ((*(short *)(lVar12 + 0x18) != 6) &&
                 (lVar15 = FUN_00e03530(param_1,lVar12,param_3,0), lVar20 == lVar15)) {
                local_88 = 0;
                local_84 = 4;
                local_90 = local_80;
                FUN_00be3d2c(&local_90,param_2[4],param_2[4] + param_2[5] * 8);
                FUN_00be4cb4(&local_c0,&local_90);
                if (local_90 != local_80) {
                  free(local_90);
                }
                *(long *)((long)local_c0 + lVar17) = lVar12;
                puVar9 = (undefined8 *)FUN_00df65d8(param_1,&local_c0,0);
                if (local_c0 == local_b0) {
                  return puVar9;
                }
                free(local_c0);
                return puVar9;
              }
              lVar17 = lVar17 + 8;
            } while (lVar17 != ((ulong)((int)uVar11 - 1) + 1) * 8);
          }
          if (local_c0 != local_b0) {
            free(local_c0);
          }
          sVar4 = *(short *)(param_2 + 3);
        }
        if (sVar4 == 6) {
          if (*(short *)(param_2[5] + 0x18) == 0) {
            local_c0 = (undefined8 *)((ulong)local_c0 & 0xffffffffffffff00);
            FUN_00fddb44(&local_90,*(long *)(param_2[5] + 0x20) + 0x18,
                         *(long *)(param_3 + 0x20) + 0x18);
            if ((char)local_c0 == '\0') {
              uVar11 = param_2[4];
              uVar16 = FUN_00de9a6c(param_1,&local_90);
              puVar9 = (undefined8 *)FUN_00e0615c(param_1,uVar11,uVar16);
            }
            else {
              puVar9 = (undefined8 *)FUN_00de9b74(param_1,**(undefined8 **)(param_3 + 0x20));
            }
            if (local_88 < 0x41) {
              return puVar9;
            }
            if (local_90 == (long *)0x0) {
              return puVar9;
            }
            operator_delete__(local_90);
            return puVar9;
          }
        }
        else {
          if (sVar4 == 4) {
            local_88 = 0;
            local_90 = local_80;
            lVar17 = param_2[5];
            puVar9 = (undefined8 *)param_2[4];
            local_84 = 4;
            if (puVar9 != puVar9 + lVar17) {
              puVar19 = puVar9;
              do {
                puVar18 = puVar19 + 1;
                local_c0 = (undefined8 *)FUN_00dfc260(param_1,*puVar19,uVar16,0);
                FUN_00be1d30(&local_90,&local_c0);
                puVar19 = puVar18;
              } while (puVar9 + lVar17 != puVar18);
            }
            lVar17 = FUN_00dfc260(param_1,param_2,uVar16,0);
            if (local_88 == 1) {
              lVar12 = *local_90;
            }
            else {
              lVar12 = FUN_00e03590(param_1,&local_90,0,0);
            }
            if (lVar17 == lVar12) {
              local_88 = 0;
              uVar10 = param_2[5];
              if ((int)uVar10 != 0) {
                lVar17 = 0;
                do {
                  local_c0 = (undefined8 *)
                             FUN_00e0615c(param_1,*(undefined8 *)(param_2[4] + lVar17),param_3);
                  if ((*(short *)(local_c0 + 3) == 6) ||
                     (lVar12 = FUN_00e03530(param_1,local_c0,param_3,0),
                     *(long *)(param_2[4] + lVar17) != lVar12)) break;
                  lVar17 = lVar17 + 8;
                  FUN_00be1d30(&local_90,&local_c0);
                } while (lVar17 != ((ulong)((int)uVar10 - 1) + 1) * 8);
                uVar10 = param_2[5];
              }
              if (uVar10 == local_88) {
                if (local_88 == 1) {
                  puVar9 = (undefined8 *)*local_90;
                }
                else {
                  puVar9 = (undefined8 *)FUN_00e03590(param_1,&local_90,0,0);
                }
                goto LAB_00e06218;
              }
            }
            if (local_90 != local_80) {
              free(local_90);
            }
            sVar4 = *(short *)(param_2 + 3);
          }
          if (sVar4 == 0) {
            uVar16 = FUN_00e9b114(param_2[4],*(undefined8 *)(param_3 + 0x20),0);
            puVar9 = (undefined8 *)FUN_00de9978(param_1,uVar16);
            return puVar9;
          }
        }
      }
    }
  }
  local_90 = local_80;
  local_88 = 0;
  local_84 = 0x20;
  FUN_00fec53c(&local_90,6);
  FUN_00fec494(&local_90,param_2);
  FUN_00fec494(&local_90,param_3);
  local_d0 = (void *)0x0;
  puVar9 = (undefined8 *)FUN_00fed10c(param_1 + 0x53,&local_90);
  if (puVar9 == (undefined8 *)0x0) {
    auVar21 = FUN_00feca10(&local_90,param_1 + 0x59);
    puVar9 = (undefined8 *)FUN_00de9784(0x30,param_1 + 0x59);
    local_c0 = param_2;
    local_b8 = param_3;
    uVar5 = FUN_00de145c(&local_c0,2);
    *puVar9 = 0;
    *(undefined2 *)((long)puVar9 + 0x1a) = uVar5;
    puVar9[1] = auVar21._0_8_;
    *(undefined2 *)(puVar9 + 3) = 6;
    puVar9[2] = auVar21._8_8_;
    *(undefined2 *)((long)puVar9 + 0x1c) = 0;
    puVar9[4] = param_2;
    puVar9[5] = param_3;
    FUN_00fecf2c(param_1 + 0x53,puVar9,local_d0);
    FUN_00df3a94(param_1,puVar9);
  }
LAB_00e06218:
  if (local_90 != local_80) {
    free(local_90);
  }
  return puVar9;
}

