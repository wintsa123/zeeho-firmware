// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_00998904
// address: 0x998904
// body: available
// range: 0x998904-0x999073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00998904(long param_1,ushort param_2,short param_3,ulong param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  uint uVar19;
  ulong *puVar20;
  byte local_1;
  
  uVar19 = (uint)param_2;
  if (((param_3 == 0x1f || param_3 == 0x42) || ((ushort)(param_3 - 0xfU) < 2)) && (uVar19 == 0x49))
  {
    if (*(ulong **)(param_4 + 8) == (ulong *)0x0) {
      puVar20 = (ulong *)0x0;
    }
    else {
      puVar20 = (ulong *)(**(ulong **)(param_4 + 8) & 0xfffffffffffffff8);
    }
    for (; puVar20 != (ulong *)0x0; puVar20 = (ulong *)(*puVar20 & 0xfffffffffffffff8)) {
      if (*(short *)((long)puVar20 + 0xc) == 3) {
        uVar7 = puVar20[2];
        lVar13 = *(long *)(uVar7 & 0xfffffffffffffff8);
        if (lVar13 != 0) {
          local_1 = 0x4e;
          FUN_00ff3f98(param_1,&local_1,1);
          local_1 = 0x49;
          FUN_00ff3f98(param_1,&local_1,1);
          lVar9 = FUN_00960ee0(param_4);
          if (lVar9 != 0) {
            FUN_009964d4(param_1,lVar9);
          }
          local_1 = 0x45;
          FUN_00ff3f98(param_1,&local_1,1);
          FUN_00ff40b0(param_1,(long *)(uVar7 & 0xfffffffffffffff8) + 3,lVar13);
          local_1 = 0;
          FUN_00ff3f98(param_1,&local_1,1);
          return;
        }
        break;
      }
      if (((uint)*puVar20 >> 2 & 1) != 0) break;
    }
  }
  uVar12 = *(uint *)(param_1 + 0xb0);
  puVar20 = *(ulong **)(param_1 + 0xa0);
  uVar6 = (uint)param_4;
  if (uVar12 == 0) {
LAB_00998b64:
    uVar5 = uVar12 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 0xb0) = uVar5;
    puVar8 = operator_new((ulong)uVar5 << 4);
    *(undefined8 **)(param_1 + 0xa0) = puVar8;
    if (puVar20 == (ulong *)0x0) {
      uVar12 = *(uint *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      puVar2 = puVar8 + (ulong)uVar12 * 2;
      if (puVar8 != puVar2) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 2;
        } while (puVar2 != puVar8);
        goto LAB_00998d54;
      }
      iVar10 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 0xb0) * 2;
      for (; puVar14 = puVar20, puVar8 != puVar2; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      for (; puVar14 != puVar20 + (ulong)uVar12 * 2; puVar14 = puVar14 + 2) {
        uVar7 = *puVar14;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar13 = *(long *)(param_1 + 0xa0);
          if (*(int *)(param_1 + 0xb0) == 0) goto LAB_00998c54;
          uVar5 = *(int *)(param_1 + 0xb0) - 1;
          uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
          puVar16 = (ulong *)(lVar13 + uVar11 * 0x10);
          uVar17 = *(ulong *)(lVar13 + uVar11 * 0x10);
          if ((uVar7 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
            iVar10 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar18 = puVar16;
              }
              uVar3 = (int)uVar11 + iVar10;
              iVar10 = iVar10 + 1;
              uVar11 = (ulong)(uVar3 & uVar5);
              puVar16 = (ulong *)(lVar13 + uVar11 * 0x10);
              uVar17 = *(ulong *)(lVar13 + uVar11 * 0x10);
              if (uVar7 == uVar17) goto LAB_00998c10;
            } while (uVar17 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar16 = puVar18;
            }
          }
LAB_00998c10:
          *puVar16 = uVar7;
          *(int *)(puVar16 + 1) = (int)puVar14[1];
          *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
        }
      }
      operator_delete(puVar20);
