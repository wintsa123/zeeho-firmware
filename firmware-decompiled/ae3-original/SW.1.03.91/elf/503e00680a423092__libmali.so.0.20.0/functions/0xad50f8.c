// 功能：功能未能确认；可见对 qsort、memcpy 的调用。
// rea decompile_all
// name: FUN_00ad50f8
// address: 0xad50f8
// body: available
// range: 0xad50f8-0xad5fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ad50f8(long param_1,long param_2)

{
  undefined1 *puVar1;
  void *__dest;
  int iVar2;
  short sVar3;
  ushort uVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  undefined1 uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  uint *puVar16;
  uint *puVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *__base;
  undefined8 uVar20;
  ulong *puVar21;
  ushort uVar22;
  long lVar23;
  uint *puVar24;
  size_t __nmemb;
  uint *puVar25;
  uint uVar26;
  undefined8 *puVar27;
  uint *puVar28;
  size_t sVar29;
  ulong uVar30;
  ulong *puVar31;
  ulong uVar32;
  long *plVar33;
  long lVar34;
  ulong uVar35;
  ulong *puVar36;
  uint uVar37;
  ulong uVar38;
  uint local_58;
  undefined8 *local_40;
  uint local_38;
  uint local_34;
  undefined8 auStack_30 [2];
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 auStack_10 [16];
  
  *(long *)(param_1 + 0x78) = param_2;
  uVar12 = 0;
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x28);
  plVar33 = *(long **)(param_2 + 0x10);
  if (*(code **)(*plVar33 + 0x70) != (code *)&LAB_005bb30c) {
    uVar12 = (**(code **)(*plVar33 + 0x70))(plVar33);
  }
  *(undefined8 *)(param_1 + 0x88) = uVar12;
  uVar12 = 0;
  if (*(code **)(*plVar33 + 0x28) != (code *)&LAB_005bb2fc) {
    uVar12 = (**(code **)(*plVar33 + 0x28))(plVar33);
  }
  puVar13 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x90) = uVar12;
  if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
    puVar27 = (undefined8 *)puVar13[1];
    if (puVar27 == (undefined8 *)puVar13[2]) goto LAB_00ad51cc;
    if ((undefined *)*puVar27 != &DAT_013e9919) {
      do {
        puVar27 = puVar27 + 2;
        if ((undefined8 *)puVar13[2] == puVar27) goto LAB_00ad51cc;
      } while ((undefined *)*puVar27 != &DAT_013e9919);
    }
    plVar14 = (long *)puVar27[1];
  }
  else {
    plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013e9919);
  }
  uVar12 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013e9919);
  *(undefined8 *)(param_1 + 0x98) = uVar12;
  puVar13 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
    puVar27 = (undefined8 *)puVar13[1];
    if (puVar27 == (undefined8 *)puVar13[2]) goto LAB_00ad51cc;
    if ((undefined *)*puVar27 != &DAT_013f4188) {
      do {
        puVar27 = puVar27 + 2;
        if ((undefined8 *)puVar13[2] == puVar27) goto LAB_00ad51cc;
      } while ((undefined *)*puVar27 != &DAT_013f4188);
    }
    plVar14 = (long *)puVar27[1];
  }
  else {
    plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013f4188);
  }
  lVar15 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013f4188);
  puVar13 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar15 + 0x28);
  if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
    puVar27 = (undefined8 *)puVar13[1];
    if (puVar27 == (undefined8 *)puVar13[2]) {
LAB_00ad51cc:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xad51d8);
      (*pcVar6)();
    }
    if ((undefined *)*puVar27 != &DAT_013eb090) {
      do {
        puVar27 = puVar27 + 2;
        if ((undefined8 *)puVar13[2] == puVar27) goto LAB_00ad51cc;
      } while ((undefined *)*puVar27 != &DAT_013eb090);
    }
    plVar14 = (long *)puVar27[1];
  }
  else {
    plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013eb090);
  }
  uVar12 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013eb090);
  *(undefined8 *)(param_1 + 0xa0) = uVar12;
  if (DAT_013ed720 == 0) {
    uVar8 = (**(code **)(*plVar33 + 200))(plVar33);
    *(undefined1 *)(param_1 + 0x135) = uVar8;
  }
  else {
    *(bool *)(param_1 + 0x135) = DAT_013ed720 == 1;
  }
  cVar7 = DAT_013ed7d8;
  *(undefined1 *)(param_1 + 0x136) = DAT_013ed430;
  if (cVar7 != '\0') {
    FUN_00aa26ec(*(undefined8 *)(param_1 + 0x78),param_1,"Before register coalescing",1);
  }
  FUN_00aca1d0(param_1 + 0xb0,param_2);
  if (DAT_013ed658 == '\0') goto LAB_00ad5338;
  uVar32 = *(long *)(param_1 + 0x78) + 0x140;
  uVar35 = *(ulong *)(*(long *)(param_1 + 0x78) + 0x148);
  if (uVar35 == uVar32) {
    __base = (ulong *)0x0;
  }
  else {
    uVar37 = 0;
    uVar18 = uVar35;
    do {
      uVar18 = *(ulong *)(uVar18 + 8);
      uVar37 = uVar37 + 1;
    } while (uVar32 != uVar18);
    if (uVar37 == 0) {
      puVar36 = (ulong *)0x0;
      puVar21 = (ulong *)0x0;
    }
    else {
      __base = operator_new((ulong)uVar37 * 0x10);
      puVar36 = __base + (ulong)uVar37 * 2;
      uVar32 = *(long *)(param_1 + 0x78) + 0x140;
      uVar35 = *(ulong *)(*(long *)(param_1 + 0x78) + 0x148);
      puVar21 = __base;
      if (uVar35 == uVar32) goto LAB_00ad5848;
    }
    __base = puVar21;
    do {
      iVar10 = 0;
      iVar2 = *(int *)(*(long *)(param_1 + 0xa0) + 0x80);
      lVar15 = *(long *)(*(long *)(param_1 + 0xa0) + 0x70);
      if (iVar2 != 0) {
        uVar37 = iVar2 - 1;
        uVar18 = (ulong)(((uint)(uVar35 >> 4) & 0xfffffff ^ (uint)uVar35 >> 9) & uVar37);
        lVar34 = uVar18 * 0x10;
        if (uVar35 == *(ulong *)(lVar15 + lVar34)) {
LAB_00ad55b8:
          plVar33 = *(long **)(lVar15 + lVar34 + 8);
          if (plVar33 == (long *)0x0) {
LAB_00ad5f18:
            iVar10 = 0;
          }
          else {
            iVar10 = 1;
            for (plVar33 = (long *)*plVar33; plVar33 != (long *)0x0; plVar33 = (long *)*plVar33) {
              iVar10 = iVar10 + 1;
            }
          }
        }
        else if (*(ulong *)(lVar15 + lVar34) != 0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar26 = (int)uVar18 + iVar10;
            iVar10 = iVar10 + 1;
            uVar18 = (ulong)(uVar26 & uVar37);
            lVar34 = uVar18 * 0x10;
            if (uVar35 == *(ulong *)(lVar15 + lVar34)) goto LAB_00ad55b8;
          } while (*(ulong *)(lVar15 + lVar34) != 0xfffffffffffffff8);
          goto LAB_00ad5f18;
        }
      }
      if (((*(char *)(param_1 + 0x136) == '\0') ||
          ((int)(*(long *)(uVar35 + 0x48) - *(long *)(uVar35 + 0x40) >> 3) != 1)) ||
         ((int)(*(long *)(uVar35 + 0x60) - *(long *)(uVar35 + 0x58) >> 3) != 1)) {
LAB_00ad55e4:
        uVar8 = 0;
        if (puVar36 != puVar21) goto LAB_00ad55f0;
LAB_00ad59e0:
        lVar15 = (long)puVar36 - (long)__base;
        uVar18 = lVar15 >> 4;
        if (uVar18 == 0) {
          uVar30 = 0x10;
LAB_00ad59fc:
          puVar19 = operator_new(uVar30);
          puVar21 = puVar19 + 2;
        }
        else {
          uVar38 = uVar18 * 2;
          uVar30 = 0xfffffffffffffff0;
          if (((uVar38 < uVar18) || (0xfffffffffffffff < uVar38)) ||
             (uVar30 = uVar18 << 5, uVar38 != 0)) goto LAB_00ad59fc;
          puVar21 = (ulong *)&DAT_00000010;
          puVar19 = (ulong *)0x0;
        }
        puVar1 = (undefined1 *)((long)puVar19 + lVar15);
        if (puVar1 != (undefined1 *)0x0) {
          *(ulong *)((long)puVar19 + lVar15) = uVar35;
          *(int *)(puVar1 + 8) = iVar10;
          puVar1[0xc] = uVar8;
        }
        if (__base != puVar36) {
          puVar21 = __base;
          puVar31 = puVar19;
          do {
            if (puVar31 != (ulong *)0x0) {
              uVar18 = puVar21[1];
              *puVar31 = *puVar21;
              puVar31[1] = uVar18;
            }
            puVar21 = puVar21 + 2;
            puVar31 = puVar31 + 2;
          } while (puVar21 != puVar36);
          puVar21 = (ulong *)((long)puVar19 +
                             ((long)puVar21 - (long)(__base + 2) & 0xfffffffffffffff0U) + 0x20);
        }
        if (__base != (ulong *)0x0) {
          operator_delete(__base);
        }
        puVar36 = (ulong *)((long)puVar19 + uVar30);
        __base = puVar19;
      }
      else {
        for (puVar13 = *(undefined8 **)(uVar35 + 0x20); puVar13 != (undefined8 *)(uVar35 + 0x18);
            puVar13 = (undefined8 *)puVar13[1]) {
          sVar3 = *(short *)puVar13[3];
          if ((sVar3 != 0xf) && (sVar3 != 10)) {
            uVar4 = *(ushort *)((long)puVar13 + 0x36);
            if (((uVar4 & 0xc) == 0) || ((uVar4 & 4) != 0)) {
              uVar37 = (uint)((ulong)*(undefined8 *)((short *)puVar13[3] + 4) >> 8) & 1;
            }
            else {
              uVar37 = FUN_00a59d64(puVar13,0x100,1);
              uVar37 = uVar37 & 0xff;
              uVar4 = *(ushort *)((long)puVar13 + 0x36);
            }
            uVar22 = uVar4 & 4;
            if (((uVar4 & 0xc) == 0) || (uVar22 != 0)) {
              uVar26 = (uint)(*(ulong *)(puVar13[3] + 8) >> 6) & 1;
            }
            else {
              bVar9 = FUN_00a59d64(puVar13,0x40,1);
              uVar26 = (uint)bVar9;
              uVar4 = *(ushort *)((long)puVar13 + 0x36);
              uVar22 = uVar4 & 4;
            }
            if (((uVar4 & 0xc) == 0) || (uVar22 != 0)) {
              uVar11 = (uint)(*(ulong *)(puVar13[3] + 8) >> 9) & 1;
            }
            else {
              uVar11 = FUN_00a59d64(puVar13,0x200,1);
              uVar11 = uVar11 & 0xff;
            }
            if ((uVar26 & uVar37) <= uVar11) goto LAB_00ad55e4;
          }
          if (((uint)*puVar13 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
              puVar13 = (undefined8 *)puVar13[1];
            }
          }
        }
        uVar8 = 1;
        if (puVar36 == puVar21) goto LAB_00ad59e0;
LAB_00ad55f0:
        if (puVar21 != (ulong *)0x0) {
          *puVar21 = uVar35;
          *(int *)(puVar21 + 1) = iVar10;
          *(undefined1 *)((long)puVar21 + 0xc) = uVar8;
        }
        puVar21 = puVar21 + 2;
      }
      uVar35 = *(ulong *)(uVar35 + 8);
    } while (uVar35 != uVar32);
    __nmemb = (long)puVar21 - (long)__base >> 4;
    if (1 < (long)__nmemb) {
      qsort(__base,__nmemb,0x10,FUN_00acb374);
    }
    if ((int)__nmemb != 0) {
      lVar15 = param_1 + 0x148;
      local_58 = 0xffffffff;
      lVar34 = param_1 + 0x138;
      puVar21 = __base + 1;
      do {
        if (*(char *)(param_1 + 0x135) == '\0') {
          uVar32 = puVar21[-1];
          uVar37 = *(uint *)(param_1 + 0x140);
LAB_00ad5c48:
          local_18 = 0;
          local_14 = 2;
          puVar13 = *(undefined8 **)(uVar32 + 0x20);
          local_20 = auStack_10;
          if (puVar13 == (undefined8 *)(uVar32 + 0x18)) {
            uVar32 = (ulong)uVar37;
            uVar35 = 0;
          }
          else {
            do {
              if ((*(short *)puVar13[3] == 0xf) || (*(short *)puVar13[3] == 10)) {
                if ((DAT_013ed5a0 == '\0') || (cVar7 = FUN_00acd868(param_1,puVar13), cVar7 == '\0')
                   ) {
                  uVar26 = *(uint *)(param_1 + 0x140);
                  local_40 = puVar13;
                  if (*(uint *)(param_1 + 0x144) <= uVar26) {
                    FUN_00ffe354(lVar34,lVar15,0,8);
                    uVar26 = *(uint *)(param_1 + 0x140);
                  }
                  *(undefined8 **)(*(long *)(param_1 + 0x138) + (ulong)uVar26 * 8) = local_40;
                  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
                }
                else {
                  local_40 = puVar13;
                  if (local_14 <= local_18) {
                    FUN_00ffe354(&local_20,auStack_10,0,8);
                  }
                  *(undefined8 **)(local_20 + (ulong)local_18 * 8) = local_40;
                  local_18 = local_18 + 1;
                }
              }
              puVar1 = local_20;
              if (((uint)*puVar13 >> 2 & 1) == 0) {
                while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
                  puVar13 = (undefined8 *)puVar13[1];
                }
              }
              puVar13 = (undefined8 *)puVar13[1];
            } while ((undefined8 *)(uVar32 + 0x18) != puVar13);
            uVar18 = (ulong)local_18;
            uVar32 = (ulong)*(uint *)(param_1 + 0x140);
            sVar29 = uVar18 << 3;
            uVar35 = (long)sVar29 >> 3;
            if (*(uint *)(param_1 + 0x144) - uVar32 < uVar35) {
              FUN_00ffe354(lVar34,lVar15,uVar32 + uVar35,8);
              uVar32 = (ulong)*(uint *)(param_1 + 0x140);
              __dest = (void *)(*(long *)(param_1 + 0x138) + uVar32 * 8);
            }
            else {
              __dest = (void *)(*(long *)(param_1 + 0x138) + uVar32 * 8);
            }
            if (uVar18 == 0) {
            }
            else {
              memcpy(__dest,puVar1,sVar29);
              uVar32 = (ulong)*(uint *)(param_1 + 0x140);
            }
          }
          uVar18 = (ulong)uVar37;
          uVar32 = uVar32 + uVar35;
          *(int *)(param_1 + 0x140) = (int)uVar32;
          if (local_20 != auStack_10) {
            free(local_20);
            uVar32 = (ulong)*(uint *)(param_1 + 0x140);
          }
        }
        else {
          if ((uint)*puVar21 < local_58) {
            FUN_00ad5040(param_1);
            uVar37 = *(uint *)(param_1 + 0x140);
            local_58 = (uint)*puVar21;
            uVar32 = puVar21[-1];
            if (*(char *)(param_1 + 0x135) == '\0') goto LAB_00ad5c48;
          }
          else {
            uVar32 = puVar21[-1];
            uVar37 = *(uint *)(param_1 + 0x140);
          }
          local_38 = 0;
          local_40 = auStack_30;
          local_34 = 2;
          local_18 = 0;
          local_14 = 2;
          puVar13 = *(undefined8 **)(uVar32 + 0x20);
          local_20 = auStack_10;
          if (puVar13 == (undefined8 *)(uVar32 + 0x18)) {
            uVar32 = (ulong)*(uint *)(param_1 + 400);
            uVar35 = 0;
          }
          else {
            do {
              sVar3 = *(short *)puVar13[3];
              if ((sVar3 == 0xf) || (sVar3 == 10)) {
                if (DAT_013ed5a0 == '\0') {
                  cVar7 = '\0';
                }
                else {
                  cVar7 = FUN_00acd868(param_1,puVar13);
                  sVar3 = *(short *)puVar13[3];
                }
                uVar12 = *(undefined8 *)(param_1 + 0x98);
                if ((((sVar3 == 0xf) &&
                     (lVar23 = puVar13[5], (*(byte *)(lVar23 + 0x23) >> 4 & 1) == 0)) &&
                    (iVar10 = *(int *)(lVar23 + 4), *(int *)(lVar23 + 0x24) < 1)) && (iVar10 < 1)) {
                  uVar20 = FUN_009ecf78(uVar12);
                  lVar23 = FUN_00a03a40(uVar12,uVar20);
                  if (lVar23 == 0) {
                    uVar20 = FUN_009ecf78(uVar12,iVar10);
                    lVar23 = FUN_00a03a40(uVar12,uVar20);
                    if (lVar23 == 0) goto joined_r0x00ad5ad4;
                  }
                  if (cVar7 == '\0') {
                    uVar26 = *(uint *)(param_1 + 400);
                    if (*(uint *)(param_1 + 0x194) <= uVar26) {
                      FUN_00ffe354(param_1 + 0x188,param_1 + 0x198,0,8);
                      uVar26 = *(uint *)(param_1 + 400);
                    }
                    *(undefined8 **)(*(long *)(param_1 + 0x188) + (ulong)uVar26 * 8) = puVar13;
                    *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
                  }
                  else {
                    if (local_34 <= local_38) {
                      FUN_00ffe354(&local_40,auStack_30,0,8);
                    }
                    local_40[local_38] = puVar13;
                    local_38 = local_38 + 1;
                  }
                }
                else {
joined_r0x00ad5ad4:
                  if (cVar7 == '\0') {
                    uVar26 = *(uint *)(param_1 + 0x140);
                    if (*(uint *)(param_1 + 0x144) <= uVar26) {
                      FUN_00ffe354(lVar34,lVar15,0,8);
                      uVar26 = *(uint *)(param_1 + 0x140);
                    }
                    *(undefined8 **)(*(long *)(param_1 + 0x138) + (ulong)uVar26 * 8) = puVar13;
                    *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
                  }
                  else {
                    if (local_14 <= local_18) {
                      FUN_00ffe354(&local_20,auStack_10,0,8);
                    }
                    *(undefined8 **)(local_20 + (ulong)local_18 * 8) = puVar13;
                    local_18 = local_18 + 1;
                  }
                }
              }
              puVar27 = local_40;
              if (((uint)*puVar13 >> 2 & 1) == 0) {
                while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
                  puVar13 = (undefined8 *)puVar13[1];
                }
              }
              puVar13 = (undefined8 *)puVar13[1];
            } while ((undefined8 *)(uVar32 + 0x18) != puVar13);
            uVar18 = (ulong)local_38;
            uVar32 = (ulong)*(uint *)(param_1 + 400);
            sVar29 = uVar18 << 3;
            uVar35 = (long)sVar29 >> 3;
            if (*(uint *)(param_1 + 0x194) - uVar32 < uVar35) {
              FUN_00ffe354(param_1 + 0x188,param_1 + 0x198,uVar32 + uVar35,8);
              uVar32 = (ulong)*(uint *)(param_1 + 400);
            }
            if (uVar18 != 0) {
              memcpy((void *)(*(long *)(param_1 + 0x188) + uVar32 * 8),puVar27,sVar29);
              uVar32 = (ulong)*(uint *)(param_1 + 400);
            }
          }
          puVar1 = local_20;
          uVar30 = (ulong)local_18;
          uVar18 = (ulong)*(uint *)(param_1 + 0x140);
          sVar29 = uVar30 << 3;
          uVar38 = (long)sVar29 >> 3;
          *(int *)(param_1 + 400) = (int)uVar32 + (int)uVar35;
          if (*(uint *)(param_1 + 0x144) - uVar18 < uVar38) {
            FUN_00ffe354(lVar34,lVar15,uVar18 + uVar38,8);
            uVar18 = (ulong)*(uint *)(param_1 + 0x140);
          }
          if (uVar30 != 0) {
            memcpy((void *)(*(long *)(param_1 + 0x138) + uVar18 * 8),puVar1,sVar29);
            uVar18 = (ulong)*(uint *)(param_1 + 0x140);
          }
          *(int *)(param_1 + 0x140) = (int)uVar18 + (int)uVar38;
          if (local_20 != auStack_10) {
            free(local_20);
          }
          if (local_40 != auStack_30) {
            free(local_40);
          }
          uVar32 = (ulong)*(uint *)(param_1 + 0x140);
          uVar18 = (ulong)uVar37;
        }
        lVar23 = *(long *)(param_1 + 0x138) + uVar18 * 8;
        cVar7 = FUN_00ad283c(param_1,lVar23,
                             (long)((*(long *)(param_1 + 0x138) + (uVar32 & 0xffffffff) * 8) -
                                   lVar23) >> 3);
        if (cVar7 != '\0') {
          local_20 = (undefined1 *)0x0;
          lVar23 = FUN_00acfc50(*(long *)(param_1 + 0x138) + uVar18 * 8,
                                *(long *)(param_1 + 0x138) + (ulong)*(uint *)(param_1 + 0x140) * 8,
                                &local_20);
          *(int *)(param_1 + 0x140) = (int)(lVar23 - *(long *)(param_1 + 0x138) >> 3);
        }
        puVar21 = puVar21 + 2;
      } while (puVar21 != __base + (ulong)((int)__nmemb - 1) * 2 + 3);
    }
  }
