// 功能：功能未能确认；通过 *param_2 + 0xa0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f757fc
// address: 0xf757fc
// body: available
// range: 0xf757fc-0xf758db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f75888) */

void FUN_00f757fc(long param_1,long *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 uStack0000000000000000;
  undefined4 local_8;
  
  (**(code **)(*param_2 + 0xa0))(param_2,*(undefined8 *)(*(long *)(param_2[1] + 0x20) + 0x58),0);
  FUN_00fa30e0(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x20);
  local_8 = 0;
  if (lVar3 != 0) {
    FUN_00ffe354((long)register0x00000008 + -0x10,&uStack0000000000000000,lVar3,1);
    puVar1 = (undefined1 *)register0x00000008;
    puVar2 = &uStack0000000000000000;
    while (puVar2 != &uStack0000000000000000 + lVar3) {
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
      puVar2 = puVar1;
    }
    local_8 = (undefined4)lVar3;
  }
  FUN_00fa2f00(param_1 + 8,&uStack0000000000000000);
  (**(code **)(*param_2 + 0x198))(param_2,&uStack0000000000000000,local_8);
  return;
}

