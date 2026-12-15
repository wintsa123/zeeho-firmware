// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_005e3518
// address: 0x5e3518
// body: available
// range: 0x5e3518-0x5e36a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005e3518(long *param_1,long *param_2)

{
  long *__src;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  if (param_1 != param_2) {
    plVar6 = (long *)*param_2;
    if (plVar6 == param_2 + 2) {
      uVar4 = *(uint *)(param_2 + 1);
      uVar8 = (ulong)*(uint *)(param_1 + 1);
      uVar7 = (ulong)uVar4;
      if (uVar8 < uVar7) {
        if (*(uint *)((long)param_1 + 0xc) < uVar7) {
          *(undefined4 *)(param_1 + 1) = 0;
          FUN_00ffe354(param_1,param_1 + 2,uVar7,0x30);
          plVar6 = (long *)*param_2;
          lVar9 = 0;
          uVar7 = (ulong)*(uint *)(param_2 + 1);
        }
        else if (uVar8 == 0) {
          lVar9 = 0;
        }
        else {
          lVar10 = *param_1;
          lVar5 = 0;
          lVar9 = uVar8 * 0x30;
          do {
            puVar1 = (undefined8 *)((long)plVar6 + lVar5);
            puVar2 = (undefined8 *)(lVar10 + lVar5);
            lVar5 = lVar5 + 0x30;
            uVar3 = puVar1[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar3;
            uVar3 = puVar1[3];
            puVar2[2] = puVar1[2];
            puVar2[3] = uVar3;
            uVar3 = puVar1[5];
            puVar2[4] = puVar1[4];
            puVar2[5] = uVar3;
          } while (lVar5 != lVar9);
          plVar6 = (long *)*param_2;
          uVar7 = (ulong)*(uint *)(param_2 + 1);
        }
        __src = (long *)((long)plVar6 + lVar9);
        if (__src != plVar6 + uVar7 * 6) {
          memcpy((void *)(*param_1 + lVar9),__src,(long)(plVar6 + uVar7 * 6) - (long)__src);
        }
      }
      else {
        lVar9 = *param_1;
        if (uVar7 != 0) {
          lVar5 = 0;
          do {
            puVar1 = (undefined8 *)((long)plVar6 + lVar5);
            puVar2 = (undefined8 *)(lVar9 + lVar5);
            lVar5 = lVar5 + 0x30;
            uVar3 = puVar1[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar3;
            uVar3 = puVar1[3];
            puVar2[2] = puVar1[2];
            puVar2[3] = uVar3;
            uVar3 = puVar1[5];
            puVar2[4] = puVar1[4];
            puVar2[5] = uVar3;
          } while (lVar5 != (ulong)uVar4 * 0x30);
        }
      }
      *(uint *)(param_1 + 1) = uVar4;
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

