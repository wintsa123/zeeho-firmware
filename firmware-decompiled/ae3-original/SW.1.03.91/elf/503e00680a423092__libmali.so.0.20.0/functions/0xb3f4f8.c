// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b3f4f8
// address: 0xb3f4f8
// body: available
// range: 0xb3f4f8-0xb3f763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b3f4f8(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  if (param_1 != param_2) {
    plVar5 = (long *)*param_2;
    if (plVar5 == param_2 + 2) {
      uVar2 = *(uint *)(param_2 + 1);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
      uVar4 = (ulong)uVar2;
      if (uVar7 < uVar4) {
        if (*(uint *)((long)param_1 + 0xc) < uVar4) {
          *(undefined4 *)(param_1 + 1) = 0;
          FUN_00a06c90();
          plVar5 = (long *)*param_2;
          lVar3 = 0;
          uVar4 = (ulong)*(uint *)(param_2 + 1);
        }
        else {
          lVar3 = 0;
          if (uVar7 != 0) {
            lVar3 = uVar7 * 8;
            plVar8 = (long *)*param_1;
            uVar4 = lVar3 >> 3;
            if ((uVar4 < 6) || (plVar5 < plVar8 + 4 && plVar8 < param_2 + 6)) {
              plVar6 = plVar5;
              do {
                plVar1 = plVar6 + 1;
                *(int *)plVar8 = (int)*plVar6;
                *(undefined4 *)((long)plVar8 + 4) = *(undefined4 *)((long)plVar6 + 4);
                plVar8 = plVar8 + 1;
                plVar6 = plVar1;
              } while (plVar1 != plVar5 + uVar7);
            }
            else {
              lVar9 = 0;
              uVar10 = 0;
              uVar7 = (uVar4 - 2 >> 1) + 1;
              do {
                uVar11 = *(undefined8 *)((long)plVar5 + lVar9);
                uVar10 = uVar10 + 1;
                ((undefined8 *)((long)plVar8 + lVar9))[1] =
                     ((undefined8 *)((long)plVar5 + lVar9))[1];
                *(undefined8 *)((long)plVar8 + lVar9) = uVar11;
                lVar9 = lVar9 + 0x10;
              } while (uVar10 < uVar7);
              if (uVar4 != uVar7 * 2) {
                *(int *)(plVar8 + uVar7 * 2) = (int)plVar5[uVar7 * 2];
                *(undefined4 *)((long)plVar8 + uVar7 * 0x10 + 4) =
                     *(undefined4 *)((long)plVar5 + uVar7 * 0x10 + 4);
              }
            }
            plVar5 = (long *)*param_2;
            uVar4 = (ulong)*(uint *)(param_2 + 1);
          }
        }
        plVar6 = (long *)(*param_1 + lVar3);
        for (plVar8 = (long *)((long)plVar5 + lVar3); plVar8 != plVar5 + uVar4; plVar8 = plVar8 + 1)
        {
          if (plVar6 != (long *)0x0) {
            *plVar6 = *plVar8;
          }
          plVar6 = plVar6 + 1;
        }
      }
      else {
        plVar8 = (long *)*param_1;
        if (uVar4 != 0) {
          uVar7 = (long)(uVar4 * 8) >> 3;
          if ((uVar7 < 6) || (plVar5 < plVar8 + 4 && plVar8 < param_2 + 6)) {
            plVar6 = plVar8;
            do {
              plVar1 = plVar6 + 1;
              *(int *)plVar6 = (int)*plVar5;
              *(undefined4 *)((long)plVar6 + 4) = *(undefined4 *)((long)plVar5 + 4);
              plVar5 = plVar5 + 1;
              plVar6 = plVar1;
            } while (plVar1 != plVar8 + uVar4);
          }
          else {
            lVar3 = 0;
            uVar10 = 0;
            uVar4 = (uVar7 - 2 >> 1) + 1;
            do {
              uVar11 = *(undefined8 *)((long)plVar5 + lVar3);
              uVar10 = uVar10 + 1;
              ((undefined8 *)((long)plVar8 + lVar3))[1] = ((undefined8 *)((long)plVar5 + lVar3))[1];
              *(undefined8 *)((long)plVar8 + lVar3) = uVar11;
              lVar3 = lVar3 + 0x10;
            } while (uVar10 < uVar4);
            if (uVar7 != uVar4 * 2) {
              *(int *)(plVar8 + uVar4 * 2) = (int)plVar5[uVar4 * 2];
              *(undefined4 *)((long)plVar8 + uVar4 * 0x10 + 4) =
                   *(undefined4 *)((long)plVar5 + uVar4 * 0x10 + 4);
            }
          }
        }
      }
      *(uint *)(param_1 + 1) = uVar2;
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
    if ((long *)*param_1 != param_1 + 2) {
      free((long *)*param_1);
      plVar5 = (long *)*param_2;
    }
    *param_1 = (long)plVar5;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return param_1;
}

