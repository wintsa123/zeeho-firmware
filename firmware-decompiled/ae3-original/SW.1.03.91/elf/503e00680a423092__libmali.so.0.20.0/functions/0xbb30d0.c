// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00bb30d0
// address: 0xbb30d0
// body: available
// range: 0xbb30d0-0xbb3237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bb30d0(long *param_1,long *param_2)

{
  long lVar1;
  long *__src;
  uint uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  if (param_1 != param_2) {
    plVar4 = (long *)*param_2;
    if (plVar4 == param_2 + 2) {
      uVar2 = *(uint *)(param_2 + 1);
      uVar6 = (ulong)*(uint *)(param_1 + 1);
      uVar5 = (ulong)uVar2;
      if (uVar6 < uVar5) {
        if (*(uint *)((long)param_1 + 0xc) < uVar5) {
          *(undefined4 *)(param_1 + 1) = 0;
          FUN_00ffe354(param_1,param_1 + 2);
          plVar4 = (long *)*param_2;
          lVar7 = 0;
          uVar5 = (ulong)*(uint *)(param_2 + 1);
        }
        else if (uVar6 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = uVar6 * 0x10;
          lVar8 = *param_1;
          lVar3 = 0;
          do {
            *(undefined8 *)(lVar8 + lVar3) = *(undefined8 *)((long)plVar4 + lVar3);
            lVar1 = lVar3 + 0x10;
            *(undefined4 *)(lVar8 + lVar3 + 8) = *(undefined4 *)((long)plVar4 + lVar3 + 8);
            lVar3 = lVar1;
          } while (lVar1 != lVar7);
          plVar4 = (long *)*param_2;
          uVar5 = (ulong)*(uint *)(param_2 + 1);
        }
        __src = (long *)((long)plVar4 + lVar7);
        if (__src != plVar4 + uVar5 * 2) {
          memcpy((void *)(*param_1 + lVar7),__src,(long)(plVar4 + uVar5 * 2) - (long)__src);
        }
      }
      else {
        lVar7 = *param_1;
        if (uVar5 != 0) {
          lVar3 = 0;
          do {
            *(undefined8 *)(lVar7 + lVar3) = *(undefined8 *)((long)plVar4 + lVar3);
            lVar8 = lVar3 + 0x10;
            *(undefined4 *)(lVar7 + lVar3 + 8) = *(undefined4 *)((long)plVar4 + lVar3 + 8);
            lVar3 = lVar8;
          } while (lVar8 != uVar5 * 0x10);
        }
      }
      *(uint *)(param_1 + 1) = uVar2;
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
    if ((long *)*param_1 != param_1 + 2) {
      free((long *)*param_1);
      plVar4 = (long *)*param_2;
    }
    *param_1 = (long)plVar4;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return param_1;
}

