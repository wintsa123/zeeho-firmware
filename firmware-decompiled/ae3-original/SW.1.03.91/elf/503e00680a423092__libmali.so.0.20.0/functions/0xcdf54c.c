// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00cdf54c
// address: 0xcdf54c
// body: available
// range: 0xcdf54c-0xce0373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00cdf54c(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,long param_5,
            undefined8 param_6,undefined8 *param_7,undefined8 param_8,char param_9,
            undefined4 param_10,undefined1 param_11)

{
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  long lVar21;
  long *plVar22;
  uint uVar23;
  long *plVar24;
  undefined8 *puVar25;
  long *plVar26;
  byte bVar27;
  long *plVar28;
  long lVar29;
  ulong *puVar30;
  void *pvVar31;
  int iVar32;
  long *plVar33;
  uint uVar34;
  undefined4 local_48 [2];
  long *local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 local_10;
  char local_8;
  undefined1 local_7;
  
  local_40 = param_2;
  local_38 = param_3;
  local_30 = param_4;
  local_28 = param_5;
  local_20 = param_6;
  local_10 = param_8;
  if (param_7 == (undefined8 *)0x0) {
    local_48[0] = param_10;
    local_18 = (undefined8 *)0x0;
    local_8 = param_9;
    local_7 = param_11;
  }
  else {
    local_18 = param_7;
    if (DAT_013f55d8 == '\0') {
      local_48[0] = param_10;
      local_8 = param_9;
      local_7 = param_11;
    }
    else {
      FUN_00dc8928(*param_7);
      local_48[0] = param_10;
      local_8 = param_9;
      local_7 = param_11;
      if (DAT_013f55d8 != '\0') {
        FUN_00dc8928(*param_7);
      }
    }
  }
  lVar8 = FUN_00db1e1c(param_1);
  if ((((local_8 == '\0') && (uVar9 = FUN_00db1c5c(param_1), uVar9 != 0)) &&
      (*(short *)(uVar9 + 0x12) == 0)) &&
     (((lVar10 = FUN_00e7d0bc(), *(char *)(lVar10 + 0x10) == '\x1a' &&
       ((*(uint *)(lVar10 + 0x14) & 0xfffffff) == 1)) &&
      ((lVar11 = FUN_00e7d574(uVar9), lVar11 != 0 &&
       ((lVar12 = FUN_00e7d0bc(), lVar12 != 0 && (iVar7 = FUN_00ecef9c(), iVar7 != 0)))))))) {
    iVar32 = 0;
    lVar13 = FUN_00ecf01c(lVar12,0);
    plVar24 = *(long **)(param_1 + 0x38);
    if (plVar24 == *(long **)(param_1 + 0x40)) goto LAB_00cdf704;
LAB_00cdf69c:
    plVar14 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar13);
    plVar28 = *(long **)(param_1 + 0x38);
    if (lVar13 == *plVar14) {
      plVar24 = *(long **)(param_1 + 0x40);
      if (plVar28 == plVar24) {
        plVar17 = plVar28 + *(uint *)(param_1 + 0x4c);
        plVar22 = plVar14;
        plVar24 = plVar28;
        goto LAB_00cdf748;
      }
      plVar22 = plVar24 + *(uint *)(param_1 + 0x48);
      plVar17 = plVar22;
      if (plVar14 != plVar22) {
        if (1 < lVar13 + 2U) goto LAB_00cdf768;
        goto LAB_00cdf908;
      }
    }
    else {
      if (plVar28 == *(long **)(param_1 + 0x40)) {
        plVar17 = plVar28 + *(uint *)(param_1 + 0x4c);
        plVar22 = plVar17;
        plVar24 = plVar28;
        goto LAB_00cdf748;
      }
      plVar22 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
      plVar17 = plVar22;
    }
LAB_00cdf6d0:
    if (plVar22 != plVar17) {
      do {
        iVar32 = iVar32 + 1;
        if (iVar32 == iVar7) goto switchD_00cdf80c_caseD_25;
        lVar13 = FUN_00ecf01c(lVar12,iVar32);
        plVar24 = *(long **)(param_1 + 0x38);
        if (plVar24 != *(long **)(param_1 + 0x40)) goto LAB_00cdf69c;
LAB_00cdf704:
        plVar17 = plVar24 + *(uint *)(param_1 + 0x4c);
        plVar22 = plVar24;
        if (plVar24 == plVar17) {
          plVar17 = plVar24;
        }
        else {
          lVar15 = *plVar24;
          while (lVar13 != lVar15) {
            plVar22 = plVar22 + 1;
            if (plVar17 == plVar22) {
              plVar22 = plVar17;
              goto LAB_00cdf748;
            }
            lVar15 = *plVar22;
          }
        }
LAB_00cdf748:
        plVar28 = plVar24;
        if (plVar22 == plVar17) goto LAB_00cdf6d0;
        do {
          plVar14 = plVar22;
          if (1 < *plVar22 + 2U) break;
LAB_00cdf908:
          plVar22 = plVar14 + 1;
        } while (plVar22 != plVar17);
        plVar14 = plVar22;
        if (plVar28 == plVar24) goto LAB_00cdff58;
LAB_00cdf768:
        if (plVar14 == plVar24 + *(uint *)(param_1 + 0x48)) break;
      } while( true );
    }
    lVar12 = FUN_00e7d0bc(lVar11);
    if (*(char *)(lVar12 + 0x10) != '\x1a') goto switchD_00cdf80c_caseD_25;
    plVar24 = (long *)(lVar10 + 0x18);
    plVar14 = *(long **)(uVar9 + 0x30);
    bVar4 = false;
    lVar13 = FUN_00db2f7c(param_1);
    goto joined_r0x00cdf7b4;
  }
