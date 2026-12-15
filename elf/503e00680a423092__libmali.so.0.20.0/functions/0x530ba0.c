// 功能：功能未能确认；函数体调用了 FUN_005382a0。
// rea decompile_all
// name: FUN_00530ba0
// address: 0x530ba0
// body: available
// range: 0x530ba0-0x530d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00530ba0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  if ((param_1 & 0x7fffffff) < 0x800000) {
    iVar3 = FUN_005382a0();
    param_1 = param_1 << (ulong)(iVar3 - 8U & 0x1f);
    uVar2 = -iVar3 - 0x76;
  }
  else {
    uVar2 = (param_1 >> 0x17 & 0xff) - 0x7f;
  }
  uVar1 = param_1 & 0x7fffff;
  if (uVar1 < 0x8000) {
    uVar5 = (param_1 & 0x1fff) << 6;
    lVar7 = 4;
    uVar6 = 0;
    lVar4 = (ulong)(uVar1 >> 0xd) * 0x18;
  }
  else if (uVar1 < 0x1a0000) {
    uVar5 = (param_1 & 0x7fff) << 4;
    lVar7 = 2;
    uVar6 = 0;
    lVar4 = (ulong)((uVar1 >> 0xf) + 4) * 0x18;
  }
  else if (uVar1 < 0x760000) {
    uVar5 = (param_1 & 0x1ffff) << 2;
    lVar7 = 0;
    uVar6 = 0;
    lVar4 = (ulong)((uVar1 >> 0x11) + 0x2c) * 0x18;
  }
  else if (uVar1 < 0x7f8000) {
    uVar5 = (param_1 & 0x7fff) << 4;
    lVar7 = 2;
    uVar6 = 0;
    lVar4 = (ulong)((uVar1 >> 0xf & 0x1f) + 0x5c) * 0x18;
  }
  else if (uVar1 < 0x7fd000) {
    uVar5 = (param_1 & 0x1fff) << 6;
    lVar7 = 4;
    uVar6 = 0;
    lVar4 = (ulong)((uVar1 >> 0xd & 3) + 0x7c) * 0x18;
  }
  else if (uVar1 < 0x7ffe01) {
    lVar4 = 0x60;
    uVar5 = uVar1 * -0x20 & 0x7ffe0;
    lVar7 = 4;
    uVar6 = 0x7fffffffffffff;
  }
  else {
    lVar4 = 0x540;
    uVar5 = uVar1 * -0x400 & 0x7fc00;
    lVar7 = 9;
    uVar6 = 0x7fffffffffffff;
  }
  return ((((((long)(int)uVar5 * (long)(int)uVar5 >> 10) *
             (long)((int)((long)*(int *)(&DAT_011c59a0 + lVar4) * (long)(int)uVar5 >> 0x12) -
                   *(int *)(&DAT_011c59a4 + lVar4)) >> 0xc) +
            (long)(int)uVar5 * (long)*(int *)(&LAB_011c59a8 + lVar4) >> lVar7) +
           *(long *)(&DAT_011c59b0 + lVar4) * 4 ^ uVar6) & 0x7fffffffffffff) +
         ((ulong)uVar2 << 0x37);
}

