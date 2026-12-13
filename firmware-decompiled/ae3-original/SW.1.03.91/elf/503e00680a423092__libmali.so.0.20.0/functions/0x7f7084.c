// 功能：功能未能确认；函数体调用了 FUN_00ea56c4、FUN_007ef3bc。
// rea decompile_all
// name: FUN_007f7084
// address: 0x7f7084
// body: available
// range: 0x7f7084-0x7f774f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f7084(long param_1,long param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long local_40;
  long local_38 [2];
  long *local_28;
  long *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char local_8;
  
  plVar7 = *(long **)(param_1 + 0x38);
  plVar2 = plVar7 + (ulong)*(uint *)(param_1 + 0x48) * 4;
  if ((*(int *)(param_1 + 0x40) == 0) || (plVar7 == plVar2)) {
    plVar7 = plVar2;
  }
  else if ((*plVar7 == -8) || (*plVar7 == -0x10)) {
    plVar10 = plVar7 + 4;
    do {
      plVar7 = plVar10;
      if (plVar2 == plVar7) break;
      plVar10 = plVar7 + 4;
    } while ((*plVar7 == -8) || (*plVar7 == -0x10));
  }
  local_40 = param_3;
  local_38[0] = param_2;
joined_r0x007f7108:
  if (plVar2 == plVar7) {
    return;
  }
  plVar10 = (long *)plVar7[1];
  plVar12 = (long *)plVar7[2];
  lVar8 = ((long)plVar12 - (long)plVar10 >> 3) * -0x5555555555555555;
  local_28 = local_38;
  local_20 = &local_40;
  if (0 < lVar8 >> 2) {
    plVar11 = plVar10 + (lVar8 >> 2) * 0xc;
    do {
      lVar9 = *plVar10;
      lVar8 = *local_28;
      uVar3 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
      lVar13 = *(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x30) + 0x18);
      if (*(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x18) + 0x18) == lVar8) {
        lVar8 = *local_20;
        FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
        if ((local_8 == '\0') ||
           (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20)),
           local_8 == '\0')) goto LAB_007f7258;
        FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
        uVar5 = local_10;
        uVar4 = local_18;
        FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20));
        if (((uint)local_10 < (uint)uVar5 + (int)uVar4) &&
           ((uint)uVar5 < (uint)local_10 + (int)local_18)) goto LAB_007f7258;
        lVar8 = *local_28;
      }
      lVar9 = plVar10[3];
      uVar3 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
      lVar13 = *(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x30) + 0x18);
      if (*(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x18) + 0x18) == lVar8) {
        lVar8 = *local_20;
        FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
        if ((local_8 != '\0') &&
           (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20)),
           local_8 != '\0')) {
          FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
          uVar5 = local_10;
          uVar4 = local_18;
          FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20));
          if (((uint)uVar5 + (int)uVar4 <= (uint)local_10) ||
             ((uint)local_10 + (int)local_18 <= (uint)uVar5)) {
            lVar8 = *local_28;
            goto LAB_007f718c;
          }
        }
        plVar10 = plVar10 + 3;
        goto LAB_007f7258;
      }
LAB_007f718c:
      lVar9 = plVar10[6];
      uVar3 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
      lVar13 = *(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x30) + 0x18);
      if (*(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x18) + 0x18) == lVar8) {
        lVar8 = *local_20;
        FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
        if ((local_8 != '\0') &&
           (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20)),
           local_8 != '\0')) {
          FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
          uVar5 = local_10;
          uVar4 = local_18;
          FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20));
          if (((uint)uVar5 + (int)uVar4 <= (uint)local_10) ||
             ((uint)local_10 + (int)local_18 <= (uint)uVar5)) {
            lVar8 = *local_28;
            goto LAB_007f71bc;
          }
        }
        plVar10 = plVar10 + 6;
        goto LAB_007f7258;
      }
