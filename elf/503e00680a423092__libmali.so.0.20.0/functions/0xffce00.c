// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00ffce00
// address: 0xffce00
// body: available
// range: 0xffce00-0xffcedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ffce00(ulong param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  short sVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_2 == 0) {
    uVar7 = 0xffffffc0;
  }
  else {
    uVar7 = (param_2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (param_2 & 0x5555555555555555) << 1;
    uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
    uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    uVar7 = 0;
    uVar3 = LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
    if (uVar3 != 0) {
      uVar7 = (ulong)(uint)-(int)uVar3;
      param_2 = param_2 >> (uVar3 & 0x3f);
    }
  }
  if (param_2 == 1) {
    auVar9._8_8_ = uVar7 & 0xffff;
    auVar9._0_8_ = param_1;
    return auVar9;
  }
  if (param_1 == 0) {
    uVar3 = 0x40;
  }
  else {
    uVar3 = LZCOUNT(param_1);
    if (uVar3 == 0) goto LAB_00ffce30;
  }
  param_1 = param_1 << (uVar3 & 0x3f);
  uVar7 = (ulong)(uint)((int)uVar7 - (int)uVar3);
LAB_00ffce30:
  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = param_1 / param_2;
  }
  uVar4 = param_1 - uVar3 * param_2;
  while (sVar6 = (short)uVar7, uVar5 = uVar4, -1 < (long)uVar3) {
    while( true ) {
      sVar6 = (short)uVar7;
      uVar5 = 0;
      if (uVar4 == 0) goto LAB_00ffce6c;
      uVar5 = uVar4 * 2;
      uVar2 = uVar3 * 2;
      uVar1 = (int)uVar7 - 1;
      sVar6 = (short)uVar1;
      uVar7 = (ulong)uVar1;
      if ((-1 < (long)uVar4) && (uVar4 = uVar5, uVar3 = uVar2, uVar5 < param_2)) break;
      uVar3 = uVar2 | 1;
      uVar4 = uVar5 - param_2;
      uVar5 = uVar4;
      if ((long)uVar2 < 0) goto LAB_00ffce6c;
    }
  }
LAB_00ffce6c:
  uVar7 = (ulong)(uint)(int)sVar6;
  if (((param_2 & 1) + (param_2 >> 1) <= uVar5) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    uVar3 = 0x8000000000000000;
    uVar7 = (ulong)(uint)(int)(short)(sVar6 + 1);
  }
  auVar8._8_8_ = uVar7 & 0xffff;
  auVar8._0_8_ = uVar3;
  return auVar8;
}

