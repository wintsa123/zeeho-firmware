// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006bdff4
// address: 0x6bdff4
// body: available
// range: 0x6bdff4-0x6be117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006bdff4(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  void *__src;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  if (param_1 != param_2) {
    uVar4 = *(uint *)(param_2 + 1);
    uVar10 = (ulong)*(uint *)(param_1 + 1);
    uVar7 = (ulong)uVar4;
    if (uVar10 < uVar7) {
      if (*(uint *)((long)param_1 + 0xc) < uVar7) {
        *(undefined4 *)(param_1 + 1) = 0;
        FUN_00ffe354(param_1,param_1 + 2,uVar7,9);
        uVar7 = (ulong)*(uint *)(param_2 + 1);
        lVar5 = 0;
      }
      else {
        lVar5 = 0;
        if (uVar10 != 0) {
          lVar9 = *param_2;
          lVar8 = *param_1;
          lVar6 = 0;
          lVar5 = uVar10 * 9;
          do {
            lVar1 = lVar9 + lVar6;
            *(undefined8 *)(lVar8 + lVar6) = *(undefined8 *)(lVar9 + lVar6);
            lVar2 = lVar8 + lVar6;
            lVar6 = lVar6 + 9;
            *(undefined1 *)(lVar2 + 8) = *(undefined1 *)(lVar1 + 8);
          } while (lVar6 != lVar5);
          uVar7 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      __src = (void *)(*param_2 + lVar5);
      pvVar3 = (void *)(*param_2 + uVar7 * 9);
      if (__src != pvVar3) {
        memcpy((void *)(*param_1 + lVar5),__src,(long)pvVar3 - (long)__src);
        *(uint *)(param_1 + 1) = uVar4;
        return param_1;
      }
    }
    else if (uVar7 != 0) {
      lVar8 = *param_2;
      lVar6 = *param_1;
      lVar5 = 0;
      do {
        lVar9 = lVar8 + lVar5;
        *(undefined8 *)(lVar6 + lVar5) = *(undefined8 *)(lVar8 + lVar5);
        lVar1 = lVar6 + lVar5;
        lVar5 = lVar5 + 9;
        *(undefined1 *)(lVar1 + 8) = *(undefined1 *)(lVar9 + 8);
      } while (lVar5 != (ulong)uVar4 * 9);
    }
    *(uint *)(param_1 + 1) = uVar4;
  }
  return param_1;
}

