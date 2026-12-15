// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e5dc44
// address: 0xe5dc44
// body: available
// range: 0xe5dc44-0xe5dd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e5dc44(ulong param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = (uint)(param_1 >> 0x17) & 0xff;
  uVar2 = (uint)param_1;
  uVar1 = uVar2 & 0x7fffff;
  uVar8 = (uint)(param_2 >> 0x17) & 0xff;
  uVar4 = (uint)param_2;
  uVar3 = uVar4 & 0x7fffff;
  if ((param_1 >> 0x17 & 0xff) == 0) {
    uVar1 = uVar2 * 0x200;
    if (uVar1 < 0x10000) {
      iVar6 = 0x10;
      iVar5 = 0x18;
      uVar2 = uVar1;
    }
    else {
      uVar2 = (uVar2 & 0x7fffff) >> 7;
      iVar6 = 0;
      iVar5 = 8;
    }
    if (0xff < uVar2) {
      uVar2 = uVar2 >> 8;
      iVar5 = iVar6;
    }
    uVar7 = -((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar5);
    uVar1 = (uVar1 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar5 & 0x1f)) >> 8;
  }
  if ((param_2 >> 0x17 & 0xff) == 0) {
    uVar3 = uVar4 * 0x200;
    if (uVar3 < 0x10000) {
      iVar6 = 0x10;
      iVar5 = 0x18;
      uVar2 = uVar3;
    }
    else {
      uVar2 = (uVar4 & 0x7fffff) >> 7;
      iVar6 = 0;
      iVar5 = 8;
    }
    if (0xff < uVar2) {
      uVar2 = uVar2 >> 8;
      iVar5 = iVar6;
    }
    uVar8 = -((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar5);
    uVar3 = (uVar3 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar5 & 0x1f)) >> 8;
  }
  uVar2 = uVar3 >> 0x13 & 0xf | 0x10;
  uVar3 = uVar1 >> 0x13 & 0xf | 0x10;
  uVar1 = uVar3 * 4;
  uVar4 = uVar2 * 7;
  iVar5 = 0xc;
  if (uVar1 < uVar4) {
    uVar2 = uVar2 * 5;
    iVar5 = 0xb;
    if (uVar1 < uVar2) {
      uVar3 = uVar3 * 8;
      iVar5 = 10;
      if ((uVar3 < uVar4) && (iVar5 = 9, uVar3 < uVar2)) {
        iVar5 = 8;
      }
    }
  }
  uVar3 = 0x10;
  uVar1 = (uVar7 - uVar8) * 2 + iVar5;
  if (((int)uVar1 < 0x11) && (uVar3 = uVar1 & 0xff, (int)uVar1 < 0)) {
    uVar3 = 0x11;
  }
  return uVar3;
}

