// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_01013804
// address: 0x1013804
// body: available
// range: 0x1013804-0x1013a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01013804(ulong param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  if (uVar2 < 0x80) {
    uVar2 = *(uint *)(param_2 + 1);
    if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
      FUN_00ffe354(param_2,param_2 + 2,0,1);
      uVar2 = *(uint *)(param_2 + 1);
    }
    *(byte *)(*param_2 + (ulong)uVar2) = (byte)param_1;
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    return;
  }
  if (uVar2 < 0x800) {
    uVar2 = *(uint *)(param_2 + 1);
    if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
      FUN_00ffe354(param_2,param_2 + 2,0,1);
      uVar2 = *(uint *)(param_2 + 1);
    }
    *(byte *)(*param_2 + (ulong)uVar2) = (byte)(param_1 >> 6) & 0x1f | 0xc0;
  }
  else {
    if (uVar2 < 0x10000) {
      uVar2 = *(uint *)(param_2 + 1);
      bVar1 = (byte)(param_1 >> 6);
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,1);
        uVar2 = *(uint *)(param_2 + 1);
      }
      *(byte *)(*param_2 + (ulong)uVar2) = (byte)(param_1 >> 0xc) & 0xf | 0xe0;
    }
    else {
      if (0x10ffff < uVar2) {
        return;
      }
      uVar2 = *(uint *)(param_2 + 1);
      bVar1 = (byte)(param_1 >> 6);
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,1);
        uVar2 = *(uint *)(param_2 + 1);
      }
      *(byte *)(*param_2 + (ulong)uVar2) = (byte)(param_1 >> 0x12) & 7 | 0xf0;
      uVar2 = (int)param_2[1] + 1;
      *(uint *)(param_2 + 1) = uVar2;
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,1);
        uVar2 = *(uint *)(param_2 + 1);
      }
      *(byte *)(*param_2 + (ulong)uVar2) = (byte)(param_1 >> 0xc) & 0x3f | 0x80;
    }
    uVar2 = (int)param_2[1] + 1;
    *(uint *)(param_2 + 1) = uVar2;
    if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
      FUN_00ffe354(param_2,param_2 + 2,0,1);
      uVar2 = *(uint *)(param_2 + 1);
    }
    *(byte *)(*param_2 + (ulong)uVar2) = bVar1 & 0x3f | 0x80;
  }
  uVar2 = (int)param_2[1] + 1;
  *(uint *)(param_2 + 1) = uVar2;
  if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
    FUN_00ffe354(param_2,param_2 + 2,0,1);
    uVar2 = *(uint *)(param_2 + 1);
  }
  *(byte *)(*param_2 + (ulong)uVar2) = (byte)param_1 & 0x3f | 0x80;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  return;
}

