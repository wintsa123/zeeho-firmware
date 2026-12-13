// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00df46c8
// address: 0xdf46c8
// body: available
// range: 0xdf46c8-0xdf490f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df46c8(long *param_1,long *param_2,ulong param_3,ulong param_4,undefined1 param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 6) = param_5;
  param_1[5] = (param_3 & 0xff) << 2 | param_4 & 0xfffffffffffffffb;
  uVar4 = (ulong)*(uint *)(param_2 + 1);
  if (1 < uVar4) {
    FUN_00de6b28();
    uVar4 = (ulong)*(uint *)(param_2 + 1);
  }
  puVar10 = (undefined8 *)*param_2;
  puVar1 = puVar10 + uVar4 * 0xc;
  do {
    if (puVar10 == puVar1) {
      return;
    }
    uVar12 = *puVar10;
    if (*(int *)((long)puVar10 + 0x34) == *(int *)(puVar10 + 7)) {
      uVar2 = *(uint *)(param_1 + 1);
      puVar3 = (undefined8 *)0x0;
      uVar8 = puVar10[1];
      if (*(uint *)((long)param_1 + 0xc) <= uVar2) goto LAB_00df4850;
LAB_00df47e4:
      lVar5 = (ulong)uVar2 * 0x18;
      lVar6 = *param_1;
      lVar7 = lVar6 + lVar5;
      if (lVar7 != 0) goto LAB_00df47f8;
LAB_00df4874:
      *(uint *)(param_1 + 1) = uVar2 + 1;
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = &PTR_LAB_01386aa0;
        if (*(uint *)(puVar3 + 0x19) == 0) {
LAB_00df48d8:
          plVar11 = (long *)puVar3[0x17];
        }
        else {
          plVar9 = (long *)puVar3[0x17];
          plVar11 = plVar9 + (ulong)*(uint *)(puVar3 + 0x19) * 7;
          if (plVar9 != plVar11) {
            do {
              if (((*plVar9 != -8) && (*plVar9 != -0x10)) && ((long *)plVar9[1] != plVar9 + 3)) {
                free((long *)plVar9[1]);
              }
              plVar9 = plVar9 + 7;
            } while (plVar11 != plVar9);
            goto LAB_00df48d8;
          }
        }
        operator_delete(plVar11);
        if ((undefined8 *)puVar3[5] != puVar3 + 7) {
          free((undefined8 *)puVar3[5]);
        }
        operator_delete(puVar3);
      }
    }
    else {
      puVar3 = operator_new(0xd0);
      FUN_00de3ecc();
      auVar13 = FUN_00de5eec(puVar10 + 4,puVar10[5]);
      plVar9 = auVar13._0_8_;
      if (puVar10[4] == puVar10[5]) {
        plVar11 = (long *)(puVar10[4] + (ulong)*(uint *)((long)puVar10 + 0x34) * 8);
      }
      else {
        plVar11 = (long *)(puVar10[5] + (ulong)*(uint *)(puVar10 + 6) * 8);
      }
LAB_00df47c8:
      if (plVar11 != plVar9) {
        FUN_00df462c(puVar3,*plVar9);
        do {
          plVar9 = plVar9 + 1;
          if (auVar13._8_8_ == plVar9) break;
        } while (*plVar9 + 2U < 2);
        goto LAB_00df47c8;
      }
      uVar2 = *(uint *)(param_1 + 1);
      uVar8 = puVar10[1];
      if (uVar2 < *(uint *)((long)param_1 + 0xc)) goto LAB_00df47e4;
LAB_00df4850:
      FUN_00de6b28(param_1,0);
      uVar2 = *(uint *)(param_1 + 1);
      lVar6 = *param_1;
      lVar5 = (ulong)uVar2 * 0x18;
      lVar7 = lVar6 + lVar5;
      if (lVar7 == 0) goto LAB_00df4874;
LAB_00df47f8:
      *(undefined8 *)(lVar6 + lVar5) = uVar12;
      *(undefined8 *)(lVar7 + 8) = uVar8;
      *(undefined8 **)(lVar7 + 0x10) = puVar3;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    puVar10 = puVar10 + 0xc;
  } while( true );
}

