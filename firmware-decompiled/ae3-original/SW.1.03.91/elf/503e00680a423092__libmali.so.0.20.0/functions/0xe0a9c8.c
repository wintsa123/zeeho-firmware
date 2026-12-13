// 功能：功能未能确认；函数体调用了 FUN_00e0a7e8、FUN_00e0a95c。
// rea decompile_all
// name: FUN_00e0a9c8
// address: 0xe0a9c8
// body: available
// range: 0xe0a9c8-0xe0ab43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e0a9c8(undefined8 param_1,long param_2,long *param_3,long *param_4)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long local_38;
  long local_30;
  long *local_28;
  long *local_20;
  undefined8 local_18;
  long *local_10;
  long *local_8;
  
  if ((*(short *)(param_2 + 0x18) == 4) && (*(long *)(param_2 + 0x28) == 2)) {
    local_30 = (*(long **)(param_2 + 0x20))[1];
    lVar6 = **(long **)(param_2 + 0x20);
    if (*(short *)(lVar6 + 0x18) == 5) {
      local_28 = &local_38;
      local_20 = &local_30;
      local_38 = param_2;
      local_18 = param_1;
      local_10 = param_3;
      local_8 = param_4;
      if (*(long *)(lVar6 + 0x28) == 3) {
        if (*(short *)(**(long **)(lVar6 + 0x20) + 0x18) == 0) {
          lVar5 = (*(long **)(lVar6 + 0x20))[1];
          lVar3 = FUN_00e0a7e8(param_1,local_30,lVar5);
          if (param_2 == lVar3) {
            *local_10 = *local_20;
            *local_8 = lVar5;
            return 1;
          }
          uVar2 = FUN_00e0a95c(&local_28,*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x10));
          return uVar2;
        }
      }
      else if (*(long *)(lVar6 + 0x28) == 2) {
        cVar1 = FUN_00e0a95c(&local_28,*(undefined8 *)(*(long *)(lVar6 + 0x20) + 8));
        if ((cVar1 == '\0') &&
           (cVar1 = FUN_00e0a95c(&local_28,**(undefined8 **)(lVar6 + 0x20)), cVar1 == '\0')) {
          uVar4 = FUN_00df742c(param_1,*(undefined8 *)(*(long *)(lVar6 + 0x20) + 8),0);
          cVar1 = FUN_00e0a95c(&local_28,uVar4);
          if (cVar1 == '\0') {
            uVar4 = FUN_00df742c(param_1,**(undefined8 **)(lVar6 + 0x20),0);
            uVar2 = FUN_00e0a95c(&local_28,uVar4);
            return uVar2;
          }
        }
        return 1;
      }
    }
  }
  return 0;
}