switchD_00cdf80c_caseD_25:
  cVar6 = FUN_00cdcdf8(local_48,param_1,0);
  if (cVar6 == '\0') {
    return 0;
  }
  goto joined_r0x00cdfeb0;
LAB_00cdff58:
  plVar17 = plVar28 + *(uint *)(param_1 + 0x4c);
  goto LAB_00cdf6d0;
joined_r0x00cdf7b4:
  if (plVar14 == plVar24) goto LAB_00cdf9ec;
  if (plVar14 == (long *)0x0) {
    cVar6 = FUN_00e450a0(0,0,0);
    if (cVar6 != '\0') {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xce011c);
      (*pcVar5)();
    }
    goto switchD_00cdf80c_caseD_25;
  }
  plVar28 = plVar14 + -3;
  cVar6 = FUN_00e450a0(plVar28,0,0);
  if (cVar6 == '\0') goto switchD_00cdf80c_caseD_25;
  if ((char)plVar14[-1] == 'O') {
    lVar15 = plVar14[-6];
    if ((((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) ||
        ((*(byte *)(lVar15 + 0x21) >> 5 & 1) == 0)) || (3 < *(int *)(lVar15 + 0x24) - 0x22U))
    goto switchD_00cdf80c_caseD_25;
  }
  else {
    switch((char)plVar14[-1]) {
    case '$':
    case '&':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
      bVar27 = *(byte *)((long)plVar14 + -1) & 0x40;
      break;
    default:
      goto switchD_00cdf80c_caseD_25;
    case '9':
      bVar27 = *(byte *)((long)plVar14 + -1) & 0x40;
      if (bVar27 == 0) {
        plVar22 = plVar28 + ((ulong)*(uint *)((long)plVar14 + -4) & 0xfffffff) * -3;
      }
      else {
        plVar22 = (long *)plVar14[-4];
      }
      plVar17 = plVar22 + ((ulong)*(uint *)((long)plVar14 + -4) & 0xfffffff) * 3;
      while (plVar22 = plVar22 + 3, plVar22 != plVar17) {
        if (*(char *)(*plVar22 + 0x10) != '\r') goto switchD_00cdf80c_caseD_25;
      }
      break;
    case '=':
    case '>':
    case '?':
      goto switchD_00cdf80c_caseD_3d;
    }
    if (bVar27 == 0) {
      uVar18 = (ulong)*(uint *)((long)plVar14 + -4);
      if (0x10 < *(byte *)(plVar28[(uVar18 & 0xfffffff) * -3] + 0x10)) {
        plVar28 = plVar28 + (uVar18 & 0xfffffff) * -3;
        goto LAB_00cdfefc;
      }
      if (*(byte *)(plVar28[(uVar18 & 0xfffffff) * -3 + 3] + 0x10) < 0x11)
      goto switchD_00cdf80c_caseD_25;
      lVar15 = plVar28[(uVar18 & 0xfffffff) * -3 + 3];
    }
    else {
      plVar28 = (long *)plVar14[-4];
      if (*(byte *)(*plVar28 + 0x10) < 0x11) {
        if (*(byte *)(plVar28[3] + 0x10) < 0x11) goto switchD_00cdf80c_caseD_25;
        lVar15 = plVar28[3];
      }
      else {
LAB_00cdfefc:
        lVar15 = *plVar28;
      }
    }
    if (lVar15 == 0) goto switchD_00cdf80c_caseD_25;
    if ((lVar13 == 0) && (lVar15 = *(long *)(lVar15 + 8), lVar15 != 0)) {
      plVar28 = *(long **)(param_1 + 0x38);
      plVar22 = *(long **)(param_1 + 0x40);
      do {
        lVar21 = FUN_00f0b6b8(lVar15);
        lVar21 = *(long *)(lVar21 + 0x28);
        if (plVar28 == plVar22) {
          plVar26 = plVar28 + *(uint *)(param_1 + 0x4c);
          plVar17 = plVar28;
          if (plVar28 == plVar26) {
            plVar26 = plVar28;
          }
          else {
            lVar29 = *plVar28;
            while (lVar21 != lVar29) {
              plVar17 = plVar17 + 1;
              if (plVar26 == plVar17) {
                plVar17 = plVar26;
                goto LAB_00cdffb0;
              }
              lVar29 = *plVar17;
            }
          }
LAB_00cdffb0:
          if (plVar17 != plVar26) {
            lVar21 = *plVar17;
            plVar16 = plVar28;
            plVar33 = plVar22;
            while( true ) {
              plVar22 = plVar16;
              plVar16 = plVar17;
              if (1 < lVar21 + 2U) break;
LAB_00ce0060:
              plVar17 = plVar16 + 1;
              if (plVar26 == plVar17) break;
              lVar21 = *plVar17;
              plVar16 = plVar22;
            }
            plVar16 = plVar17;
            if (plVar28 != plVar22) goto LAB_00cdffd0;
            plVar26 = plVar28 + *(uint *)(param_1 + 0x4c);
            plVar22 = plVar33;
          }
        }
        else {
          plVar16 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar21);
          if (lVar21 == *plVar16) {
            plVar22 = *(long **)(param_1 + 0x40);
            plVar28 = *(long **)(param_1 + 0x38);
            if (plVar28 == plVar22) {
              plVar17 = plVar16;
              plVar26 = plVar28 + *(uint *)(param_1 + 0x4c);
              goto LAB_00cdffb0;
            }
            plVar17 = plVar22 + *(uint *)(param_1 + 0x48);
            plVar26 = plVar17;
            if (plVar16 == plVar17) goto LAB_00cdf9bc;
            plVar33 = plVar22;
            if (lVar21 + 2U < 2) goto LAB_00ce0060;
LAB_00cdffd0:
            plVar17 = plVar16;
            plVar26 = plVar22 + *(uint *)(param_1 + 0x48);
            plVar22 = plVar33;
          }
          else {
            plVar28 = *(long **)(param_1 + 0x38);
            plVar22 = *(long **)(param_1 + 0x40);
            if (plVar28 == plVar22) {
              plVar17 = plVar28 + *(uint *)(param_1 + 0x4c);
              plVar26 = plVar28 + *(uint *)(param_1 + 0x4c);
              goto LAB_00cdffb0;
            }
            plVar17 = plVar22 + *(uint *)(param_1 + 0x48);
            plVar26 = plVar17;
          }
        }
LAB_00cdf9bc:
        if (plVar26 == plVar17) goto switchD_00cdf80c_caseD_25;
        lVar15 = *(long *)(lVar15 + 8);
      } while (lVar15 != 0);
    }
    if (bVar4) goto switchD_00cdf80c_caseD_25;
    bVar4 = true;
  }
