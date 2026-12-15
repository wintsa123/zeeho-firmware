// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00f68610
// address: 0xf68610
// body: available
// range: 0xf68610-0xf6873b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf6871c to 0xf95860 FUN_00f95860 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f68610(long param_1,long *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  
  uVar2 = param_3 - 1;
  if (*(uint *)(param_1 + 0x38) <= uVar2) {
    uVar7 = (ulong)param_3;
    uVar3 = (ulong)*(uint *)(param_1 + 0x38);
    if (uVar7 < uVar3) {
      *(uint *)(param_1 + 0x38) = param_3;
    }
    else if (uVar7 != uVar3) {
      if (*(uint *)(param_1 + 0x3c) < uVar7) {
        FUN_00ffe354(param_1 + 0x30,param_1 + 0x40,uVar7,0x20);
        uVar3 = (ulong)*(uint *)(param_1 + 0x38);
      }
      lVar6 = *(long *)(param_1 + 0x30);
      puVar5 = (undefined4 *)(lVar6 + uVar3 * 0x20);
      puVar1 = (undefined4 *)(lVar6 + uVar7 * 0x20);
      if (puVar5 != puVar1) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0;
            *(undefined1 *)(puVar5 + 1) = 0;
            *(undefined1 *)((long)puVar5 + 5) = 0;
            *(undefined8 *)(puVar5 + 2) = 0;
            *(undefined8 *)(puVar5 + 4) = 0;
            *(undefined8 *)(puVar5 + 6) = 0;
          }
          puVar5 = puVar5 + 8;
        } while (puVar1 != puVar5);
        lVar6 = *(long *)(param_1 + 0x30);
      }
      *(uint *)(param_1 + 0x38) = param_3;
      goto LAB_00f68650;
    }
  }
  lVar6 = *(long *)(param_1 + 0x30);
LAB_00f68650:
  if (*(char *)(param_1 + 0x120) == '\0') {
    uVar4 = FUN_00f827e8(*(undefined8 *)(lVar6 + (ulong)uVar2 * 0x20 + 0x18),0,param_2[1],0);
    (**(code **)(*param_2 + 0x1a0))(param_2,uVar4,4,0);
    return;
  }
  FUN_00f95860(param_2,*(undefined8 *)(lVar6 + (ulong)uVar2 * 0x20 + 0x18),4,0);
  return;
}

