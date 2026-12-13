// 功能：功能未能确认；可见对 operator_delete、operator_new 的调用。
// rea decompile_all
// name: FUN_00992c64
// address: 0x992c64
// body: available
// range: 0x992c64-0x993083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00992c64(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  void *pvVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar1 = *(uint *)(param_1 + 0x70);
  plVar13 = *(long **)(param_1 + 0x68);
  local_30 = param_3;
  uStack_28 = param_4;
  if (uVar1 != 0) {
    lVar8 = *plVar13;
    if ((lVar8 == 0) || (plVar11 = plVar13, lVar8 == -8)) {
      plVar10 = plVar13 + 1;
      do {
        do {
          plVar11 = plVar10;
          lVar8 = *plVar11;
          plVar10 = plVar11 + 1;
        } while (lVar8 == 0);
      } while (lVar8 == -8);
    }
    if (plVar13 + uVar1 != plVar11) {
      lVar16 = *(long *)(lVar8 + 0x18);
      lVar15 = *(long *)(lVar8 + 0x20);
      lVar14 = lVar15 - lVar16 >> 3;
      if (0 < lVar14) goto LAB_00992ee0;
LAB_00992f84:
      pvVar12 = (void *)0x0;
      FUN_0098fb4c(lVar16,lVar15,0);
      plVar10 = plVar11;
LAB_00992f0c:
      operator_delete(pvVar12,(nothrow_t *)&std::nothrow);
      plVar7 = *(long **)(lVar8 + 0x20);
      plVar11 = *(long **)(lVar8 + 0x18);
      if (*(long **)(lVar8 + 0x18) != plVar7) {
        for (; plVar7 != plVar11 + 1; plVar11 = plVar11 + 1) {
          if (*plVar11 == plVar11[1]) {
            plVar5 = plVar11 + 2;
            if (plVar7 != plVar11) goto LAB_00992fa8;
            break;
          }
        }
      }
      goto LAB_00992f4c;
    }
  }
LAB_00992c94:
  FUN_0098ee8c(param_1);
  plVar11 = *(long **)(param_1 + 0xb8);
  plVar13 = *(long **)(param_1 + 0xb0);
  uVar9 = (ulong)*(uint *)(param_1 + 0x90);
  lVar8 = (long)plVar11 - (long)plVar13 >> 3;
  uVar6 = lVar8 * -0x5555555555555555;
  if (uVar6 < uVar9) {
    FUN_0098f0e0(param_1 + 0xb0,uVar9 + lVar8 * 0x5555555555555555);
    plVar13 = *(long **)(param_1 + 0xb0);
  }
  else if (uVar9 < uVar6) {
    plVar10 = plVar13 + uVar9 * 3;
    if (plVar11 != plVar10) {
      plVar13 = plVar10;
      do {
        pvVar12 = (void *)*plVar13;
        plVar13 = plVar13 + 3;
        if (pvVar12 != (void *)0x0) {
          operator_delete(pvVar12);
        }
      } while (plVar11 != plVar13);
      plVar13 = *(long **)(param_1 + 0xb0);
    }
    uVar1 = *(uint *)(param_1 + 0x70);
    *(long **)(param_1 + 0xb8) = plVar10;
    plVar11 = *(long **)(param_1 + 0x68);
    goto joined_r0x00992cd4;
  }
  uVar1 = *(uint *)(param_1 + 0x70);
  plVar11 = *(long **)(param_1 + 0x68);
