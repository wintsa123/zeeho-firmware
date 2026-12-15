// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d13e9c
// address: 0xd13e9c
// body: available
// range: 0xd13e9c-0xd140a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d13e9c(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  
  if (param_1 != param_2) {
    plVar6 = (long *)*param_2;
    if (plVar6 == param_2 + 2) {
      uVar2 = *(uint *)(param_2 + 1);
      uVar8 = (ulong)*(uint *)(param_1 + 1);
      uVar5 = (ulong)uVar2;
      if (uVar8 < uVar5) {
        if (*(uint *)((long)param_1 + 0xc) < uVar5) {
          *(undefined4 *)(param_1 + 1) = 0;
          FUN_00d0959c();
          plVar6 = (long *)*param_2;
          lVar3 = 0;
          uVar5 = (ulong)*(uint *)(param_2 + 1);
        }
        else if (uVar8 == 0) {
          lVar3 = 0;
        }
        else {
          lVar3 = uVar8 * 0x10;
          plVar9 = (long *)*param_1;
          if (((ulong)(lVar3 >> 4) < 7) || (plVar6 < plVar9 + 4 && plVar9 < param_2 + 6)) {
            plVar7 = plVar6;
            do {
              plVar1 = plVar7 + 2;
              *plVar9 = *plVar7;
              plVar9[1] = plVar7[1];
              plVar7 = plVar1;
              plVar9 = plVar9 + 2;
            } while (plVar1 != plVar6 + uVar8 * 2);
          }
          else {
            lVar4 = 0;
            uVar5 = 0;
            do {
              uVar10 = *(undefined8 *)((long)plVar6 + lVar4);
              uVar5 = uVar5 + 1;
              ((undefined8 *)((long)plVar9 + lVar4))[1] = ((undefined8 *)((long)plVar6 + lVar4))[1];
              *(undefined8 *)((long)plVar9 + lVar4) = uVar10;
              lVar4 = lVar4 + 0x10;
            } while (uVar5 < (ulong)(lVar3 >> 4));
          }
          plVar6 = (long *)*param_2;
          uVar5 = (ulong)*(uint *)(param_2 + 1);
        }
        plVar7 = (long *)(*param_1 + lVar3);
        for (plVar9 = (long *)((long)plVar6 + lVar3); plVar9 != plVar6 + uVar5 * 2;
            plVar9 = plVar9 + 2) {
          if (plVar7 != (long *)0x0) {
            lVar3 = plVar9[1];
            *plVar7 = *plVar9;
            plVar7[1] = lVar3;
          }
          plVar7 = plVar7 + 2;
        }
      }
      else {
        plVar9 = (long *)*param_1;
        if (uVar5 != 0) {
          uVar8 = (long)(uVar5 * 0x10) >> 4;
          if ((uVar8 < 7) || (plVar6 < plVar9 + 4 && plVar9 < param_2 + 6)) {
            plVar7 = plVar9;
            do {
              plVar1 = plVar7 + 2;
              *plVar7 = *plVar6;
              plVar7[1] = plVar6[1];
              plVar6 = plVar6 + 2;
              plVar7 = plVar1;
            } while (plVar1 != plVar9 + uVar5 * 2);
          }
          else {
            lVar3 = 0;
            uVar5 = 0;
            do {
              uVar10 = *(undefined8 *)((long)plVar6 + lVar3);
              uVar5 = uVar5 + 1;
              ((undefined8 *)((long)plVar9 + lVar3))[1] = ((undefined8 *)((long)plVar6 + lVar3))[1];
              *(undefined8 *)((long)plVar9 + lVar3) = uVar10;
              lVar3 = lVar3 + 0x10;
            } while (uVar5 < uVar8);
          }
        }
      }
      *(uint *)(param_1 + 1) = uVar2;
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
    if ((long *)*param_1 != param_1 + 2) {
      free((long *)*param_1);
      plVar6 = (long *)*param_2;
    }
    *param_1 = (long)plVar6;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return param_1;
}

