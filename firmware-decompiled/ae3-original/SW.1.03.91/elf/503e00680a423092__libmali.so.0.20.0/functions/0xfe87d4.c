// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00ff43a4。
// rea decompile_all
// name: FUN_00fe87d4
// address: 0xfe87d4
// body: available
// range: 0xfe87d4-0xfe8a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe87d4(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  plVar3 = *(long **)(param_1 + 0xd0);
  if (plVar3 == *(long **)(param_1 + 0xd8)) {
    uVar1 = *(uint *)(param_1 + 0xe4);
    plVar5 = plVar3 + uVar1;
    if (plVar3 != plVar5) {
      plVar4 = (long *)0x0;
      lVar6 = *plVar3;
      while (param_2 != lVar6) {
        if (lVar6 == -2) {
          plVar4 = plVar3;
        }
        plVar3 = plVar3 + 1;
        if (plVar5 == plVar3) {
          if (plVar4 == (long *)0x0) goto LAB_00fe8a34;
          *plVar4 = param_2;
          *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
          lVar6 = *(long *)(param_1 + 0xd0);
          goto LAB_00fe880c;
        }
        lVar6 = *plVar3;
      }
      goto LAB_00fe8820;
    }
LAB_00fe8a34:
    if (*(uint *)(param_1 + 0xe0) <= uVar1) goto LAB_00fe87fc;
    *(uint *)(param_1 + 0xe4) = uVar1 + 1;
    *plVar5 = param_2;
    lVar6 = *(long *)(param_1 + 0xd0);
    plVar4 = (long *)(lVar6 + (ulong)(*(int *)(param_1 + 0xe4) - 1) * 8);
  }
  else {
LAB_00fe87fc:
    plVar4 = (long *)FUN_00ffdf30(param_1 + 0xd0,param_2);
    lVar6 = *(long *)(param_1 + 0xd0);
  }
LAB_00fe880c:
  plVar3 = plVar4;
  if (*(long *)(param_1 + 0xd8) == lVar6) {
    plVar5 = (long *)(lVar6 + (ulong)*(uint *)(param_1 + 0xe4) * 8);
  }
  else {
    plVar5 = (long *)(*(long *)(param_1 + 0xd8) + (ulong)*(uint *)(param_1 + 0xe0) * 8);
  }
LAB_00fe8820:
  if (plVar5 != plVar3) {
    lVar6 = *plVar3;
    while ((lVar6 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar5))) {
      lVar6 = *plVar3;
    }
  }
  if (DAT_013fa840 == 0) {
    FUN_00ff43a4(&DAT_013fa840,FUN_00fe3b7c,FUN_00fe3df0);
  }
  if (param_2 != DAT_013fa840) {
    if (DAT_013fa840 == 0) {
      FUN_00ff43a4(&DAT_013fa840,FUN_00fe3b7c,FUN_00fe3df0);
    }
    uVar1 = *(uint *)(DAT_013fa840 + 0x88);
    puVar9 = *(undefined8 **)(DAT_013fa840 + 0x80);
    if (uVar1 != 0) {
      puVar7 = (undefined8 *)*puVar9;
      if ((puVar7 == (undefined8 *)0x0) ||
         (puVar8 = puVar9, puVar7 == (undefined8 *)&DAT_fffffffffffffff8)) {
        puVar2 = puVar9 + 1;
        do {
          do {
            puVar8 = puVar2;
            puVar7 = (undefined8 *)*puVar8;
            puVar2 = puVar8 + 1;
          } while (puVar7 == (undefined8 *)0x0);
        } while (puVar7 == (undefined8 *)&DAT_fffffffffffffff8);
      }
      while (puVar2 = puVar8, puVar9 + uVar1 != puVar2) {
        lVar6 = puVar7[1];
        if (((((*(ushort *)(lVar6 + 0xc) >> 7 & 7) == 1) || ((*(byte *)(lVar6 + 0xd) >> 4 & 1) != 0)
             ) || ((*(byte *)(lVar6 + 0xc) & 7) == 4)) || (*(long *)(lVar6 + 0x20) != 0)) {
          FUN_00fe847c(param_1,lVar6,param_2);
          puVar7 = (undefined8 *)puVar2[1];
          if (puVar7 != (undefined8 *)0x0) goto LAB_00fe8940;
          goto LAB_00fe8988;
        }
        FUN_00fe73f0(param_1,lVar6,param_2,puVar7 + 2,*puVar7);
        puVar7 = (undefined8 *)puVar2[1];
        if (puVar7 == (undefined8 *)0x0) goto LAB_00fe8988;
LAB_00fe8940:
        puVar8 = puVar2 + 1;
        if (puVar7 == (undefined8 *)&DAT_fffffffffffffff8) {
LAB_00fe8988:
          puVar2 = puVar2 + 2;
          do {
            do {
              puVar8 = puVar2;
              puVar7 = (undefined8 *)*puVar8;
              puVar2 = puVar8 + 1;
            } while (puVar7 == (undefined8 *)0x0);
          } while (puVar7 == (undefined8 *)&DAT_fffffffffffffff8);
        }
      }
    }
  }
  return;
}

