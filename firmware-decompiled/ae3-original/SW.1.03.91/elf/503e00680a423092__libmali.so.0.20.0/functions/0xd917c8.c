// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00db1c5c。
// rea decompile_all
// name: FUN_00d917c8
// address: 0xd917c8
// body: available
// range: 0xd917c8-0xd91bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d917c8(undefined8 *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  lVar12 = *(long *)(param_2 + 0x30);
  plVar8 = *(long **)(lVar12 + 0x38);
  lVar13 = *(long *)*param_1;
  lVar10 = *(long *)param_1[1];
  uVar11 = *(undefined8 *)(param_1[2] + 0x18);
  lVar14 = *(long *)(lVar13 + 0x28);
  if (plVar8 == *(long **)(lVar12 + 0x40)) {
    plVar6 = plVar8 + *(uint *)(lVar12 + 0x4c);
    plVar5 = plVar8;
    if (plVar8 == plVar6) {
      plVar6 = plVar8;
    }
    else {
      lVar15 = *plVar8;
      while (lVar14 != lVar15) {
        plVar5 = plVar5 + 1;
        if (plVar6 == plVar5) {
          plVar5 = plVar6;
          goto LAB_00d91964;
        }
        lVar15 = *plVar5;
      }
    }
LAB_00d91964:
    if (plVar5 != plVar6) {
      lVar14 = *plVar5;
      plVar9 = plVar8;
      while( true ) {
        plVar4 = plVar5;
        if (1 < lVar14 + 2U) break;
LAB_00d91a68:
        plVar5 = plVar4 + 1;
        if (plVar6 == plVar5) break;
        lVar14 = *plVar5;
      }
      plVar4 = plVar5;
      if (plVar8 != plVar9) goto LAB_00d919b8;
      plVar6 = plVar8 + *(uint *)(lVar12 + 0x4c);
    }
  }
  else {
    plVar4 = (long *)FUN_00ffdd34(lVar12 + 0x38,lVar14);
    plVar8 = *(long **)(lVar12 + 0x38);
    if (lVar14 == *plVar4) {
      plVar9 = *(long **)(lVar12 + 0x40);
      if (plVar8 == plVar9) {
        plVar5 = plVar4;
        plVar6 = plVar8 + *(uint *)(lVar12 + 0x4c);
        goto LAB_00d91964;
      }
      plVar5 = plVar9 + *(uint *)(lVar12 + 0x48);
      plVar6 = plVar5;
      if (plVar4 == plVar5) goto LAB_00d9184c;
      if (lVar14 + 2U < 2) goto LAB_00d91a68;
LAB_00d919b8:
      plVar5 = plVar4;
      plVar6 = plVar9 + *(uint *)(lVar12 + 0x48);
    }
    else {
      if (plVar8 == *(long **)(lVar12 + 0x40)) {
        plVar5 = plVar8 + *(uint *)(lVar12 + 0x4c);
        plVar6 = plVar8 + *(uint *)(lVar12 + 0x4c);
        goto LAB_00d91964;
      }
      plVar5 = *(long **)(lVar12 + 0x40) + *(uint *)(lVar12 + 0x48);
      plVar6 = plVar5;
    }
  }
LAB_00d9184c:
  if ((plVar6 != plVar5) || (lVar14 = FUN_00db1c5c(lVar12), lVar14 == 0)) {
    return 0;
  }
  cVar2 = FUN_00eb6d5c(uVar11,lVar14,*(undefined8 *)(lVar13 + 0x28));
  if (cVar2 == '\0') {
    if (*(char *)(lVar13 + 0x10) != 'N') {
      return 0;
    }
    if (lVar10 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(lVar13 + 0x14) & 0xfffffff;
    if (uVar3 != 0) {
      lVar15 = 0;
      do {
        bVar1 = *(byte *)(lVar13 + 0x17) & 0x40;
        if (bVar1 == 0) {
          lVar7 = lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar7 = *(long *)(lVar13 + -8);
        }
        lVar7 = *(long *)(lVar7 + lVar15 * 3);
        if ((lVar7 != 0) && (lVar10 == lVar7)) {
          if (bVar1 == 0) {
            lVar7 = lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar7 = *(long *)(lVar13 + -8);
          }
          cVar2 = FUN_00eb6d5c(uVar11,lVar14,
                               *(undefined8 *)
                                (lVar7 + lVar15 + (ulong)*(uint *)(lVar13 + 0x38) * 0x18 + 8));
          if (cVar2 == '\0') {
            return 0;
          }
        }
        lVar15 = lVar15 + 8;
      } while (lVar15 != ((ulong)(uVar3 - 1) + 1) * 8);
    }
  }
  lVar10 = param_1[3];
  plVar8 = *(long **)(lVar10 + 0x50);
  if (plVar8 == *(long **)(lVar10 + 0x58)) {
    uVar3 = *(uint *)(lVar10 + 100);
    plVar5 = plVar8 + uVar3;
    if (plVar8 != plVar5) {
      plVar6 = (long *)0x0;
      lVar13 = *plVar8;
      while (lVar12 != lVar13) {
        if (lVar13 == -2) {
          plVar6 = plVar8;
        }
        plVar8 = plVar8 + 1;
        if (plVar5 == plVar8) {
          if (plVar6 == (long *)0x0) goto LAB_00d91b48;
          *plVar6 = lVar12;
          *(int *)(lVar10 + 0x68) = *(int *)(lVar10 + 0x68) + -1;
          lVar12 = *(long *)(lVar10 + 0x50);
          goto LAB_00d919ec;
        }
        lVar13 = *plVar8;
      }
      goto LAB_00d91a00;
    }
LAB_00d91b48:
    if (*(uint *)(lVar10 + 0x60) <= uVar3) goto LAB_00d919dc;
    *(uint *)(lVar10 + 100) = uVar3 + 1;
    *plVar5 = lVar12;
    lVar12 = *(long *)(lVar10 + 0x50);
    plVar6 = (long *)(lVar12 + (ulong)(*(int *)(lVar10 + 100) - 1) * 8);
  }
  else {
LAB_00d919dc:
    plVar6 = (long *)FUN_00ffdf30(lVar10 + 0x50,lVar12);
    lVar12 = *(long *)(lVar10 + 0x50);
  }
LAB_00d919ec:
  plVar8 = plVar6;
  if (lVar12 == *(long *)(lVar10 + 0x58)) {
    plVar5 = (long *)(lVar12 + (ulong)*(uint *)(lVar10 + 100) * 8);
  }
  else {
    plVar5 = (long *)(*(long *)(lVar10 + 0x58) + (ulong)*(uint *)(lVar10 + 0x60) * 8);
  }
LAB_00d91a00:
  if (plVar5 != plVar8) {
    lVar10 = *plVar8;
    while ((lVar10 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar5))) {
      lVar10 = *plVar8;
    }
  }
  return 1;
}

