// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00362840
// address: 0x362840
// body: available
// range: 0x362840-0x362973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00362840(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5,byte *param_6)

{
  ushort uVar1;
  ulong uVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  ushort uVar6;
  uint uStack_c;
  char local_8;
  byte bStack_4;
  
  uVar1 = *(ushort *)((long)param_5 + 0x12);
  uStack_c = (uint)((ulong)param_3 >> 0x20);
  uVar4 = (ushort)(((uint)param_3 & 3) << 5);
  local_8 = (char)param_4;
  bStack_4 = (byte)((ulong)param_4 >> 0x20);
  uVar3 = (ushort)((uStack_c & 3) << 7);
  *(ushort *)((long)param_5 + 0x12) = uVar4 | uVar1 & 0xfe1f | uVar3;
  if (local_8 != '\0') {
    *param_5 = 0;
  }
  uVar2 = (param_2 ^ 0x40000) >> 0x12;
  uVar6 = 0;
  if (((uVar3 != 0x180) && ((uVar1 & 1) == 0)) &&
     (((param_6[1] >> 3 & 1) != 0 || (uVar6 = 8, ((uint)param_2 & 1 ^ 1) <= (bStack_4 & 1))))) {
    uVar6 = 0;
  }
  *(ushort *)((long)param_5 + 0x12) =
       uVar6 | uVar4 | uVar1 & 0xfe07 | uVar3 | (ushort)(((uint)uVar2 & 1) << 4);
  bVar5 = *param_6 >> 3 & 3;
  if (((*param_6 >> 3 & 3) != 0) || ((bStack_4 >> 2 & 1) <= (bStack_4 & 1))) {
LAB_00362934:
    *(byte *)((long)param_5 + 0x27) = *(byte *)((long)param_5 + 0x27) & 0xfe;
    return 0;
  }
  if (((*(byte *)((long)param_5 + 0x23) >> 3 & 1) != 0) &&
     ((*(byte *)((long)param_5 + 0x26) & 1) == 0)) {
    if (((uVar2 & 1) == 0) || ((param_2 & 5) != 0)) goto LAB_00362934;
    if (((uVar1 & 1) == 0) && ((*(byte *)((long)param_5 + 0x26) >> 1 & 1) == 0)) {
      bVar5 = (byte)((param_2 ^ 8) >> 3) & 1 &
              (byte)(((ulong)*(byte *)((long)param_5 + 0x23) ^ 4) >> 2) & 1;
    }
  }
  *(byte *)((long)param_5 + 0x27) = bVar5 | *(byte *)((long)param_5 + 0x27) & 0xfe;
  return 0;
}

