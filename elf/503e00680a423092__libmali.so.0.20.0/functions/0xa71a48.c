// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a71a48
// address: 0xa71a48
// body: available
// range: 0xa71a48-0xa71e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a71a48(long *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  code *pcVar8;
  uint uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long *plVar13;
  
  if (*(code **)(*param_1 + 0x58) == FUN_00a6e1d0) {
    iVar1 = (int)param_1[0xf];
    if (iVar1 == 0) {
      if (*(int *)((long)param_1 + 0x7c) != 0) {
        uVar2 = *(uint *)(param_1 + 0x10);
        uVar7 = (ulong)uVar2;
        if ((uVar2 == 0) || (uVar2 < 0x41)) goto LAB_00a71c00;
        operator_delete((void *)param_1[0xe]);
        *(undefined4 *)(param_1 + 0x10) = 0;
        param_1[0xe] = 0;
        *(undefined4 *)(param_1 + 0xf) = 0;
        *(undefined4 *)((long)param_1 + 0x7c) = 0;
      }
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x10);
      uVar7 = (ulong)uVar2;
      if (((uint)(iVar1 * 4) < uVar2) && (0x40 < uVar2)) {
        if (iVar1 + -1 == 0) {
LAB_00a71dd4:
          uVar9 = 0x40;
        }
        else {
          uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
          if ((int)uVar9 < 0x41) goto LAB_00a71dd4;
          if (uVar9 == uVar2) {
            *(undefined4 *)(param_1 + 0xf) = 0;
            *(undefined4 *)((long)param_1 + 0x7c) = 0;
            puVar3 = (undefined8 *)param_1[0xe];
            puVar12 = puVar3 + (ulong)uVar9 * 2;
            for (; puVar3 != puVar12; puVar3 = puVar3 + 2) {
              if (puVar3 != (undefined8 *)0x0) {
                *puVar3 = 0xfffffffffffffff8;
              }
            }
            goto LAB_00a71afc;
          }
        }
        operator_delete((void *)param_1[0xe]);
        uVar2 = (uVar9 << 2) / 3 + 1;
        uVar2 = uVar2 | uVar2 >> 1;
        uVar2 = uVar2 | uVar2 >> 2;
        uVar2 = uVar2 | uVar2 >> 4;
        uVar2 = uVar2 | uVar2 >> 8;
        lVar4 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
        *(int *)(param_1 + 0x10) = (int)lVar4;
        puVar3 = operator_new(lVar4 * 0x10);
        *(undefined4 *)(param_1 + 0xf) = 0;
        param_1[0xe] = (long)puVar3;
        *(undefined4 *)((long)param_1 + 0x7c) = 0;
        puVar12 = puVar3 + (ulong)*(uint *)(param_1 + 0x10) * 2;
        for (; puVar3 != puVar12; puVar3 = puVar3 + 2) {
          if (puVar3 != (undefined8 *)0x0) {
            *puVar3 = 0xfffffffffffffff8;
          }
        }
      }
      else {
LAB_00a71c00:
        puVar12 = (undefined8 *)param_1[0xe];
        puVar3 = puVar12 + uVar7 * 2;
        for (; puVar12 != puVar3; puVar12 = puVar12 + 2) {
          *puVar12 = 0xfffffffffffffff8;
        }
        *(undefined4 *)(param_1 + 0xf) = 0;
        *(undefined4 *)((long)param_1 + 0x7c) = 0;
      }
    }
