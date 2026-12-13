// 功能：功能未能确认；可见将 0 写入 lVar15 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00a4d360
// address: 0xa4d360
// body: available
// range: 0xa4d360-0xa4d887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa4d730 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4d360(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  char cVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  void *__s;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  uint uVar20;
  long *plVar21;
  ulong uVar22;
  undefined8 uVar23;
  long *plVar24;
  
  uVar20 = *(uint *)(param_1 + 0x78);
  if (uVar20 == 0) {
    return;
  }
  if (uVar20 < 0x3a) {
    uVar6 = (ulong)uVar20;
    plVar21 = (long *)(((uVar6 & 0x3f) << 0x39 | -1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU) * 2 |
                      1);
  }
  else {
    uVar4 = uVar20 + 0x3f >> 6;
    plVar21 = operator_new(0x18);
    *(uint *)(plVar21 + 2) = uVar20;
    uVar6 = (ulong)uVar4;
    *plVar21 = 0;
    plVar21[1] = 0;
    __s = malloc(uVar6 << 3);
    if (__s == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *plVar21 = (long)__s;
    plVar21[1] = uVar6;
    if (uVar4 != 0) {
      memset(__s,-1,uVar6 << 3);
      uVar6 = plVar21[1];
    }
    uVar20 = *(uint *)(plVar21 + 2);
    uVar4 = uVar20 + 0x3f >> 6;
    uVar22 = (ulong)uVar4;
    if (uVar22 < uVar6) {
      if (uVar6 - uVar22 != 0) {
        memset((void *)(*plVar21 + uVar22 * 8),0,(uVar6 - uVar22) * 8);
        uVar20 = *(uint *)(plVar21 + 2);
      }
    }
    if ((uVar20 & 0x3f) != 0) {
      uVar4 = uVar4 - 1;
      *(ulong *)(*plVar21 + (ulong)uVar4 * 8) =
           *(ulong *)(*plVar21 + (ulong)uVar4 * 8) & (-1L << (uVar20 & 0x3f) ^ 0xffffffffffffffffU);
    }
    uVar6 = (ulong)*(uint *)(param_1 + 0x78);
  }
  lVar15 = *(long *)(param_1 + 0x70);
  uVar22 = 0;
  uVar17 = (ulong)plVar21 & 1;
  lVar2 = lVar15 + uVar6 * 0x18;
  if (lVar15 != lVar2) {
    do {
      lVar18 = *(long *)(lVar15 + 8);
      uVar7 = FUN_00a4bc44(*(undefined8 *)(param_1 + 0x4a0),lVar18);
      plVar19 = *(long **)(lVar18 + 0x48);
      for (plVar24 = *(long **)(lVar18 + 0x40); plVar24 != plVar19; plVar24 = plVar24 + 1) {
        lVar18 = *plVar24;
        if (*(long *)(lVar15 + 0x10) != lVar18) {
          plVar13 = *(long **)(param_1 + 0x380);
          if (plVar13 == *(long **)(param_1 + 0x388)) {
            plVar12 = plVar13 + *(uint *)(param_1 + 0x394);
            plVar9 = plVar13;
            if (plVar13 == plVar12) {
              plVar12 = plVar13;
            }
            else {
              lVar10 = *plVar13;
              while (lVar18 != lVar10) {
                plVar9 = plVar9 + 1;
                if (plVar12 == plVar9) {
                  plVar9 = plVar12;
                  goto LAB_00a4d4f4;
                }
                lVar10 = *plVar9;
              }
            }
LAB_00a4d4f4:
            plVar14 = plVar13;
            if (plVar9 != plVar12) {
              do {
                plVar8 = plVar9;
                if (1 < *plVar9 + 2U) {
                  if (plVar14 != plVar13) goto LAB_00a4d514;
                  goto LAB_00a4d560;
                }
LAB_00a4d54c:
                plVar9 = plVar8 + 1;
              } while (plVar9 != plVar12);
              plVar8 = plVar9;
              if (plVar14 != plVar13) goto LAB_00a4d514;
LAB_00a4d560:
              plVar12 = plVar14 + *(uint *)(param_1 + 0x394);
            }
          }
          else {
            plVar8 = (long *)FUN_00ffdd34(param_1 + 0x380,lVar18);
            if (lVar18 == *plVar8) {
              plVar14 = *(long **)(param_1 + 0x380);
              plVar13 = *(long **)(param_1 + 0x388);
              if (plVar14 == plVar13) {
                plVar12 = plVar14 + *(uint *)(param_1 + 0x394);
                plVar9 = plVar8;
                plVar13 = plVar14;
                goto LAB_00a4d4f4;
              }
              plVar9 = plVar13 + *(uint *)(param_1 + 0x390);
              plVar12 = plVar9;
              if (plVar8 == plVar9) goto LAB_00a4d44c;
              if (lVar18 + 2U < 2) goto LAB_00a4d54c;
LAB_00a4d514:
              plVar9 = plVar8;
              plVar12 = plVar13 + *(uint *)(param_1 + 0x390);
            }
            else {
              plVar13 = *(long **)(param_1 + 0x380);
              if (plVar13 == *(long **)(param_1 + 0x388)) {
                plVar12 = plVar13 + *(uint *)(param_1 + 0x394);
                plVar9 = plVar12;
                goto LAB_00a4d4f4;
              }
              plVar9 = *(long **)(param_1 + 0x388) + *(uint *)(param_1 + 0x390);
              plVar12 = plVar9;
            }
          }
LAB_00a4d44c:
          if (plVar9 != plVar12) {
            lVar18 = **(long **)(lVar18 + 0x40);
          }
          uVar23 = *(undefined8 *)(param_1 + 0x4a0);
          uVar11 = FUN_00a4bc44(uVar23,lVar18);
          cVar5 = FUN_00a4c8b4(uVar23,uVar7,uVar11);
          if (cVar5 == '\0') {
            uVar17 = (ulong)plVar21 & 1;
            if (((ulong)plVar21 & 1) == 0) {
              uVar6 = uVar22 >> 6 & 0x3ffffff;
              *(ulong *)(*plVar21 + uVar6 * 8) =
                   *(ulong *)(*plVar21 + uVar6 * 8) &
                   (1L << ((uint)uVar22 & 0x3f) ^ 0xffffffffffffffffU);
            }
            else {
              uVar17 = 1;
              plVar21 = (long *)((~(1L << (uVar22 & 0x3f)) & (ulong)plVar21 >> 1 &
                                  (-1L << ((ulong)plVar21 >> 0x3a) ^ 0xffffffffffffffffU) |
                                 ((ulong)plVar21 >> 0x3a) << 0x39) * 2 | 1);
            }
            goto LAB_00a4d58c;
          }
        }
      }
      uVar17 = (ulong)plVar21 & 1;
LAB_00a4d58c:
      lVar15 = lVar15 + 0x18;
      uVar22 = uVar22 + 1;
    } while (lVar15 != lVar2);
    puVar16 = *(undefined8 **)(param_1 + 0x70);
    puVar3 = puVar16 + (ulong)*(uint *)(param_1 + 0x78) * 3;
    if (puVar3 != puVar16) {
      if (uVar17 == 0) {
        uVar6 = 0;
        do {
          while( true ) {
            uVar7 = FUN_00a4d288(*(undefined8 *)(param_1 + 0x4a0),puVar16[2],*puVar16);
            uVar22 = uVar6 >> 6;
            uVar20 = (uint)uVar6;
            uVar6 = uVar6 + 1;
            if ((*(ulong *)(*plVar21 + (uVar22 & 0x3ffffff) * 8) >> (uVar20 & 0x3f) & 1) == 0)
            break;
            lVar15 = *(long *)(param_1 + 0x4a0);
            puVar1 = puVar16 + 3;
            uVar11 = FUN_00a4bc44(lVar15,puVar16[1]);
            *(undefined1 *)(lVar15 + 0x40) = 0;
            FUN_00a4cefc(uVar11,uVar7);
            puVar16 = puVar1;
            if (puVar1 == puVar3) goto LAB_00a4d640;
          }
          puVar16 = puVar16 + 3;
        } while (puVar16 != puVar3);
      }
      else {
        uVar6 = 0;
        do {
          while( true ) {
            uVar7 = FUN_00a4d288(*(undefined8 *)(param_1 + 0x4a0),puVar16[2],*puVar16);
            uVar22 = uVar6 & 0x3f;
            uVar6 = uVar6 + 1;
            if (((~(-1L << ((ulong)plVar21 >> 0x3a)) & (ulong)plVar21 >> 1) >> uVar22 & 1) == 0)
            break;
            lVar15 = *(long *)(param_1 + 0x4a0);
            puVar1 = puVar16 + 3;
            uVar11 = FUN_00a4bc44(lVar15,puVar16[1]);
            *(undefined1 *)(lVar15 + 0x40) = 0;
            FUN_00a4cefc(uVar11,uVar7);
            puVar16 = puVar1;
            if (puVar1 == puVar3) goto LAB_00a4d790;
          }
          puVar16 = puVar16 + 3;
        } while (puVar16 != puVar3);
LAB_00a4d790:
        uVar17 = 1;
      }
    }
  }
LAB_00a4d640:
  if (*(void **)(param_1 + 0x380) != *(void **)(param_1 + 0x388)) {
    uVar20 = *(uint *)(param_1 + 0x390);
    if (((uint)((*(int *)(param_1 + 0x394) - *(int *)(param_1 + 0x398)) * 4) < uVar20) &&
       (0x20 < uVar20)) {
      FUN_00ffdc60(param_1 + 0x380);
      goto LAB_00a4d700;
    }
    memset(*(void **)(param_1 + 0x388),-1,(ulong)uVar20 << 3);
  }
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
LAB_00a4d700:
  *(undefined4 *)(param_1 + 0x78) = 0;
  if ((uVar17 == 0) && (plVar21 != (long *)0x0)) {
    free((void *)*plVar21);
    operator_delete(plVar21);
    return;
  }
  return;
}

