// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00ffcd54
// address: 0xffcd54
// body: available
// range: 0xffcd54-0xffcdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ffcd54(ulong param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar6 = (param_1 & 0xffffffff) * (param_2 & 0xffffffff);
  uVar2 = (param_1 & 0xffffffff) * (param_2 >> 0x20);
  uVar4 = (param_1 >> 0x20) * (param_2 & 0xffffffff);
  uVar5 = uVar6 + (uVar4 << 0x20);
  uVar3 = uVar5 + (uVar2 << 0x20);
  uVar2 = (uVar2 >> 0x20) + (uVar4 >> 0x20) + (param_1 >> 0x20) * (param_2 >> 0x20);
  if (uVar5 < uVar6) {
    uVar2 = uVar2 + 1;
  }
  if (uVar3 < uVar5) {
    uVar2 = uVar2 + 1;
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar5 = LZCOUNT(uVar2);
    iVar1 = -(int)uVar5;
    if (uVar5 == 0) {
      uVar3 = uVar3 >> 0x3f;
    }
    else {
      uVar2 = uVar3 >> ((ulong)(iVar1 + 0x40U) & 0x3f) | uVar2 << (uVar5 & 0x3f);
      uVar3 = uVar3 >> ((ulong)(iVar1 + 0x3f) & 0x3f) & 1;
    }
    if ((uVar3 == 0) || (uVar2 = uVar2 + 1, uVar2 != 0)) {
      auVar8._8_8_ = (ulong)(uint)(int)(short)(iVar1 + 0x40U) & 0xffff;
      auVar8._0_8_ = uVar2;
      return auVar8;
    }
    uVar3 = 0x8000000000000000;
    uVar5 = (ulong)(uint)(int)(short)((short)iVar1 + 0x41) & 0xffff;
  }
  auVar7._8_8_ = uVar5;
  auVar7._0_8_ = uVar3;
  return auVar7;
}