LAB_007f71bc:
      lVar9 = plVar10[9];
      uVar3 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
      lVar13 = *(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x30) + 0x18);
      if (lVar8 == *(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x18) + 0x18)) {
        lVar8 = *local_20;
        FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
        if ((local_8 != '\0') &&
           (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20)),
           local_8 != '\0')) {
          FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
          uVar5 = local_10;
          uVar4 = local_18;
          FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20));
          if (((uint)uVar5 + (int)uVar4 <= (uint)local_10) ||
             ((uint)local_10 + (int)local_18 <= (uint)uVar5)) goto joined_r0x007f71f4;
        }
        plVar10 = plVar10 + 9;
        goto LAB_007f7258;
      }
joined_r0x007f71f4:
      if (plVar11 == plVar10 + 0xc) goto LAB_007f7608;
      plVar10 = plVar10 + 0xc;
    } while( true );
  }
  goto LAB_007f7618;
LAB_007f7608:
  plVar10 = plVar10 + 0xc;
  lVar8 = ((long)plVar12 - (long)plVar10 >> 3) * -0x5555555555555555;
LAB_007f7618:
  if (lVar8 == 2) {
LAB_007f76ec:
    cVar6 = FUN_007ef3bc(&local_28,plVar10);
    if (cVar6 == '\0') {
      plVar10 = plVar10 + 3;
LAB_007f7704:
      cVar6 = FUN_007ef3bc(&local_28,plVar10);
      if (cVar6 == '\0') {
        plVar10 = plVar12;
        goto LAB_007f7308;
      }
    }
  }
  else {
    if (lVar8 != 3) {
      if (lVar8 != 1) {
        plVar10 = plVar12;
        goto LAB_007f7308;
      }
      goto LAB_007f7704;
    }
    cVar6 = FUN_007ef3bc(&local_28,plVar10);
    if (cVar6 == '\0') {
      plVar10 = plVar10 + 3;
      goto LAB_007f76ec;
    }
  }
LAB_007f7258:
  if ((plVar12 != plVar10) && (plVar12 != plVar10 + 3)) {
    plVar11 = plVar10 + 4;
    do {
      lVar8 = local_40;
      lVar9 = plVar11[-1];
      uVar3 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
      lVar13 = *(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x30) + 0x18);
      if (*(long *)(*(long *)(lVar9 + uVar3 * -0x18 + 0x18) + 0x18) == local_38[0]) {
        FUN_00ea56c4(&local_18,*(undefined8 *)(local_40 + 0x18),*(undefined8 *)(local_40 + 0x20));
        if ((local_8 != '\0') &&
           (FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20)),
           local_8 != '\0')) {
          FUN_00ea56c4(&local_18,*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
          uVar5 = local_10;
          uVar4 = local_18;
          FUN_00ea56c4(&local_18,*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20));
          if (((uint)uVar5 + (int)uVar4 <= (uint)local_10) ||
             ((uint)local_10 + (int)local_18 <= (uint)uVar5)) {
            lVar9 = plVar11[-1];
            goto LAB_007f72ac;
          }
        }
      }
      else {
LAB_007f72ac:
        plVar14 = plVar10 + 1;
        *plVar10 = lVar9;
        if (plVar11 != plVar14) {
          if (plVar10[1] != 0) {
            FUN_00ef1b74(plVar14);
          }
          *plVar14 = *plVar11;
          if (*plVar11 != 0) {
            FUN_00ef4ba0(plVar11,*plVar11,plVar14);
            *plVar11 = 0;
          }
        }
        *(int *)(plVar10 + 2) = (int)plVar11[1];
        plVar10 = plVar10 + 3;
      }
      plVar14 = plVar11 + 2;
      plVar11 = plVar11 + 3;
    } while (plVar12 != plVar14);
  }
LAB_007f7308:
  plVar12 = (long *)plVar7[2];
  if (plVar12 != plVar10) {
    plVar11 = plVar10;
    do {
      plVar14 = plVar11 + 1;
      plVar1 = plVar11 + 1;
      plVar11 = plVar11 + 3;
      if (*plVar14 != 0) {
        FUN_00ef1b74(plVar1,*plVar14);
      }
    } while (plVar12 != plVar11);
    plVar7[2] = (long)plVar10;
  }
  plVar10 = plVar7 + 4;
  do {
    plVar7 = plVar10;
    if (plVar2 == plVar7) break;
    plVar10 = plVar7 + 4;
  } while ((*plVar7 == -8) || (*plVar7 == -0x10));
  goto joined_r0x007f7108;
}