LAB_00ad5848:
  FUN_00acdca4(param_1);
  FUN_00ad5040(param_1);
  do {
    cVar7 = FUN_00ad283c(param_1,*(undefined8 *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x140));
  } while (cVar7 != '\0');
  FUN_00acdca4(param_1);
  if (__base != (ulong *)0x0) {
    operator_delete(__base);
  }
LAB_00ad5338:
  puVar16 = *(uint **)(param_1 + 0x288);
  lVar15 = (ulong)*(uint *)(param_1 + 0x290) << 2;
  if (1 < (ulong)(lVar15 >> 2)) {
    qsort(puVar16,lVar15 >> 2,4,FUN_0098e104);
    puVar16 = *(uint **)(param_1 + 0x288);
    lVar15 = (ulong)*(uint *)(param_1 + 0x290) << 2;
  }
  puVar28 = (uint *)((long)puVar16 + lVar15);
  if (puVar28 != puVar16) {
    puVar24 = puVar16;
    while( true ) {
      puVar25 = puVar24 + 1;
      if (puVar28 == puVar25) break;
      if (*puVar24 == puVar24[1]) {
        puVar17 = puVar25;
        if (puVar28 != puVar24) {
          while( true ) {
            puVar25 = puVar25 + 1;
            if (puVar28 == puVar25) break;
            while( true ) {
              puVar16 = puVar17;
              uVar37 = *puVar25;
              puVar17 = puVar16;
              if (*puVar24 == uVar37) break;
              puVar25 = puVar25 + 1;
              puVar24[1] = uVar37;
              puVar17 = puVar16 + 1;
              puVar24 = puVar16;
              if (puVar28 == puVar25) goto LAB_00ad552c;
            }
          }
LAB_00ad552c:
          puVar16 = *(uint **)(param_1 + 0x288);
          puVar28 = puVar17;
        }
        break;
      }
      puVar24 = puVar25;
    }
  }
  iVar10 = (int)((long)puVar28 - (long)puVar16 >> 2);
  *(int *)(param_1 + 0x290) = iVar10;
  if (iVar10 == 0) {
LAB_00ad54a8:
    if (DAT_013ed7d8 != '\0') {
      FUN_00aa26ec(*(undefined8 *)(param_1 + 0x78),param_1,"After register coalescing",1);
    }
    return 1;
  }
  lVar34 = 0;
  uVar32 = (ulong)*puVar16;
  lVar15 = *(long *)(param_1 + 0x80);
  if ((int)*puVar16 < 0) goto LAB_00ad5410;
  do {
    lVar23 = *(long *)(*(long *)(lVar15 + 0xf8) + uVar32 * 8);
joined_r0x00ad53e0:
    for (; lVar23 != 0; lVar23 = *(long *)(lVar23 + 0x18)) {
      if (-1 < *(char *)(lVar23 + 3)) {
        cVar7 = FUN_00a80a88(lVar15,uVar32);
        if (cVar7 != '\0') {
          do {
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x13bb338,0x10);
            if (bVar5) {
              cVar7 = ExclusiveMonitorsStatus();
              DAT_013bb338 = DAT_013bb338 + 1;
            }
          } while (cVar7 != '\0');
          if (DAT_013bb33c == '\0') {
            FUN_01002ae4(&PTR_s_regalloc_013bb320);
          }
          lVar15 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),uVar32);
          if ((*(long *)(lVar15 + 0x68) != 0) &&
             ((*(char *)(*(long *)(param_1 + 0x80) + 0x10) == '\0' ||
              (*(char *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                    (uVar32 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) + 0x1d) ==
               '\0')))) {
            FUN_009fb5fc();
          }
        }
        break;
      }
    }
    if (lVar34 + 4 == ((ulong)(iVar10 - 1) + 1) * 4) goto LAB_00ad54a8;
    lVar34 = lVar34 + 4;
    lVar15 = *(long *)(param_1 + 0x80);
    uVar37 = *(uint *)(*(long *)(param_1 + 0x288) + lVar34);
    uVar32 = (ulong)uVar37;
  } while (-1 < (int)uVar37);
LAB_00ad5410:
  lVar23 = *(long *)(*(long *)(lVar15 + 0x18) + (uVar32 & 0x7fffffff) * 0x10 + 8);
  goto joined_r0x00ad53e0;
}