switchD_00cdf80c_caseD_3d:
  plVar14 = (long *)plVar14[1];
  goto joined_r0x00cdf7b4;
LAB_00cdf9ec:
  plVar14 = *(long **)(uVar9 + 0x30);
  if (plVar14 == (long *)0x0) {
    plVar28 = (long *)0x0;
LAB_00cdfa04:
    if (plVar24 != (long *)(lVar12 + 0x18)) {
      if (lVar11 + 0x28 != uVar9 + 0x28) {
        FUN_00e7cf9c(lVar11 + 0x28,uVar9 + 0x28,plVar14);
      }
      if (plVar24 != plVar14) {
        lVar13 = *(long *)(lVar10 + 0x18);
        *(long **)(*plVar14 + 8) = plVar24;
        *(long *)(lVar10 + 0x18) = *plVar14;
        lVar15 = *(long *)(lVar12 + 0x18);
        *(long **)(lVar13 + 8) = (long *)(lVar12 + 0x18);
        *plVar14 = lVar15;
        *(long **)(lVar15 + 8) = plVar14;
        *(long *)(lVar12 + 0x18) = lVar13;
      }
    }
  }
  else {
    plVar28 = plVar14 + -3;
    if (plVar24 != plVar14) goto LAB_00cdfa04;
  }
  if (local_18 != (undefined8 *)0x0) {
    FUN_00dcedc8(local_18,uVar9,lVar11,plVar28);
  }
  lVar21 = *(long *)(lVar10 + -0x18);
  lVar15 = (ulong)(uVar9 != *(ulong *)(lVar12 + -0x18)) * -0x18 + -0x18;
  lVar13 = lVar12 + lVar15;
  if (*(long *)(lVar12 + lVar15) != 0) {
    puVar25 = (undefined8 *)(*(ulong *)(lVar13 + 0x10) & 0xfffffffffffffffc);
    *puVar25 = *(undefined8 *)(lVar13 + 8);
    lVar29 = *(long *)(lVar13 + 8);
    if (lVar29 != 0) {
      *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | (ulong)puVar25;
    }
  }
  *(long *)(lVar12 + lVar15) = lVar21;
  if (lVar21 != 0) {
    lVar12 = *(long *)(lVar21 + 8);
    *(long *)(lVar13 + 8) = lVar12;
    if (lVar12 != 0) {
      *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | lVar13 + 8U;
    }
    *(ulong *)(lVar13 + 0x10) = lVar21 + 8U | *(ulong *)(lVar13 + 0x10) & 3;
    *(long *)(lVar21 + 8) = lVar13;
  }
  FUN_00e7ddc0(uVar9,lVar11);
  FUN_00ecdbac(lVar10);
  plVar24 = local_40;
  uVar3 = *(uint *)(local_40 + 2);
  lVar10 = *local_40;
  uVar34 = (uint)uVar9;
  if (uVar3 != 0) {
    uVar18 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ uVar34 >> 9) & uVar3 - 1);
    lVar11 = uVar18 * 0x10;
    if (uVar9 == *(ulong *)(lVar10 + lVar11)) {
LAB_00cdfb5c:
      puVar25 = (undefined8 *)(lVar10 + lVar11);
      if (puVar25 != (undefined8 *)(lVar10 + (ulong)uVar3 * 0x10)) {
        for (plVar14 = (long *)puVar25[1]; plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
          puVar19 = (ulong *)plVar14[4];
          puVar30 = (ulong *)plVar14[5];
          lVar10 = (long)puVar30 - (long)puVar19;
          if (0 < lVar10 >> 5) {
            if (uVar9 != *puVar19) {
              if (uVar9 == puVar19[1]) {
                puVar19 = puVar19 + 1;
              }
              else if (uVar9 == puVar19[2]) {
                puVar19 = puVar19 + 2;
              }
              else {
                puVar2 = puVar19 + (lVar10 >> 5) * 4;
                puVar20 = puVar19;
                if (uVar9 != puVar19[3]) {
                  while (puVar19 = puVar20 + 4, puVar2 != puVar19) {
                    if (uVar9 == puVar20[4]) goto LAB_00cdfc30;
                    if (uVar9 == puVar20[5]) {
                      puVar19 = puVar20 + 5;
                      goto LAB_00cdfc30;
                    }
                    if (uVar9 == puVar20[6]) {
                      puVar19 = puVar20 + 6;
                      goto LAB_00cdfc30;
                    }
                    if (uVar9 == puVar20[7]) {
                      puVar19 = puVar20 + 7;
                      goto LAB_00cdfc30;
                    }
                    puVar20 = puVar19;
                  }
                  lVar10 = (long)puVar30 - (long)puVar19;
                  goto LAB_00cdfc14;
                }
                puVar19 = puVar19 + 3;
              }
            }
            goto LAB_00cdfc30;
          }
LAB_00cdfc14:
          lVar10 = lVar10 >> 3;
          if (lVar10 == 2) {
LAB_00ce00dc:
            if (uVar9 != *puVar19) {
              puVar19 = puVar19 + 1;
LAB_00ce00ec:
              if (uVar9 != *puVar19) {
                puVar19 = puVar30;
              }
            }
          }
          else if (lVar10 == 3) {
            if (uVar9 != *puVar19) {
              puVar19 = puVar19 + 1;
              goto LAB_00ce00dc;
            }
          }
          else {
            if (lVar10 == 1) goto LAB_00ce00ec;
            puVar19 = puVar30;
          }
LAB_00cdfc30:
          puVar2 = puVar19 + 1;
          if ((puVar30 != puVar2) && ((long)puVar30 - (long)puVar2 >> 3 != 0)) {
            memmove(puVar19,puVar2,(long)puVar30 - (long)puVar2);
            puVar30 = (ulong *)plVar14[5];
          }
          plVar14[5] = (long)(puVar30 + -1);
          puVar19 = (ulong *)plVar14[7];
          if (puVar19 == (ulong *)plVar14[8]) {
            puVar30 = puVar19 + *(uint *)((long)plVar14 + 0x4c);
            if (puVar19 == puVar30) {
              puVar30 = puVar19;
            }
            else {
              do {
                if (uVar9 == *puVar19) goto LAB_00cdfca0;
                puVar19 = puVar19 + 1;
              } while (puVar30 != puVar19);
              puVar19 = puVar30;
            }
          }
          else {
            puVar19 = (ulong *)FUN_00ffdd34(plVar14 + 7,uVar9);
            if (uVar9 == *puVar19) {
              if (plVar14[7] == plVar14[8]) {
                puVar30 = (ulong *)(plVar14[7] + (ulong)*(uint *)((long)plVar14 + 0x4c) * 8);
              }
              else {
                puVar30 = (ulong *)(plVar14[8] + (ulong)*(uint *)(plVar14 + 9) * 8);
              }
            }
            else if (plVar14[7] == plVar14[8]) {
              puVar19 = (ulong *)(plVar14[7] + (ulong)*(uint *)((long)plVar14 + 0x4c) * 8);
              puVar30 = puVar19;
            }
            else {
              puVar19 = (ulong *)(plVar14[8] + (ulong)*(uint *)(plVar14 + 9) * 8);
              puVar30 = puVar19;
            }
          }
LAB_00cdfca0:
          if (puVar30 != puVar19) {
            *puVar19 = 0xfffffffffffffffe;
            *(int *)(plVar14 + 10) = *(int *)(plVar14 + 10) + 1;
          }
        }
        *puVar25 = 0xfffffffffffffff0;
        *(int *)(plVar24 + 1) = (int)plVar24[1] + -1;
        *(int *)((long)plVar24 + 0xc) = *(int *)((long)plVar24 + 0xc) + 1;
      }
    }
    else if (*(ulong *)(lVar10 + lVar11) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar23 = (int)uVar18 + iVar7;
        iVar7 = iVar7 + 1;
        uVar18 = (ulong)(uVar23 & uVar3 - 1);
        lVar11 = uVar18 * 0x10;
        if (uVar9 == *(ulong *)(lVar10 + lVar11)) goto LAB_00cdfb5c;
      } while (*(ulong *)(lVar10 + lVar11) != 0xfffffffffffffff8);
    }
  }
  lVar10 = local_28;
  if (local_28 != 0) {
    uVar3 = *(uint *)(local_28 + 0x28);
    lVar11 = *(long *)(local_28 + 0x18);
    if (uVar3 == 0) {
LAB_00ce019c:
      *(undefined1 *)(local_28 + 0x40) = 0;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xce01ac);
      (*pcVar5)();
    }
    uVar23 = uVar3 - 1;
    uVar34 = uVar34 >> 4 ^ uVar34 >> 9;
    uVar18 = (ulong)(uVar34 & uVar23);
    lVar12 = uVar18 * 0x10;
    if (uVar9 != *(ulong *)(lVar11 + lVar12)) {
      if (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar1 = (int)uVar18 + iVar7;
          iVar7 = iVar7 + 1;
          uVar18 = (ulong)(uVar1 & uVar23);
          lVar12 = uVar18 * 0x10;
          if (uVar9 == *(ulong *)(lVar11 + lVar12)) goto LAB_00cdfd18;
        } while (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8);
      }
      goto LAB_00ce019c;
    }
