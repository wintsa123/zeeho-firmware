// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00fe9a18
// address: 0xfe9a18
// body: available
// range: 0xfe9a18-0xfe9b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fe9a18(byte *param_1,ulong param_2,int param_3)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 local_18;
  undefined4 local_14;
  byte *local_10;
  undefined4 *local_8;
  
  do {
    if (param_2 == 0) {
      return param_3;
    }
    while (bVar3 = *param_1, -1 < (char)bVar3) {
      if ((byte)(bVar3 + 0xbf) < 0x1a) {
        bVar3 = bVar3 + 0x20;
      }
      param_2 = param_2 - 1;
      param_1 = param_1 + 1;
      param_3 = param_3 * 0x21 + (uint)bVar3;
      if (param_2 == 0) {
        return param_3;
      }
    }
    local_10 = param_1;
    local_8 = &local_18;
    FUN_0102b878(&local_10,param_1 + param_2,&local_8,&local_14,1);
    uVar2 = (long)local_10 - (long)param_1;
    if (param_2 < (ulong)((long)local_10 - (long)param_1)) {
      uVar2 = param_2;
    }
    param_1 = param_1 + uVar2;
    param_2 = param_2 - uVar2;
    uVar4 = 0x69;
    if (1 < local_18 - 0x130U) {
      uVar4 = FUN_01011eec();
    }
    local_14 = uVar4;
    local_10 = (byte *)&local_14;
    local_8 = &local_18;
    FUN_0102b5fc(&local_10,&local_10,&local_8,&local_14,0);
    if (local_8 != &local_18) {
      lVar5 = (long)&local_18 + 1;
      do {
        pbVar1 = (byte *)(lVar5 + -1);
        lVar5 = lVar5 + 1;
        param_3 = (uint)*pbVar1 + param_3 * 0x21;
      } while (lVar5 != (long)local_8 + 1);
    }
  } while( true );
}