LAB_00a71afc:
    puVar12 = (undefined8 *)param_1[0x12];
    puVar3 = (undefined8 *)param_1[0x11];
    if ((undefined8 *)param_1[0x11] != puVar12) {
      do {
        puVar10 = puVar3 + 1;
        FUN_00a6dd20(*puVar3);
        puVar3 = puVar10;
      } while (puVar12 != puVar10);
      puVar12 = (undefined8 *)param_1[0x11];
    }
    puVar10 = (undefined8 *)param_1[0x1c];
    param_1[0x12] = (long)puVar12;
    puVar3 = puVar10 + (ulong)*(uint *)(param_1 + 0x1d) * 2;
    for (; puVar10 != puVar3; puVar10 = puVar10 + 2) {
      free((void *)*puVar10);
    }
    *(undefined4 *)(param_1 + 0x1d) = 0;
    if (*(uint *)(param_1 + 0x17) == 0) goto LAB_00a71b58;
    plVar13 = (long *)param_1[0x16];
    param_1[0x1e] = 0;
    plVar6 = plVar13 + *(uint *)(param_1 + 0x17);
    lVar4 = *plVar13;
    param_1[0x14] = lVar4;
    param_1[0x15] = lVar4 + 0x1000;
    while (plVar13 = plVar13 + 1, plVar13 != plVar6) {
      free((void *)*plVar13);
    }
    *(undefined4 *)(param_1 + 0x17) = 1;
    puVar3 = (undefined8 *)param_1[1];
    pcVar8 = *(code **)*puVar3;
    if (pcVar8 != (code *)&LAB_005ce910) goto LAB_00a71cd4;
LAB_00a71b74:
    puVar12 = (undefined8 *)puVar3[1];
    if (puVar12 == (undefined8 *)puVar3[2]) {
LAB_00a71bbc:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xa71bc8);
      (*pcVar8)();
    }
    if ((undefined *)*puVar12 != &DAT_013eac10) {
      do {
        puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar3[2] == puVar12) goto LAB_00a71bbc;
      } while ((undefined *)*puVar12 != &DAT_013eac10);
    }
    lVar4 = (**(code **)(*(long *)puVar12[1] + 0x60))((long *)puVar12[1],&DAT_013eac10);
    lVar5 = *(long *)(lVar4 + 0x4a0);
  }
  else {
    (**(code **)(*param_1 + 0x58))();
LAB_00a71b58:
    puVar3 = (undefined8 *)param_1[1];
    pcVar8 = *(code **)*puVar3;
    if (pcVar8 == (code *)&LAB_005ce910) goto LAB_00a71b74;
LAB_00a71cd4:
    plVar6 = (long *)(*pcVar8)(puVar3,&DAT_013eac10);
    lVar4 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013eac10);
    lVar5 = *(long *)(lVar4 + 0x4a0);
  }
  if (lVar5 != 0) goto LAB_00a71c50;
  plVar6 = operator_new(0x48);
  *(undefined4 *)(plVar6 + 1) = 0;
  *(undefined4 *)(plVar6 + 5) = 0;
  *plVar6 = (long)(plVar6 + 2);
  *(undefined4 *)((long)plVar6 + 0xc) = 1;
  plVar6[3] = 0;
  *(undefined4 *)(plVar6 + 4) = 0;
  *(undefined4 *)((long)plVar6 + 0x24) = 0;
  plVar6[7] = 0;
  *(undefined1 *)(plVar6 + 8) = 0;
  *(undefined4 *)((long)plVar6 + 0x44) = 0;
  puVar3 = *(undefined8 **)(lVar4 + 0x4a0);
  *(long **)(lVar4 + 0x4a0) = plVar6;
  if (puVar3 == (undefined8 *)0x0) goto LAB_00a71c50;
  if (*(uint *)(puVar3 + 5) == 0) {
LAB_00a71d9c:
    plVar13 = (long *)puVar3[3];
  }
  else {
    plVar6 = (long *)puVar3[3];
    plVar13 = plVar6 + (ulong)*(uint *)(puVar3 + 5) * 2;
    if (plVar6 != plVar13) {
      do {
        if (((*plVar6 != -8) && (*plVar6 != -0x10)) &&
           (pvVar11 = (void *)plVar6[1], pvVar11 != (void *)0x0)) {
          if (*(void **)((long)pvVar11 + 0x18) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar11 + 0x18));
          }
          operator_delete(pvVar11);
        }
        plVar6 = plVar6 + 2;
      } while (plVar13 != plVar6);
      goto LAB_00a71d9c;
    }
  }
  operator_delete(plVar13);
  if ((undefined8 *)*puVar3 != puVar3 + 2) {
    free((undefined8 *)*puVar3);
  }
  operator_delete(puVar3);
LAB_00a71c50:
  FUN_00a4d360(lVar4);
  FUN_00a70440(param_1 + 0xe,*(undefined8 *)(lVar4 + 0x4a0));
  return 0;
}