LAB_00cdfd18:
    if (lVar11 + lVar12 == lVar11 + (ulong)uVar3 * 0x10) goto LAB_00ce019c;
    lVar12 = *(long *)(lVar11 + lVar12 + 8);
    *(undefined1 *)(local_28 + 0x40) = 0;
    lVar13 = *(long *)(lVar12 + 8);
    if (lVar13 != 0) {
      plVar24 = *(long **)(lVar13 + 0x18);
      plVar14 = *(long **)(lVar13 + 0x20);
      lVar11 = (long)plVar14 - (long)plVar24 >> 5;
      if (0 < lVar11) {
        if (lVar12 != *plVar24) {
          if (plVar24[1] == lVar12) {
            plVar24 = plVar24 + 1;
          }
          else if (plVar24[2] == lVar12) {
            plVar24 = plVar24 + 2;
          }
          else {
            plVar28 = plVar24 + lVar11 * 4;
            plVar22 = plVar24;
            if (plVar24[3] != lVar12) {
              while (plVar24 = plVar22 + 4, plVar24 != plVar28) {
                if (lVar12 == plVar22[4]) goto LAB_00cdfdec;
                if (lVar12 == plVar22[5]) {
                  plVar24 = plVar22 + 5;
                  goto LAB_00cdfdec;
                }
                if (lVar12 == plVar22[6]) {
                  plVar24 = plVar22 + 6;
                  goto LAB_00cdfdec;
                }
                if (lVar12 == plVar22[7]) {
                  plVar24 = plVar22 + 7;
                  goto LAB_00cdfdec;
                }
                plVar22 = plVar24;
              }
              goto LAB_00cdfdc8;
            }
            plVar24 = plVar24 + 3;
          }
        }
        goto LAB_00cdfdec;
      }
LAB_00cdfdc8:
      lVar11 = (long)plVar14 - (long)plVar24 >> 3;
      if (lVar11 == 2) {
LAB_00ce0280:
        if (lVar12 != *plVar24) {
          plVar28 = plVar24 + 1;
LAB_00ce0290:
          plVar24 = plVar14;
          if (lVar12 == *plVar28) {
            plVar24 = plVar28;
          }
        }
      }
      else if (lVar11 == 3) {
        if (lVar12 != *plVar24) {
          plVar24 = plVar24 + 1;
          goto LAB_00ce0280;
        }
      }
      else {
        plVar28 = plVar24;
        if (lVar11 == 1) goto LAB_00ce0290;
        plVar24 = plVar14;
      }
LAB_00cdfdec:
      plVar28 = plVar24 + 1;
      if ((plVar14 != plVar28) && ((long)plVar14 - (long)plVar28 >> 3 != 0)) {
        memmove(plVar24,plVar28,(long)plVar14 - (long)plVar28);
        plVar14 = *(long **)(lVar13 + 0x20);
      }
      *(long **)(lVar13 + 0x20) = plVar14 + -1;
      lVar11 = *(long *)(lVar10 + 0x18);
      if (*(int *)(lVar10 + 0x28) == 0) goto LAB_00cdfe78;
      uVar23 = *(int *)(lVar10 + 0x28) - 1;
    }
    uVar18 = (ulong)(uVar23 & uVar34);
    lVar12 = uVar18 * 0x10;
    if (uVar9 == *(ulong *)(lVar11 + lVar12)) {
LAB_00cdfe3c:
      pvVar31 = (void *)((undefined8 *)(lVar11 + lVar12))[1];
      if (pvVar31 != (void *)0x0) {
        if (*(void **)((long)pvVar31 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar31 + 0x18));
        }
        operator_delete(pvVar31);
      }
      *(undefined8 *)(lVar11 + lVar12) = 0xfffffffffffffff0;
      *(int *)(lVar10 + 0x20) = *(int *)(lVar10 + 0x20) + -1;
      *(int *)(lVar10 + 0x24) = *(int *)(lVar10 + 0x24) + 1;
    }
    else if (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar3 = (int)uVar18 + iVar7;
        iVar7 = iVar7 + 1;
        uVar18 = (ulong)(uVar3 & uVar23);
        lVar12 = uVar18 * 0x10;
        if (uVar9 == *(ulong *)(lVar11 + lVar12)) goto LAB_00cdfe3c;
      } while (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8);
    }
  }
LAB_00cdfe78:
  FUN_00e7e2e0(uVar9);
  if ((local_18 != (undefined8 *)0x0) && (DAT_013f55d8 != '\0')) {
    FUN_00dc8928(*local_18);
  }
  FUN_00cdcdf8(local_48,param_1,1);
joined_r0x00cdfeb0:
  if (lVar8 == 0) {
    return 1;
  }
  FUN_00db1244(param_1,lVar8);
  return 1;
}

