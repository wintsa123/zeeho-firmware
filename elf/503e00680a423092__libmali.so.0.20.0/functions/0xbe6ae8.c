// 功能：功能未能确认；可见将 0 写入 lVar31 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00be6ae8
// address: 0xbe6ae8
// body: available
// range: 0xbe6ae8-0xbe7587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00be6ae8(long *param_1,undefined8 *******param_2,long *param_3,long *param_4)

{
  undefined8 ****ppppuVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined8 *****pppppuVar6;
  undefined8 uVar7;
  undefined8 *******pppppppuVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  size_t __size;
  long *plVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 *****pppppuVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  undefined8 ****ppppuVar22;
  undefined8 *****pppppuVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined4 uVar26;
  long *plVar27;
  uint uVar28;
  void *pvVar29;
  void *pvVar30;
  long lVar31;
  long *plVar32;
  ulong uVar33;
  undefined1 auVar34 [16];
  undefined8 *******local_90;
  undefined8 *******local_60;
  undefined8 ******local_58;
  undefined8 *******local_50;
  long *local_48;
  undefined8 *****local_40;
  undefined8 *****local_38;
  
  plVar27 = param_3;
  if ((char)param_3[2] == '=') {
    plVar27 = (long *)param_3[-3];
  }
  pppppuVar6 = (undefined8 *****)FUN_00dff4d4(param_1[1],plVar27,0);
  uVar4 = (uint)*(ushort *)(pppppuVar6 + 3);
  pppppuVar23 = pppppuVar6;
LAB_00be6b48:
  if (uVar4 < 8) {
    do {
      switch((long)(short)(&switchD_00be6e74::switchdataD_012a4b50)[uVar4] * 4 + 0xbe6e78) {
      case 0xbe6b50:
        goto switchD_00be6e74_caseD_be6b50;
      default:
        goto switchD_00be6e74_caseD_be6e78;
      case 0xbe6ee4:
        pppppuVar18 = (undefined8 *****)0x0;
        goto LAB_00be6b54;
      case 0xbe6eec:
        pppppuVar23 = (undefined8 *****)*pppppuVar23[4];
        uVar4 = (uint)*(ushort *)(pppppuVar23 + 3);
        goto LAB_00be6b48;
      case 0xbe6efc:
        ppppuVar22 = pppppuVar23[4];
        ppppuVar1 = ppppuVar22 + (long)pppppuVar23[5];
        if (ppppuVar22 == ppppuVar1) goto switchD_00be6e74_caseD_be6b50;
        pppppuVar18 = (undefined8 *****)ppppuVar1[-1];
        uVar2 = *(ushort *)(pppppuVar18 + 3);
        while (uVar2 != 4) {
          if (uVar2 != 5) goto LAB_00be6b54;
          if (ppppuVar22 == (undefined8 ****)((long)ppppuVar1 + 0xfffffffffffffff8U))
          goto switchD_00be6e74_caseD_be6b50;
          pppppuVar18 = *(undefined8 ******)((long)ppppuVar1 + 0xfffffffffffffff0);
          ppppuVar1 = (undefined8 ****)((long)ppppuVar1 + 0xfffffffffffffff8U);
          uVar2 = *(ushort *)(pppppuVar18 + 3);
        }
        uVar4 = 4;
        pppppuVar23 = pppppuVar18;
      }
    } while( true );
  }
switchD_00be6e74_caseD_be6b50:
  pppppuVar18 = pppppuVar23;
LAB_00be6b54:
  uVar4 = *(uint *)(param_1 + 0xf25);
  if (uVar4 == 0) {
LAB_00be6eac:
    if (*(char *)(param_2 + 2) == 'N') {
      return;
    }
    if (*(short *)(pppppuVar6 + 3) != 7) {
      return;
    }
    uVar28 = *(uint *)(param_1 + 0xf25);
    local_58 = (undefined8 ******)0x100000001;
    local_60 = &local_50;
    local_50 = param_2;
    local_48 = param_3;
    local_40 = pppppuVar6;
    local_38 = pppppuVar18;
    if (*(uint *)((long)param_1 + 0x792c) <= uVar28) {
      FUN_00bdedd4(param_1 + 0xf24,0);
      uVar28 = *(uint *)(param_1 + 0xf25);
    }
    local_90 = &local_60;
    lVar31 = param_1[0xf24] + (ulong)uVar28 * 0x30;
    if (lVar31 != 0) {
      *(long *)(param_1[0xf24] + (ulong)uVar28 * 0x30) = lVar31 + 0x10;
      *(undefined4 *)(lVar31 + 8) = 0;
      *(undefined4 *)(lVar31 + 0xc) = 1;
      if ((int)local_58 != 0) {
        FUN_00bdeab4(lVar31,local_90);
      }
      *(undefined8 ******)(lVar31 + 0x28) = local_38;
      uVar28 = *(uint *)(param_1 + 0xf25);
    }
    *(uint *)(param_1 + 0xf25) = uVar28 + 1;
    if ((undefined8 ********)local_60 != &local_50) {
      free(local_60);
    }
    uVar33 = (ulong)(uVar4 + 1);
    uVar15 = (ulong)*(uint *)(param_4 + 1);
    if (uVar33 < uVar15) {
      pvVar29 = (void *)*param_4;
      puVar11 = (undefined8 *)((long)pvVar29 + uVar33 * 0x80);
      puVar16 = (undefined8 *)((long)pvVar29 + uVar15 * 0x80);
      if (puVar11 != puVar16) {
        do {
          puVar25 = puVar16 + -0x10;
          if ((void *)puVar16[-8] != (void *)puVar16[-7]) {
            free((void *)puVar16[-7]);
          }
          if ((void *)*puVar25 != (void *)puVar16[-0xf]) {
            free((void *)puVar16[-0xf]);
          }
          puVar16 = puVar25;
        } while (puVar11 != puVar25);
LAB_00be70a8:
        pvVar29 = (void *)*param_4;
      }
LAB_00be70b0:
      *(uint *)(param_4 + 1) = uVar4 + 1;
    }
    else {
      if (uVar15 < uVar33) {
        if (*(uint *)((long)param_4 + 0xc) < uVar33) {
          uVar19 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
          uVar13 = uVar19 | uVar19 >> 1;
          uVar13 = uVar13 | uVar13 >> 2;
          uVar13 = uVar13 | uVar13 >> 4;
          uVar13 = uVar13 | uVar13 >> 8;
          uVar19 = (uVar13 | uVar13 >> 0x10 | uVar19 >> 0x20) + 1;
          if (uVar19 < uVar33) {
            uVar19 = uVar33;
LAB_00be7528:
            __size = uVar19 << 7;
            uVar26 = (undefined4)uVar19;
          }
          else {
            local_60 = (undefined8 *******)0xffffffff;
            if (uVar19 < 0x100000000) goto LAB_00be7528;
            uVar26 = 0xffffffff;
            __size = 0x7fffffff80;
          }
          pvVar29 = malloc(__size);
          if (pvVar29 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar15 = (ulong)*(uint *)(param_4 + 1);
          }
          plVar27 = (long *)*param_4;
          plVar12 = plVar27 + uVar15 * 0x10;
          if (plVar27 != plVar12) {
            pvVar30 = pvVar29;
            do {
              if (pvVar30 != (void *)0x0) {
                FUN_00ffe140(pvVar30,(long)pvVar30 + 0x20,4,plVar27);
                FUN_00ffe140((long)pvVar30 + 0x40,(long)pvVar30 + 0x60,4,plVar27 + 8);
              }
              plVar27 = plVar27 + 0x10;
              pvVar30 = (void *)((long)pvVar30 + 0x80);
            } while (plVar12 != plVar27);
            plVar27 = (long *)*param_4;
            plVar12 = plVar27 + (ulong)*(uint *)(param_4 + 1) * 0x10;
            if (plVar27 != plVar27 + (ulong)*(uint *)(param_4 + 1) * 0x10) {
              do {
                plVar14 = plVar12 + -0x10;
                if ((void *)plVar12[-8] != (void *)plVar12[-7]) {
                  free((void *)plVar12[-7]);
                }
                if ((void *)*plVar14 != (void *)plVar12[-0xf]) {
                  free((void *)plVar12[-0xf]);
                }
                plVar12 = plVar14;
              } while (plVar14 != plVar27);
              plVar27 = (long *)*param_4;
            }
          }
          if (plVar27 != param_4 + 2) {
            free(plVar27);
          }
          uVar15 = (ulong)*(uint *)(param_4 + 1);
          *param_4 = (long)pvVar29;
          *(undefined4 *)((long)param_4 + 0xc) = uVar26;
        }
        else {
          pvVar29 = (void *)*param_4;
        }
        plVar27 = (long *)((long)pvVar29 + uVar15 * 0x80);
        plVar12 = (long *)((long)pvVar29 + uVar33 * 0x80);
        if (plVar27 != plVar12) {
          do {
            if (plVar27 != (long *)0x0) {
              plVar27[2] = 0;
              plVar27[3] = 0;
              plVar27[10] = 0;
              plVar27[0xb] = 0;
              plVar27[4] = 0;
              plVar27[5] = 0;
              plVar27[6] = 0;
              plVar27[7] = 0;
              plVar27[0xc] = 0;
              plVar27[0xd] = 0;
              plVar27[0xe] = 0;
              plVar27[0xf] = 0;
              *plVar27 = (long)(plVar27 + 4);
              plVar27[1] = (long)(plVar27 + 4);
              *(undefined4 *)(plVar27 + 2) = 4;
              plVar27[8] = (long)(plVar27 + 0xc);
              plVar27[9] = (long)(plVar27 + 0xc);
              *(undefined4 *)(plVar27 + 10) = 4;
            }
            plVar27 = plVar27 + 0x10;
          } while (plVar12 != plVar27);
          goto LAB_00be70a8;
        }
        goto LAB_00be70b0;
      }
      pvVar29 = (void *)*param_4;
    }
    lVar31 = (ulong)uVar4 * 0x80;
    plVar27 = (long *)(param_1[0xf24] + (ulong)uVar4 * 0x30);
    pvVar29 = (void *)((long)pvVar29 + lVar31);
    cVar3 = FUN_00de2710(pppppuVar6);
  }
  else {
    lVar31 = 0;
    uVar28 = 0;
    while( true ) {
      plVar12 = (long *)(param_1[0xf24] + lVar31);
      if ((undefined8 *****)plVar12[5] == pppppuVar18) break;
joined_r0x00be6ea0:
      lVar31 = lVar31 + 0x30;
      uVar28 = uVar28 + 1;
      if (uVar28 == uVar4) {
LAB_00be6ea4:
        if (7 < uVar4) {
          return;
        }
        goto LAB_00be6eac;
      }
    }
    lVar24 = *(long *)(param_1[0xf24] + lVar31) + (ulong)*(uint *)(plVar12 + 1) * 0x18;
    plVar14 = *(long **)(lVar24 + -0x10);
    if ((char)plVar14[2] == '=') {
      plVar14 = (long *)plVar14[-3];
    }
    lVar17 = *plVar14;
    lVar20 = *plVar27;
    if (((lVar17 != lVar20) &&
        (((*(char *)(lVar17 + 8) != '\x0f' || (*(char *)(lVar20 + 8) != '\x0f')) ||
         (*(uint *)(lVar17 + 8) >> 8 != *(uint *)(lVar20 + 8) >> 8)))) ||
       ((*(char *)(param_2 + 2) == 'N' && (*(char *)(*(long *)(lVar24 + -0x18) + 0x10) == 'N'))))
    goto joined_r0x00be6ea0;
    uVar7 = FUN_00dff4d4(param_1[1],plVar14,0);
    pppppppuVar8 = (undefined8 *******)FUN_00e0a684(param_1[1],pppppuVar6,uVar7,0,0);
    cVar3 = FUN_00df2e34(param_1[1],pppppppuVar8,param_1[5]);
    if (cVar3 == '\0') goto joined_r0x00be6ea0;
    lVar24 = param_1[1];
    if (*(short *)(pppppppuVar8 + 3) != 0) {
      lVar17 = *(long *)(*plVar12 + 8);
      if (*(char *)(lVar17 + 0x10) == '=') {
        lVar17 = *(long *)(lVar17 + -0x18);
      }
      uVar7 = FUN_00dff4d4(lVar24,lVar17,0);
      lVar17 = FUN_00e0a684(lVar24,pppppuVar6,uVar7,0,0);
      if (*(short *)(lVar17 + 0x18) == 0) goto joined_r0x00be6ea0;
    }
    local_50 = (undefined8 *******)0x8;
    local_48 = (long *)((ulong)local_48 & 0xffffffff00000000);
    local_60 = (undefined8 *******)&local_40;
    local_58 = &local_40;
    cVar3 = FUN_00bdfdb8(pppppppuVar8,&local_60,lVar24);
    if (local_60 != (undefined8 *******)local_58) {
      free(local_58);
    }
    if (cVar3 != '\0') goto joined_r0x00be6ea0;
    if (uVar28 == uVar4) goto LAB_00be6ea4;
    plVar27 = (long *)(param_1[0xf24] + (ulong)uVar28 * 0x30);
    uVar4 = *(uint *)(plVar27 + 1);
    local_60 = param_2;
    local_58 = (undefined8 ******)param_3;
    local_50 = pppppppuVar8;
    if (*(uint *)((long)plVar27 + 0xc) <= uVar4) {
      FUN_00ffe354(plVar27,plVar27 + 2,0,0x18);
      uVar4 = *(uint *)(plVar27 + 1);
    }
    lVar31 = (ulong)uVar28 * 0x80;
    puVar11 = (undefined8 *)(*plVar27 + (ulong)uVar4 * 0x18);
    *puVar11 = local_60;
    puVar11[1] = local_58;
    puVar11[2] = local_50;
    *(int *)(plVar27 + 1) = (int)plVar27[1] + 1;
    lVar24 = *param_4;
    plVar27 = (long *)(param_1[0xf24] + (ulong)uVar28 * 0x30);
    cVar3 = FUN_00de2710(pppppppuVar8);
    pvVar29 = (void *)(lVar24 + lVar31);
  }
  if (cVar3 == '\0') {
    plVar12 = (long *)(*param_4 + lVar31);
    auVar34 = FUN_009bb5b8((long)pvVar29 + 0x40,*(undefined8 *)((long)pvVar29 + 0x48));
    plVar14 = auVar34._0_8_;
    if (*(long *)((long)pvVar29 + 0x40) == *(long *)((long)pvVar29 + 0x48)) {
      plVar32 = (long *)(*(long *)((long)pvVar29 + 0x40) +
                        (ulong)*(uint *)((long)pvVar29 + 0x54) * 8);
    }
    else {
      plVar32 = (long *)(*(long *)((long)pvVar29 + 0x48) +
                        (ulong)*(uint *)((long)pvVar29 + 0x50) * 8);
    }
joined_r0x00be6ddc:
    if (plVar32 != plVar14) {
      plVar9 = (long *)*plVar12;
      lVar24 = *plVar14;
      if (plVar9 == (long *)plVar12[1]) {
        uVar4 = *(uint *)((long)plVar12 + 0x14);
        plVar21 = plVar9 + uVar4;
        if (plVar9 == plVar21) {
LAB_00be7338:
          if (*(uint *)(plVar12 + 2) <= uVar4) goto LAB_00be6df4;
          *(uint *)((long)plVar12 + 0x14) = uVar4 + 1;
          *plVar21 = lVar24;
          lVar24 = *plVar12;
          plVar10 = (long *)(lVar24 + (ulong)(*(int *)((long)plVar12 + 0x14) - 1) * 8);
          goto LAB_00be6e00;
        }
        plVar10 = (long *)0x0;
        lVar17 = *plVar9;
        while (lVar24 != lVar17) {
          if (lVar17 == -2) {
            plVar10 = plVar9;
          }
          plVar9 = plVar9 + 1;
          if (plVar21 == plVar9) {
            if (plVar10 == (long *)0x0) goto LAB_00be7338;
            *plVar10 = lVar24;
            lVar24 = *plVar12;
            *(int *)(plVar12 + 3) = (int)plVar12[3] + -1;
            goto LAB_00be6e00;
          }
          lVar17 = *plVar9;
        }
      }
      else {
LAB_00be6df4:
        plVar10 = (long *)FUN_00ffdf30(plVar12);
        lVar24 = *plVar12;
LAB_00be6e00:
        plVar9 = plVar10;
        if (plVar12[1] == lVar24) {
          plVar21 = (long *)(lVar24 + (ulong)*(uint *)((long)plVar12 + 0x14) * 8);
        }
        else {
          plVar21 = (long *)(plVar12[1] + (ulong)*(uint *)(plVar12 + 2) * 8);
        }
      }
      for (; (plVar21 != plVar9 && (*plVar9 + 2U < 2)); plVar9 = plVar9 + 1) {
      }
      do {
        plVar14 = plVar14 + 1;
        if (auVar34._8_8_ == plVar14) break;
      } while (*plVar14 + 2U < 2);
      goto joined_r0x00be6ddc;
    }
    FUN_009b65bc((long)pvVar29 + 0x40);
  }
  local_90 = &local_60;
  for (lVar24 = param_3[1]; lVar24 != 0; lVar24 = *(long *)(lVar24 + 8)) {
    puVar11 = (undefined8 *)FUN_00f0b6b8(lVar24);
    if (0x17 < *(byte *)(puVar11 + 2)) {
      plVar12 = (long *)*plVar27;
      plVar14 = plVar12 + (ulong)*(uint *)(plVar27 + 1) * 3;
      for (; plVar12 != plVar14; plVar12 = plVar12 + 3) {
        if (puVar11 == (undefined8 *)*plVar12) goto LAB_00be7148;
      }
      cVar3 = FUN_00de3498(param_1[1],*puVar11);
      if (((cVar3 == '\0') ||
          (lVar17 = FUN_00dff4d4(param_1[1],puVar11,0), *(short *)(lVar17 + 0x18) == 10)) ||
         (iVar5 = FUN_009b88e4(*param_1 + 0x28,puVar11), iVar5 == 0)) {
        FUN_007a2e38(local_90,(long)pvVar29 + 0x40,puVar11);
      }
    }
LAB_00be7148:
  }
  lVar17 = *param_4;
  lVar24 = lVar17 + lVar31;
  puVar11 = *(undefined8 **)(lVar17 + lVar31);
  if (puVar11 == *(undefined8 **)(lVar24 + 8)) {
    puVar16 = puVar11 + *(uint *)(lVar24 + 0x14);
    if (puVar11 == puVar16) {
      puVar16 = puVar11;
    }
    else {
      do {
        if (param_2 == (undefined8 *******)*puVar11) goto LAB_00be71a4;
        puVar11 = puVar11 + 1;
      } while (puVar16 != puVar11);
      puVar11 = puVar16;
    }
  }
  else {
    puVar11 = (undefined8 *)FUN_00ffdd34(lVar24,param_2);
    if (param_2 == (undefined8 *******)*puVar11) {
      if (*(long *)(lVar17 + lVar31) == *(long *)(lVar24 + 8)) {
        puVar16 = (undefined8 *)(*(long *)(lVar17 + lVar31) + (ulong)*(uint *)(lVar24 + 0x14) * 8);
      }
      else {
        puVar16 = (undefined8 *)(*(long *)(lVar24 + 8) + (ulong)*(uint *)(lVar24 + 0x10) * 8);
      }
    }
    else if (*(long *)(lVar17 + lVar31) == *(long *)(lVar24 + 8)) {
      puVar11 = (undefined8 *)(*(long *)(lVar17 + lVar31) + (ulong)*(uint *)(lVar24 + 0x14) * 8);
      puVar16 = puVar11;
    }
    else {
      puVar11 = (undefined8 *)(*(long *)(lVar24 + 8) + (ulong)*(uint *)(lVar24 + 0x10) * 8);
      puVar16 = puVar11;
    }
  }
LAB_00be71a4:
  if (puVar16 == puVar11) {
    return;
  }
  *puVar11 = 0xfffffffffffffffe;
  *(int *)(lVar24 + 0x18) = *(int *)(lVar24 + 0x18) + 1;
  return;
switchD_00be6e74_caseD_be6e78:
  pppppuVar23 = (undefined8 *****)pppppuVar23[4];
  uVar4 = (uint)*(ushort *)(pppppuVar23 + 3);
  goto LAB_00be6b48;
}

