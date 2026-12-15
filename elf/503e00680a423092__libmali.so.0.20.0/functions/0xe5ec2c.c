// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e5ec2c
// address: 0xe5ec2c
// body: available
// range: 0xe5ec2c-0xe5ecf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short FUN_00e5ec2c(short param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = (uint)param_1;
  sVar3 = 0;
  if (uVar1 != 0) {
    uVar5 = (int)uVar1 >> 0x1f;
    uVar1 = (uVar5 ^ uVar1) - uVar5;
    uVar5 = param_2 * 2 - uVar5;
    if (uVar1 < 0x10000) {
      iVar2 = 0x10;
      iVar4 = 0x18;
      uVar6 = uVar1;
    }
    else {
      uVar6 = uVar1 >> 0x10;
      iVar2 = 0;
      iVar4 = 8;
    }
    if (0xff < uVar6) {
      uVar6 = uVar6 >> 8;
      iVar4 = iVar2;
    }
    uVar1 = uVar1 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar6] + iVar4 & 0x1f);
    uVar5 = uVar1 + *(int *)(&DAT_012b5560 + (ulong)uVar5 * 4) +
            (*(uint *)(&DAT_012b5a90 + (ulong)uVar5 * 4) & uVar1 >> 5);
    sVar3 = (short)((uint)(byte)(&DAT_012b4d40)[uVar6] + iVar4);
    if (uVar5 < uVar1) {
      sVar3 = sVar3 + -0x2e;
      uVar5 = uVar5 >> 1 | 0x80000000;
    }
    else {
      sVar3 = sVar3 + -0x2d;
    }
    sVar3 = (param_1 >> 0xf & 0x8000U) + (ushort)(uVar5 >> 0x15) + sVar3 * -0x400;
  }
  return sVar3;
}

