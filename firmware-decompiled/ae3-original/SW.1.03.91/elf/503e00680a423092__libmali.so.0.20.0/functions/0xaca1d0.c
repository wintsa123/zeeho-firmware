// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00aca1d0
// address: 0xaca1d0
// body: available
// range: 0xaca1d0-0xaca757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aca1d0(long *param_1,long param_2)

{
  short *psVar1;
  short *psVar2;
  long *plVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  ulong *puVar10;
  ushort *puVar11;
  void *pvVar12;
  long *plVar13;
  ulong *puVar14;
  uint uVar15;
  code *pcVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  uint uVar20;
  short *psVar21;
  ushort *puVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  
  param_1[2] = param_2;
  pcVar16 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar16 == (code *)&LAB_005bb30c) {
    lVar7 = 0;
  }
  else {
    lVar7 = (*pcVar16)();
    param_2 = param_1[2];
  }
  if (lVar7 == param_1[3]) {
    puVar11 = (ushort *)FUN_00a81654(*(undefined8 *)(param_2 + 0x28));
    bVar6 = false;
    if ((ushort *)param_1[4] != puVar11) goto LAB_00aca254;
  }
  else {
    pcVar16 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
    if (pcVar16 == (code *)&LAB_005bb30c) {
      param_1[3] = 0;
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1000,0xaca238);
      (*pcVar16)();
    }
    lVar7 = (*pcVar16)();
    param_1[3] = lVar7;
    uVar24 = (ulong)(*(long *)(lVar7 + 0xf8) - *(long *)(lVar7 + 0xf0)) >> 3 & 0xffffffff;
    puVar10 = operator_new__(uVar24 * 0x18 + 8);
    *puVar10 = uVar24;
    uVar17 = 0;
    puVar14 = puVar10 + 1;
    if (uVar24 != 0) {
      do {
        uVar17 = uVar17 + 1;
        *(undefined4 *)puVar14 = 0;
        *(undefined4 *)((long)puVar14 + 4) = 0;
        *(undefined1 *)(puVar14 + 1) = 0;
        *(undefined1 *)((long)puVar14 + 9) = 0;
        *(undefined2 *)((long)puVar14 + 10) = 0;
        puVar14[2] = 0;
        puVar14 = puVar14 + 3;
      } while (uVar24 != uVar17);
    }
    lVar7 = *param_1;
    *param_1 = (long)(puVar10 + 1);
    if (lVar7 != 0) {
      lVar25 = lVar7 + *(long *)(lVar7 + -8) * 0x18;
      while (lVar8 = lVar25, lVar7 != lVar25) {
        while( true ) {
          lVar25 = lVar8 + -0x18;
          if (*(void **)(lVar8 + -8) == (void *)0x0) break;
          operator_delete__(*(void **)(lVar8 + -8));
          lVar8 = lVar25;
          if (lVar7 == lVar25) goto LAB_00aca6f4;
        }
      }
LAB_00aca6f4:
      operator_delete__((void *)(lVar7 + -8));
    }
    puVar11 = (ushort *)FUN_00a81654(*(undefined8 *)(param_1[2] + 0x28));