joined_r0x00992cd4:
  if (uVar1 != 0) {
    lVar8 = *plVar11;
    if ((lVar8 == 0) || (plVar10 = plVar11, lVar8 == -8)) {
      plVar7 = plVar11 + 1;
      do {
        do {
          plVar10 = plVar7;
          lVar8 = *plVar10;
          plVar7 = plVar10 + 1;
        } while (lVar8 == 0);
      } while (lVar8 == -8);
    }
    if (plVar11 + uVar1 != plVar10) {
      while( true ) {
        local_18[0] = (undefined8 *)(lVar8 + 8);
        uVar2 = *(uint *)(param_1 + 0x90);
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = *(uint *)(lVar8 + 0x10) / uVar2;
        }
        plVar13 = plVar13 + (ulong)(*(uint *)(lVar8 + 0x10) - uVar3 * uVar2) * 3;
        plVar7 = (long *)plVar13[1];
        if (plVar7 == (long *)plVar13[2]) {
          FUN_0098f30c(plVar13,local_18);
        }
        else {
          lVar14 = 0;
          if (plVar7 != (long *)0x0) {
            *plVar7 = (long)local_18[0];
            lVar14 = plVar13[1];
          }
          plVar13[1] = lVar14 + 8;
        }
        local_8 = 5;
        local_7 = 1;
        local_18[0] = &local_30;
        uVar4 = FUN_009516e4(param_2,local_18);
        *(undefined8 *)(lVar8 + 0x30) = uVar4;
        plVar7 = plVar10 + 1;
        lVar8 = plVar10[1];
        if ((lVar8 == 0) || (lVar8 == -8)) {
          plVar13 = plVar10 + 2;
          do {
            do {
              plVar7 = plVar13;
              lVar8 = *plVar7;
              plVar13 = plVar7 + 1;
            } while (lVar8 == 0);
          } while (lVar8 == -8);
        }
        if (plVar11 + uVar1 == plVar7) break;
        plVar13 = *(long **)(param_1 + 0xb0);
        plVar10 = plVar7;
      }
      plVar13 = *(long **)(param_1 + 0xb0);
    }
  }
  plVar11 = *(long **)(param_1 + 0xb8);
  do {
    if (plVar11 == plVar13) {
      return;
    }
    lVar15 = *plVar13;
    lVar14 = plVar13[1];
    lVar8 = lVar14 - lVar15 >> 3;
    if (0 < lVar8) {
      do {
        pvVar12 = operator_new(lVar8 << 3,(nothrow_t *)&std::nothrow);
        if (pvVar12 != (void *)0x0) {
          FUN_009927e0(lVar15,lVar14,pvVar12,lVar8,0);
          goto LAB_00992d3c;
        }
        lVar8 = lVar8 >> 1;
      } while (lVar8 != 0);
    }
    pvVar12 = (void *)0x0;
    FUN_00991218(lVar15,lVar14,0);
LAB_00992d3c:
    plVar13 = plVar13 + 3;
    operator_delete(pvVar12,(nothrow_t *)&std::nothrow);
  } while( true );
LAB_00992fa8:
  while (plVar7 != plVar5) {
    while( true ) {
      lVar14 = *plVar5;
      plVar5 = plVar5 + 1;
      if (*plVar11 == lVar14) break;
      plVar11[1] = lVar14;
      plVar11 = plVar11 + 1;
      if (plVar7 == plVar5) goto LAB_00992fd4;
    }
  }
LAB_00992fd4:
  if (*(long **)(lVar8 + 0x20) == plVar11 + 1) {
LAB_00992f4c:
    lVar8 = plVar10[1];
  }
  else {
    *(long **)(lVar8 + 0x20) = plVar11 + 1;
    lVar8 = plVar10[1];
  }
  if ((lVar8 == 0) || (plVar11 = plVar10 + 1, lVar8 == -8)) {
    plVar10 = plVar10 + 2;
    do {
      do {
        plVar11 = plVar10;
        lVar8 = *plVar11;
        plVar10 = plVar11 + 1;
      } while (lVar8 == 0);
    } while (lVar8 == -8);
  }
  if (plVar13 + uVar1 == plVar11) goto LAB_00992c94;
  lVar16 = *(long *)(lVar8 + 0x18);
  lVar15 = *(long *)(lVar8 + 0x20);
  lVar14 = lVar15 - lVar16 >> 3;
  if (lVar14 < 1) goto LAB_00992f84;
LAB_00992ee0:
  while (pvVar12 = operator_new(lVar14 << 3,(nothrow_t *)&std::nothrow), pvVar12 == (void *)0x0) {
    lVar14 = lVar14 >> 1;
    if (lVar14 == 0) goto LAB_00992f84;
  }
  FUN_009907a8(lVar16,lVar15,pvVar12,lVar14,0);
  plVar10 = plVar11;
  goto LAB_00992f0c;
}

