// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x348 处的操作。
// rea decompile_all
// name: FUN_00a8ceb0
// address: 0xa8ceb0
// body: available
// range: 0xa8ceb0-0xa8d077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a8ceb0(long param_1,undefined1 *param_2)

{
  long lVar1;
  uint local_10 [4];
  
  if (*(long *)(*(long *)(param_1 + 0x80) + 0x8d8) == *(long *)(*(long *)(param_1 + 0x80) + 0x8e0))
  {
    lVar1 = 0;
  }
  else {
    do {
      if (*(char *)(param_1 + 0x8a) == '\0') {
        if (*(char *)(param_1 + 0x8b) == '\0') {
          lVar1 = FUN_00a89e68(param_1,param_2);
        }
        else {
          lVar1 = FUN_00a89cec(param_1 + 0x1d0);
          if (lVar1 == 0) {
            local_10[0] = local_10[0] & 0xffffff00;
            local_10[1] = 0;
            *(undefined4 *)(param_1 + 0x348) = 0;
            *(ulong *)(param_1 + 0x340) = (ulong)local_10[0];
            *(undefined8 *)(param_1 + 0x350) = 0;
            *(undefined1 *)(param_1 + 0x358) = 0;
            *(undefined1 *)(param_1 + 0x359) = 0;
            *(undefined2 *)(param_1 + 0x35a) = 0;
            *(undefined2 *)(param_1 + 0x35c) = 0;
            *(undefined2 *)(param_1 + 0x35e) = 0;
            *(undefined2 *)(param_1 + 0x360) = 0;
            *(undefined2 *)(param_1 + 0x362) = 0;
            *(undefined2 *)(param_1 + 0x364) = 0;
            *(undefined4 *)(param_1 + 0x368) = 0;
            *(undefined4 *)(param_1 + 0x36c) = 0;
            local_10[2] = 0;
            FUN_00a883b0(param_1,param_1 + 0x1d0,local_10,*(long *)(param_1 + 0x80) + 0xed8,
                         (ulong *)(param_1 + 0x340));
            lVar1 = *(long *)(param_1 + 0x350);
          }
          *param_2 = 0;
        }
      }
      else {
        lVar1 = FUN_00a89cec(param_1 + 0x90);
        if (lVar1 == 0) {
          local_10[0] = local_10[0] & 0xffffff00;
          local_10[1] = 0;
          *(undefined4 *)(param_1 + 0x318) = 0;
          *(ulong *)(param_1 + 0x310) = (ulong)local_10[0];
          *(undefined8 *)(param_1 + 800) = 0;
          *(undefined1 *)(param_1 + 0x328) = 0;
          *(undefined1 *)(param_1 + 0x329) = 0;
          *(undefined2 *)(param_1 + 0x32a) = 0;
          *(undefined2 *)(param_1 + 0x32c) = 0;
          *(undefined2 *)(param_1 + 0x32e) = 0;
          *(undefined2 *)(param_1 + 0x330) = 0;
          *(undefined2 *)(param_1 + 0x332) = 0;
          *(undefined2 *)(param_1 + 0x334) = 0;
          *(undefined4 *)(param_1 + 0x338) = 0;
          *(undefined4 *)(param_1 + 0x33c) = 0;
          local_10[2] = 0;
          FUN_00a883b0(param_1,param_1 + 0x90,local_10,*(long *)(param_1 + 0x80) + 0xcf0,
                       (ulong *)(param_1 + 0x310));
          lVar1 = *(long *)(param_1 + 800);
          *param_2 = 1;
        }
        else {
          *param_2 = 1;
        }
      }
    } while ((*(byte *)(lVar1 + 0xfd) >> 2 & 1) != 0);
    if (*(int *)(lVar1 + 0xe8) == 0) {
      FUN_00a8ce00(param_1 + 0x90,lVar1);
    }
    if (*(int *)(lVar1 + 0xec) == 0) {
      FUN_00a8ce00(param_1 + 0x1d0,lVar1);
    }
  }
  return lVar1;
}