LAB_00aca254:
    uVar17 = (ulong)*(uint *)(param_1 + 6);
    uVar15 = *(uint *)(param_1[3] + 0x10);
    uVar24 = (ulong)uVar15;
    if (uVar24 < uVar17) {
LAB_00aca560:
      *(uint *)(param_1 + 6) = uVar15;
    }
    else if (uVar17 < uVar24) {
      if (*(uint *)((long)param_1 + 0x34) < uVar24) {
        FUN_00ffe354(param_1 + 5,param_1 + 7,uVar24,2);
        uVar17 = (ulong)*(uint *)(param_1 + 6);
      }
      pvVar9 = (void *)(param_1[5] + uVar17 * 2);
      pvVar12 = (void *)(param_1[5] + uVar24 * 2);
      if (pvVar9 != pvVar12) {
        memset(pvVar9,0,((long)pvVar12 - ((long)pvVar9 + 2) & 0xfffffffffffffffeU) + 2);
      }
      goto LAB_00aca560;
    }
    uVar4 = *puVar11;
    if (uVar4 != 0) {
      puVar22 = puVar11;
      do {
        lVar7 = param_1[3];
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar16 = (code *)SoftwareBreakpoint(1000,0xaca500);
          (*pcVar16)();
        }
        uVar24 = 0;
        uVar20 = 0;
        lVar23 = *(long *)(lVar7 + 8);
        lVar8 = *(long *)(lVar7 + 0x38);
        uVar15 = *(uint *)(lVar23 + (ulong)uVar4 * 0x18 + 0x10);
        lVar25 = (ulong)(uVar15 >> 4) * 2;
        uVar17 = (ulong)(ushort)(*(short *)(lVar8 + lVar25) + uVar4 * ((ushort)uVar15 & 0xf));
        psVar21 = (short *)(lVar8 + lVar25 + 2);
        while (psVar21 != (short *)0x0) {
          uVar4 = *(ushort *)(*(long *)(lVar7 + 0x30) + uVar17 * 4);
          uVar18 = (ulong)uVar4;
          uVar20 = (uint)*(ushort *)(*(long *)(lVar7 + 0x30) + uVar17 * 4 + 2);
          if (uVar4 != 0) {
            psVar2 = (short *)(lVar8 + (ulong)*(uint *)(lVar23 + (ulong)(uint)uVar4 * 0x18 + 8) * 2)
            ;
            uVar24 = uVar18;
            if (psVar2 != (short *)0x0) goto joined_r0x00aca2fc;
            uVar24 = (ulong)uVar20;
            if (uVar20 != 0) {
              psVar2 = (short *)(lVar8 + (ulong)*(uint *)(lVar23 + (ulong)uVar20 * 0x18 + 8) * 2);
              if (psVar2 != (short *)0x0) {
                uVar20 = 0;
                goto joined_r0x00aca2fc;
              }
              uVar18 = (ulong)uVar20;
            }
            uVar20 = 0;
            uVar24 = uVar18;
          }
          sVar5 = *psVar21;
          uVar17 = (ulong)(ushort)(sVar5 + (short)uVar17);
          psVar21 = psVar21 + 1;
          if (sVar5 == 0) {
            psVar21 = (short *)0x0;
          }
        }
        psVar2 = (short *)0x0;
joined_r0x00aca2fc:
        while (psVar21 != (short *)0x0) {
          psVar1 = psVar2 + 1;
          *(ushort *)(param_1[5] + uVar24 * 2) = *puVar22;
          uVar24 = (ulong)(ushort)(*psVar2 + (short)uVar24);
          if ((*psVar2 == 0) || (psVar2 = psVar1, psVar1 == (short *)0x0)) {
            if (uVar20 == 0) {
              uVar17 = (ulong)(ushort)(*psVar21 + (short)uVar17);
              if (*psVar21 == 0) {
                psVar21 = (short *)0x0;
                psVar2 = (short *)0x0;
              }
              else {
                psVar21 = psVar21 + 1;
                psVar2 = (short *)0x0;
                if (psVar21 != (short *)0x0) {
                  uVar24 = (ulong)*(ushort *)(*(long *)(lVar7 + 0x30) + uVar17 * 4);
                  uVar20 = (uint)*(ushort *)(*(long *)(lVar7 + 0x30) + uVar17 * 4 + 2);
                  psVar2 = (short *)(*(long *)(lVar7 + 0x38) +
                                    (ulong)*(uint *)(*(long *)(lVar7 + 8) + uVar24 * 0x18 + 8) * 2);
                }
              }
            }
            else {
              uVar18 = (ulong)uVar20;
              uVar24 = (ulong)uVar20;
              uVar20 = 0;
              psVar2 = (short *)(*(long *)(lVar7 + 0x38) +
                                (ulong)*(uint *)(*(long *)(lVar7 + 8) + uVar18 * 0x18 + 8) * 2);
            }
          }
        }
        puVar22 = puVar22 + 1;
        uVar4 = *puVar22;
      } while (uVar4 != 0);
    }
    bVar6 = true;
  }
  param_1[4] = (long)puVar11;
  lVar7 = *(long *)(param_1[2] + 0x28);
  uVar15 = *(uint *)(lVar7 + 0x128);
  if (*(uint *)(param_1 + 10) == uVar15) {
    uVar20 = uVar15 + 0x3f >> 6;
    if (uVar20 == 0) {
LAB_00aca63c:
      if (!bVar6) {
        *(undefined1 *)(param_1 + 0xc) = 0;
        return;
      }
      goto LAB_00aca40c;
    }
    plVar19 = *(long **)(lVar7 + 0x118);
    plVar13 = (long *)param_1[8];
    if (*plVar19 == *plVar13) {
      plVar3 = plVar19 + (ulong)(uVar20 - 1) + 1;
      do {
        plVar19 = plVar19 + 1;
        plVar13 = plVar13 + 1;
        if (plVar19 == plVar3) goto LAB_00aca63c;
      } while (*plVar19 == *plVar13);
    }
  }
  if (param_1 + 8 == (long *)(lVar7 + 0x118)) goto LAB_00aca40c;
  *(uint *)(param_1 + 10) = uVar15;
  uVar24 = (ulong)(uVar15 + 0x3f >> 6);
  uVar17 = param_1[9];
  if (uVar17 << 6 < (ulong)uVar15) {
    pvVar9 = malloc(uVar24 << 3);
    if (pvVar9 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    memcpy(pvVar9,*(void **)(lVar7 + 0x118),uVar24 << 3);
    free((void *)param_1[8]);
    param_1[8] = (long)pvVar9;
    param_1[9] = uVar24;
    goto LAB_00aca40c;
  }
  if (uVar15 == 0) {
    if (uVar17 == 0) goto LAB_00aca40c;
    uVar15 = 0;
    uVar20 = 0;
    uVar24 = 0;
LAB_00aca3dc:
    if (uVar17 - uVar24 != 0) {
      memset((void *)(param_1[8] + uVar24 * 8),0,(uVar17 - uVar24) * 8);
      uVar15 = *(uint *)(param_1 + 10);
    }
  }
  else {
    memcpy((void *)param_1[8],*(void **)(lVar7 + 0x118),uVar24 << 3);
    uVar15 = *(uint *)(param_1 + 10);
    uVar17 = param_1[9];
    uVar20 = uVar15 + 0x3f >> 6;
    uVar24 = (ulong)uVar20;
    if (uVar24 < uVar17) goto LAB_00aca3dc;
  }
  if ((uVar15 & 0x3f) != 0) {
    *(ulong *)(param_1[8] + (ulong)(uVar20 - 1) * 8) =
         *(ulong *)(param_1[8] + (ulong)(uVar20 - 1) * 8) &
         (-1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
  }
LAB_00aca40c:
  uVar17 = (**(code **)(*(long *)param_1[3] + 0xd0))((long *)param_1[3]);
  uVar17 = (uVar17 & 0xffffffff) * 4;
  pvVar9 = operator_new__(uVar17);
  pvVar12 = (void *)param_1[0xb];
  param_1[0xb] = (long)pvVar9;
  if (pvVar12 != (void *)0x0) {
    operator_delete__(pvVar12);
    pvVar9 = (void *)param_1[0xb];
  }
  pvVar12 = (void *)((long)pvVar9 + uVar17);
  if (pvVar12 != pvVar9) {
    memset(pvVar9,0,((long)pvVar12 - ((long)pvVar9 + 4) & 0xfffffffffffffffcU) + 4);
  }
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return;
}