LAB_00998d54:
      puVar8 = *(undefined8 **)(param_1 + 0xa0);
      uVar12 = *(uint *)(param_1 + 0xb0);
      iVar10 = *(int *)(param_1 + 0xa8) + 1;
    }
    if (uVar12 == 0) {
LAB_00998ddc:
      *(int *)(param_1 + 0xa8) = iVar10;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x998dec);
      (*pcVar4)();
    }
    uVar7 = (ulong)(uVar12 - 1 & (uVar6 >> 4 ^ uVar6 >> 9));
    puVar20 = puVar8 + uVar7 * 2;
    uVar11 = puVar8[uVar7 * 2];
    puVar16 = puVar20;
    if ((param_4 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
      iVar15 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar14 = puVar20;
        }
        uVar6 = (int)uVar7 + iVar15;
        iVar15 = iVar15 + 1;
        uVar7 = (ulong)(uVar6 & uVar12 - 1);
        puVar20 = puVar8 + uVar7 * 2;
        uVar11 = puVar8[uVar7 * 2];
        puVar16 = puVar20;
        if (param_4 == uVar11) goto LAB_00998a7c;
      } while (uVar11 != 0xfffffffffffffff8);
      puVar16 = puVar14;
      if (puVar14 == (ulong *)0x0) {
        puVar16 = puVar20;
      }
    }
  }
  else {
    uVar3 = uVar12 - 1;
    uVar5 = (uint)(param_4 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar11 = (ulong)(uVar5 & uVar3);
    puVar14 = puVar20 + uVar11 * 2;
    uVar7 = puVar20[uVar11 * 2];
    puVar16 = puVar14;
    if (param_4 == uVar7) {
LAB_0099897c:
      uVar12 = (uint)puVar16[1];
      if (uVar12 != 0) {
        uVar19 = uVar19 & 0x7f;
        local_1 = 0x52;
        FUN_00ff3f98(param_1,&local_1,1);
        local_1 = (byte)uVar19;
        for (uVar7 = (ulong)(param_2 >> 7); uVar7 != 0; uVar7 = uVar7 >> 7) {
          local_1 = (byte)uVar19 | 0x80;
          uVar19 = (uint)uVar7 & 0x7f;
          FUN_00ff3f98(param_1,&local_1,1);
          local_1 = (byte)uVar19;
        }
        FUN_00ff3f98(param_1,&local_1,1);
        uVar19 = uVar12 & 0x7f;
        local_1 = (byte)uVar19;
        for (uVar7 = (ulong)(uVar12 >> 7); uVar7 != 0; uVar7 = uVar7 >> 7) {
          local_1 = (byte)uVar19 | 0x80;
          FUN_00ff3f98(param_1,&local_1,1);
          uVar19 = (uint)uVar7 & 0x7f;
          local_1 = (byte)uVar19;
        }
        FUN_00ff3f98(param_1,&local_1,1);
        return;
      }
      goto LAB_00998aa0;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar14 = puVar16;
        }
        uVar1 = (int)uVar11 + iVar10;
        iVar10 = iVar10 + 1;
        uVar11 = (ulong)(uVar1 & uVar3);
        puVar16 = puVar20 + uVar11 * 2;
        uVar7 = puVar20[uVar11 * 2];
        if (param_4 == uVar7) goto LAB_0099897c;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar14 == (ulong *)0x0) {
        puVar14 = puVar16;
      }
    }
    iVar10 = *(int *)(param_1 + 0xa8) + 1;
    if (uVar12 * 3 <= (uint)(iVar10 * 4)) goto LAB_00998b64;
    puVar16 = puVar14;
    if ((uVar12 - *(int *)(param_1 + 0xac)) - iVar10 <= uVar12 >> 3) {
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar6 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(param_1 + 0xb0) = uVar6;
      puVar8 = operator_new((ulong)uVar6 << 4);
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined8 **)(param_1 + 0xa0) = puVar8;
      *(undefined4 *)(param_1 + 0xac) = 0;
      uVar6 = *(uint *)(param_1 + 0xb0);
      if (puVar20 == (ulong *)0x0) {
        puVar2 = puVar8 + (ulong)uVar6 * 2;
        if (puVar8 != puVar2) {
          do {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 2;
          } while (puVar2 != puVar8);
          goto LAB_00998df4;
        }
        iVar10 = 1;
      }
      else {
        puVar2 = puVar8 + (ulong)uVar6 * 2;
        for (; puVar14 = puVar20, puVar8 != puVar2; puVar8 = puVar8 + 2) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
        }
        for (; puVar14 != puVar20 + (ulong)uVar12 * 2; puVar14 = puVar14 + 2) {
          uVar7 = *puVar14;
          if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
            lVar13 = *(long *)(param_1 + 0xa0);
            if (*(int *)(param_1 + 0xb0) == 0) {
LAB_00998c54:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x998c60);
              uRam0000000000000000 = uVar7;
              (*pcVar4)();
            }
            uVar6 = *(int *)(param_1 + 0xb0) - 1;
            uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar6);
            puVar16 = (ulong *)(lVar13 + uVar11 * 0x10);
            uVar17 = *(ulong *)(lVar13 + uVar11 * 0x10);
            if ((uVar7 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
              iVar10 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                  puVar18 = puVar16;
                }
                uVar3 = (int)uVar11 + iVar10;
                iVar10 = iVar10 + 1;
                uVar11 = (ulong)(uVar3 & uVar6);
                puVar16 = (ulong *)(lVar13 + uVar11 * 0x10);
                uVar17 = *(ulong *)(lVar13 + uVar11 * 0x10);
                if (uVar7 == uVar17) goto LAB_00998d04;
              } while (uVar17 != 0xfffffffffffffff8);
              if (puVar18 != (ulong *)0x0) {
                puVar16 = puVar18;
              }
            }
