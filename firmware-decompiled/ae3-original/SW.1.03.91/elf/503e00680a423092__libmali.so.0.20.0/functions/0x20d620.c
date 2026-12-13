// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0020d620
// address: 0x20d620
// body: available
// range: 0x20d620-0x20d747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020d620(void *param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int local_40;
  uint local_3c;
  undefined1 auStack_38 [32];
  long local_18;
  
  local_3c = 0;
  uVar3 = FUN_005432a0(param_1,&local_40);
  uVar1 = local_3c;
  if ((int)uVar3 == 0) {
    if (local_40 == 0x434f4c52) {
      if (local_3c < 8) {
        (**(code **)((long)param_1 + 0x10))
                  (param_1,3,"Reported size for block RLOC is smaller than expected");
        uVar3 = 3;
      }
      else {
        memcpy(auStack_38,param_1,0x38);
        uVar2 = *(uint *)((long)param_1 + 0x30);
        uVar1 = uVar2 + uVar1;
        *(uint *)((long)param_1 + 0x30) = uVar1;
        if (uVar2 + 1 < uVar1) {
          *param_2 = *(undefined2 *)(local_18 + (ulong)uVar2);
          if (uVar2 + 3 < uVar1) {
            param_2[1] = *(undefined2 *)(local_18 + (ulong)(uVar2 + 2));
            if (uVar2 + 5 < uVar1) {
              param_2[2] = *(undefined2 *)(local_18 + (ulong)(uVar2 + 4));
              if (uVar2 + 7 < uVar1) {
                param_2[3] = *(undefined2 *)(local_18 + (ulong)(uVar2 + 6));
                return 0;
              }
            }
          }
        }
        uVar3 = 3;
      }
    }
    else {
      (**(code **)((long)param_1 + 0x10))(param_1,3,"Unexpected block type (was expecting RLOC)");
      uVar3 = 3;
    }
  }
  return uVar3;
}

