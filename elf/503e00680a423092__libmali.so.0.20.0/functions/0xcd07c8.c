// 功能：功能未能确认；函数体调用了 FUN_00eef2f0、FUN_00f0e9b0。
// rea decompile_all
// name: FUN_00cd07c8
// address: 0xcd07c8
// body: available
// range: 0xcd07c8-0xcd08a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd07c8(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  lVar1 = FUN_00eef2f0(param_2);
  if (lVar1 != 0) {
    uVar2 = FUN_00f0e9b0(param_2);
    lVar1 = FUN_00ef6064(uVar2,lVar1);
    if ((lVar1 != 0) && (lVar1 = *(long *)(lVar1 + 8), lVar1 != 0)) {
      do {
        while ((((lVar3 = FUN_00f0b6b8(lVar1), *(char *)(lVar3 + 0x10) == 'O' &&
                 (lVar4 = *(long *)(lVar3 + -0x18), lVar4 != 0)) &&
                (*(char *)(lVar4 + 0x10) == '\0')) &&
               (((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar4 + 0x24) == 0x25))))) {
          uVar5 = *(uint *)(param_1 + 1);
          if (*(uint *)((long)param_1 + 0xc) <= uVar5) {
            FUN_00ffe354(param_1,param_1 + 2,0,8);
            uVar5 = *(uint *)(param_1 + 1);
          }
          *(long *)(*param_1 + (ulong)uVar5 * 8) = lVar3;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          lVar1 = *(long *)(lVar1 + 8);
          if (lVar1 == 0) {
            return;
          }
        }
        lVar1 = *(long *)(lVar1 + 8);
      } while (lVar1 != 0);
    }
  }
  return;
}

