// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00ffdf30。
// rea decompile_all
// name: FUN_00867bdc
// address: 0x867bdc
// body: available
// range: 0x867bdc-0x868067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00867f70) */
/* WARNING: Removing unreachable block (ram,0x00868008) */
/* WARNING: Removing unreachable block (ram,0x00867c84) */

undefined4 FUN_00867bdc(long param_1,long *param_2,long *param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  ulong uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  undefined4 uVar14;
  long *plVar15;
  undefined1 auVar16 [12];
  
  plVar11 = (long *)*param_2;
  if (plVar11 == (long *)param_2[1]) {
    plVar6 = plVar11 + *(uint *)((long)param_2 + 0x14);
    plVar15 = plVar11;
    if (plVar11 == plVar6) {
      plVar6 = plVar11;
    }
    else {
      lVar8 = *plVar11;
      while (param_1 != lVar8) {
        plVar15 = plVar15 + 1;
        if (plVar6 == plVar15) {
          plVar15 = plVar6;
          goto LAB_00867cec;
        }
        lVar8 = *plVar15;
      }
    }
LAB_00867cec:
    plVar12 = plVar11;
    if (plVar15 != plVar6) goto LAB_00867cf4;
  }
  else {
    plVar3 = (long *)FUN_00ffdd34(param_2,param_1);
    plVar12 = (long *)*param_2;
    if (param_1 != *plVar3) {
      if (plVar12 != (long *)param_2[1]) {
        plVar15 = (long *)param_2[1] + *(uint *)(param_2 + 2);
        plVar6 = plVar15;
        goto LAB_00867c64;
      }
      plVar15 = plVar12 + *(uint *)((long)param_2 + 0x14);
      plVar6 = plVar12 + *(uint *)((long)param_2 + 0x14);
      plVar11 = plVar12;
      goto LAB_00867cec;
    }
    plVar11 = (long *)param_2[1];
    if (plVar12 == plVar11) {
      plVar15 = plVar3;
      plVar6 = plVar12 + *(uint *)((long)param_2 + 0x14);
      plVar11 = plVar12;
      goto LAB_00867cec;
    }
    uVar5 = *(uint *)(param_2 + 2);
    plVar15 = plVar11 + uVar5;
    plVar6 = plVar15;
    if (plVar3 != plVar15) {
      if (param_1 + 2U < 2) {
        do {
          plVar15 = plVar3 + 1;
          if (plVar15 == plVar6) {
            if (plVar12 != plVar11) goto LAB_00867d0c;
            goto LAB_00867ea0;
          }
LAB_00867cf4:
          plVar3 = plVar15;
        } while (*plVar15 + 2U < 2);
        if (plVar12 == plVar11) {
LAB_00867ea0:
          plVar6 = plVar12 + *(uint *)((long)param_2 + 0x14);
          goto LAB_00867c64;
        }
LAB_00867d0c:
        uVar5 = *(uint *)(param_2 + 2);
        plVar3 = plVar15;
      }
      if (plVar3 != plVar11 + uVar5) {
        return 1;
      }
      goto LAB_00867d20;
    }
  }
LAB_00867c64:
  if (plVar15 != plVar6) {
    return 1;
  }
LAB_00867d20:
  uVar4 = (ulong)*(uint *)(param_3 + 1);
  while (uVar2 = 0, (int)uVar4 != 0) {
    uVar7 = uVar4 & 0xffffffff;
    uVar4 = uVar7 - 1;
    lVar8 = *(long *)(*param_3 + uVar7 * 8 + -8);
    *(int *)(param_3 + 1) = (int)uVar4;
    plVar15 = *(long **)(lVar8 + 0x20);
    plVar11 = plVar15 + (ulong)*(ushort *)(lVar8 + 0x38) * 5;
    if (plVar15 != plVar11) {
      plVar3 = (long *)*param_2;
      plVar6 = plVar15 + 5;
      bVar1 = false;
      lVar8 = *plVar15;
      if (plVar3 == (long *)param_2[1]) goto LAB_00867de8;
LAB_00867d7c:
      auVar16 = FUN_00ffdf30(param_2,lVar8);
      plVar15 = auVar16._0_8_;
      uVar5 = auVar16._8_4_ & 0xff;
      lVar13 = *param_2;
LAB_00867d90:
      lVar9 = param_2[1];
      plVar12 = plVar6;
      if (lVar9 == lVar13) goto LAB_00867e58;
LAB_00867d9c:
      plVar10 = (long *)(lVar9 + (ulong)*(uint *)(param_2 + 2) * 8);
      plVar12 = plVar6;
LAB_00867da4:
      do {
        if ((plVar10 == plVar15) || (1 < *plVar15 + 2U)) {
LAB_00867dbc:
          if (uVar5 == 0) goto LAB_00867dc0;
LAB_00867ed4:
          uVar5 = *(uint *)(param_3 + 1);
          if (*(uint *)((long)param_3 + 0xc) <= uVar5) {
            FUN_00ffe354(param_3,param_3 + 2,0,8);
            uVar5 = *(uint *)(param_3 + 1);
          }
          *(long *)(*param_3 + (ulong)uVar5 * 8) = lVar8;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          if (param_1 == lVar8) goto LAB_00867f08;
LAB_00867dc8:
          if (plVar11 == plVar12) {
            if (!bVar1) {
              uVar4 = (ulong)*(uint *)(param_3 + 1);
              break;
            }
LAB_00867ffc:
            uVar2 = (undefined4)param_3[1];
            uVar14 = 1;
            goto LAB_00867f40;
          }
        }
        else {
          do {
            plVar15 = plVar15 + 1;
            if (plVar15 == plVar10) goto LAB_00867dbc;
          } while (*plVar15 + 2U < 2);
          if (uVar5 != 0) goto LAB_00867ed4;
LAB_00867dc0:
          if (param_1 != lVar8) goto LAB_00867dc8;
LAB_00867f08:
          if (plVar11 == plVar12) goto LAB_00867ffc;
          bVar1 = true;
        }
        plVar6 = plVar12 + 5;
        plVar3 = (long *)*param_2;
        lVar8 = *plVar12;
        if (plVar3 != (long *)param_2[1]) goto LAB_00867d7c;
LAB_00867de8:
        uVar5 = *(uint *)((long)param_2 + 0x14);
        plVar10 = plVar3 + uVar5;
        if (plVar3 == plVar10) {
LAB_00867fac:
          if (*(uint *)(param_2 + 2) <= uVar5) goto LAB_00867d7c;
          *(uint *)((long)param_2 + 0x14) = uVar5 + 1;
          *plVar10 = lVar8;
          uVar5 = 1;
          lVar13 = *param_2;
          plVar15 = (long *)(lVar13 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
          goto LAB_00867d90;
        }
        lVar13 = *plVar3;
        plVar15 = (long *)0x0;
        while (plVar12 = plVar6, lVar8 != lVar13) {
          if (lVar13 == -2) {
            plVar15 = plVar3;
          }
          plVar3 = plVar3 + 1;
          if (plVar10 == plVar3) {
            if (plVar15 == (long *)0x0) goto LAB_00867fac;
            *plVar15 = lVar8;
            uVar5 = 1;
            lVar13 = *param_2;
            lVar9 = param_2[1];
            *(int *)(param_2 + 3) = (int)param_2[3] + -1;
            if (lVar9 == lVar13) goto LAB_00867e58;
            goto LAB_00867d9c;
          }
          lVar13 = *plVar3;
        }
        uVar5 = 0;
        plVar15 = plVar3;
      } while( true );
    }
    uVar2 = (undefined4)uVar4;
    if ((param_4 != 0) && (param_4 <= (uint)(*(int *)((long)param_2 + 0x14) - (int)param_2[3])))
    break;
  }
  uVar14 = 0;
LAB_00867f40:
  *(undefined4 *)(param_3 + 1) = uVar2;
  if ((param_4 != 0) && (param_4 <= (uint)(*(int *)((long)param_2 + 0x14) - (int)param_2[3]))) {
    uVar14 = 1;
  }
  return uVar14;
LAB_00867e58:
  plVar10 = (long *)(lVar13 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
  goto LAB_00867da4;
}

