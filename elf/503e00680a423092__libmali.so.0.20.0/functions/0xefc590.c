// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00efc590
// address: 0xefc590
// body: available
// range: 0xefc590-0xefc77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00efc590(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  
  if (param_1 != param_2) {
    plVar5 = (long *)*param_2;
    if (plVar5 == param_2 + 2) {
      uVar2 = *(uint *)(param_2 + 1);
      uVar4 = (ulong)*(uint *)(param_1 + 1);
      uVar9 = (ulong)uVar2;
      if (uVar4 < uVar9) {
        if (*(uint *)((long)param_1 + 0xc) < uVar9) {
          lVar8 = 0;
          FUN_00ef1d30(*param_1,*param_1 + uVar4 * 0x10);
          *(undefined4 *)(param_1 + 1) = 0;
          FUN_00ef5130(param_1,uVar9);
          uVar9 = (ulong)*(uint *)(param_2 + 1);
          plVar5 = (long *)*param_2;
        }
        else {
          lVar8 = 0;
          if (uVar4 != 0) {
            lVar8 = uVar4 * 0x10;
            FUN_00ef5374(plVar5,plVar5 + uVar4 * 2,*param_1);
            uVar9 = (ulong)*(uint *)(param_2 + 1);
            plVar5 = (long *)*param_2;
          }
        }
        plVar7 = (long *)((long)plVar5 + lVar8);
        puVar1 = (undefined4 *)(*param_1 + lVar8);
        plVar6 = plVar7 + 1;
        while (plVar7 != plVar5 + uVar9 * 2) {
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = (int)plVar6[-1];
            *(long *)(puVar1 + 2) = *plVar6;
            if (*plVar6 != 0) {
              FUN_00ef4ba0(plVar6,*plVar6,puVar1 + 2);
              *plVar6 = 0;
            }
          }
          puVar1 = puVar1 + 4;
          plVar7 = plVar6 + 1;
          plVar6 = plVar6 + 2;
        }
      }
      else {
        lVar3 = *param_1;
        lVar8 = lVar3;
        if (uVar9 != 0) {
          lVar3 = FUN_00ef5374(plVar5,plVar5 + uVar9 * 2);
          lVar8 = *param_1;
          uVar4 = (ulong)*(uint *)(param_1 + 1);
        }
        FUN_00ef1d30(lVar3,lVar8 + uVar4 * 0x10);
      }
      *(uint *)(param_1 + 1) = uVar2;
      FUN_00ef1d30(*param_2,*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x10);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
    plVar7 = (long *)*param_1;
    plVar5 = plVar7 + (ulong)*(uint *)(param_1 + 1) * 2;
    if (plVar7 != plVar7 + (ulong)*(uint *)(param_1 + 1) * 2) {
      do {
        plVar6 = plVar5 + -2;
        if (plVar5[-1] != 0) {
          FUN_00ef1b74(plVar5 + -1,plVar5[-1]);
        }
        plVar5 = plVar6;
      } while (plVar7 != plVar6);
      plVar7 = (long *)*param_1;
    }
    if (plVar7 != param_1 + 2) {
      free(plVar7);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return param_1;
}

