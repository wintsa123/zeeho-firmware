// 功能：功能未能确认；函数体调用了 FUN_00eef2f0、FUN_00f0e9b0。
// rea decompile_all
// name: FUN_00cd05c0
// address: 0xcd05c0
// body: available
// range: 0xcd05c0-0xcd06af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd05c0(long *param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar2 = FUN_00eef2f0(param_2);
  if (lVar2 != 0) {
    uVar3 = FUN_00f0e9b0(param_2);
    lVar2 = FUN_00ef6064(uVar3,lVar2);
    if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 8), lVar2 != 0)) {
      do {
        while ((((lVar4 = FUN_00f0b6b8(lVar2), *(char *)(lVar4 + 0x10) == 'O' &&
                 (lVar5 = *(long *)(lVar4 + -0x18), lVar5 != 0)) &&
                (*(char *)(lVar5 + 0x10) == '\0')) &&
               ((((*(byte *)(lVar5 + 0x21) >> 5 & 1) != 0 &&
                 (uVar1 = *(uint *)(lVar5 + 0x24), 0x21 < uVar1)) &&
                ((uVar1 < 0x24 || (uVar1 == 0x25))))))) {
          uVar1 = *(uint *)(param_1 + 1);
          if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
            FUN_00ffe354(param_1,param_1 + 2,0,8);
            uVar1 = *(uint *)(param_1 + 1);
          }
          *(long *)(*param_1 + (ulong)uVar1 * 8) = lVar4;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          lVar2 = *(long *)(lVar2 + 8);
          if (lVar2 == 0) {
            return;
          }
        }
        lVar2 = *(long *)(lVar2 + 8);
      } while (lVar2 != 0);
    }
  }
  return;
}

