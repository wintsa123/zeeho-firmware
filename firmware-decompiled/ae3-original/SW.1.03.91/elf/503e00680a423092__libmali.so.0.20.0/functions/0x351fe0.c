// 功能：功能未能确认；函数体调用了 FUN_00351ec0、FUN_003af320。
// rea decompile_all
// name: FUN_00351fe0
// address: 0x351fe0
// body: available
// range: 0x351fe0-0x3520f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00351fe0(undefined8 param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  bVar2 = *(byte *)((long)param_2 + 0x11);
  lVar8 = *param_2;
  if (bVar2 != 0) {
    uVar3 = (uint)*(byte *)((long)param_2 + 0x13);
    uVar7 = 0;
    if (*(byte *)((long)param_2 + 0x13) != 0) {
      do {
        puVar5 = (undefined8 *)(*(long *)(param_2[1] + uVar7 * 8) + 0x10);
        if (puVar5 != (undefined8 *)0x0) {
          do {
            FUN_00351ec0(param_1,*puVar5,0);
            puVar5 = (undefined8 *)puVar5[1];
          } while (puVar5 != (undefined8 *)0x0);
          uVar3 = (uint)*(byte *)((long)param_2 + 0x13);
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
      } while (uVar1 < uVar3);
    }
    plVar6 = (long *)(lVar8 + 0x10);
    FUN_003af320(param_1,lVar8,bVar2);
    do {
      lVar4 = *plVar6;
      plVar6 = plVar6 + 6;
      if (lVar4 != 0) {
        FUN_003533c0(*(undefined8 *)(lVar4 + 0x18),1,1,0);
      }
    } while (plVar6 != (long *)(lVar8 + (ulong)(bVar2 - 1) * 0x30 + 0x40));
    uVar3 = (uint)*(byte *)((long)param_2 + 0x13);
    if (*(byte *)((long)param_2 + 0x13) != 0) {
      uVar7 = 0;
      do {
        puVar5 = (undefined8 *)(*(long *)(param_2[1] + uVar7 * 8) + 0x10);
        if (puVar5 != (undefined8 *)0x0) {
          do {
            FUN_00351ec0(param_1,*puVar5,1);
            puVar5 = (undefined8 *)puVar5[1];
          } while (puVar5 != (undefined8 *)0x0);
          uVar3 = (uint)*(byte *)((long)param_2 + 0x13);
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
      } while (uVar1 < uVar3);
    }
  }
  *(undefined1 *)((long)param_2 + 0x11) = 0;
  *(undefined1 *)((long)param_2 + 0x13) = 0;
  return;
}