LAB_00998d04:
            *puVar16 = uVar7;
            *(int *)(puVar16 + 1) = (int)puVar14[1];
            *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
          }
        }
        operator_delete(puVar20);
LAB_00998df4:
        puVar8 = *(undefined8 **)(param_1 + 0xa0);
        uVar6 = *(uint *)(param_1 + 0xb0);
        iVar10 = *(int *)(param_1 + 0xa8) + 1;
      }
      if (uVar6 == 0) goto LAB_00998ddc;
      uVar11 = (ulong)(uVar6 - 1 & uVar5);
      puVar16 = puVar8 + uVar11 * 2;
      uVar7 = puVar8[uVar11 * 2];
      if ((param_4 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
            puVar20 = puVar16;
          }
          uVar12 = (int)uVar11 + iVar15;
          iVar15 = iVar15 + 1;
          uVar11 = (ulong)(uVar12 & uVar6 - 1);
          puVar16 = puVar8 + uVar11 * 2;
          uVar7 = puVar8[uVar11 * 2];
          if (param_4 == uVar7) goto LAB_00998a7c;
        } while (uVar7 != 0xfffffffffffffff8);
        if (puVar20 == (ulong *)0x0) {
          puVar20 = puVar16;
        }
        puVar16 = puVar20;
      }
    }
  }
LAB_00998a7c:
  *(int *)(param_1 + 0xa8) = iVar10;
  if (*puVar16 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
  }
  *puVar16 = param_4;
  *(undefined4 *)(puVar16 + 1) = 0;
LAB_00998aa0:
  uVar19 = uVar19 & 0x7f;
  local_1 = 0x54;
  FUN_00ff3f98(param_1,&local_1,1);
  local_1 = (byte)uVar19;
  for (uVar7 = (ulong)(param_2 >> 7); uVar7 != 0; uVar7 = uVar7 >> 7) {
    local_1 = (byte)uVar19 | 0x80;
    uVar19 = (uint)uVar7 & 0x7f;
    FUN_00ff3f98(param_1,&local_1,1);
    local_1 = (byte)uVar19;
  }
  FUN_00ff3f98(param_1,&local_1,1);
  *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(param_1 + 0xa8);
  FUN_0099870c(param_1,param_4);
  return;
}

