// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00bbcdf0
// address: 0xbbcdf0
// body: available
// range: 0xbbcdf0-0xbbd0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00bbcdf0(ulong *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (param_2 - 4 < 5) {
    param_3 = *(uint *)((long)param_1 + (param_2 - 4)) ^ param_3;
    uVar5 = (param_3 ^ param_2 + (ulong)(uint)*param_1 * 8) * -0x622015f714c7d297;
    uVar5 = (uVar5 ^ param_3 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
    return (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_2 - 9 < 8) {
    uVar7 = *(ulong *)((long)param_1 + (param_2 - 8));
    uVar5 = uVar7 + param_2;
    uVar5 = uVar5 >> (param_2 & 0x3f) | uVar5 << 0x40 - (param_2 & 0x3f);
    uVar9 = (param_3 ^ *param_1 ^ uVar5) * -0x622015f714c7d297;
    uVar5 = (uVar9 ^ uVar5 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    return (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297 ^ uVar7;
  }
  if (param_2 - 0x11 < 0x10) {
    lVar6 = *(long *)((long)param_1 + (param_2 - 8));
    uVar7 = *param_1 * -0x4b6d499041670d8d - param_1[1];
    uVar5 = param_1[1] ^ 0xc949d7c7509e6557;
    uVar9 = lVar6 * -0x651e95c4d06fbfb1 ^ param_3;
    uVar5 = param_2 + *param_1 * -0x4b6d499041670d8d + param_3 + (uVar5 >> 0x14 | uVar5 << 0x2c) +
            lVar6 * 0x651e95c4d06fbfb1;
    uVar7 = ((uVar7 >> 0x2b | uVar7 * 0x200000) +
             *(long *)((long)param_1 + (param_2 - 0x10)) * -0x3c5a37a36834ced9 +
             (uVar9 >> 0x1e | uVar9 << 0x22) ^ uVar5) * -0x622015f714c7d297;
    uVar5 = (uVar7 ^ uVar5 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
    return (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
  }
  if (0x20 < param_2) {
    lVar6 = *(long *)((long)param_1 + (param_2 - 0x10));
    lVar8 = *(long *)((long)param_1 + (param_2 - 8));
    uVar5 = param_1[2] + *(long *)((long)param_1 + (param_2 - 0x20));
    uVar10 = *param_1 + (lVar6 + param_2) * -0x3c5a37a36834ced9;
    uVar7 = uVar5 + lVar8;
    uVar9 = uVar10 + param_1[1];
    uVar1 = uVar10 + param_1[3];
    uVar2 = uVar5 + *(long *)((long)param_1 + (param_2 - 0x18));
    uVar3 = uVar2 + lVar6;
    uVar4 = uVar9 + param_1[2];
    lVar6 = (uVar1 >> 0x34 | uVar1 * 0x1000) + (uVar9 >> 7 | uVar9 << 0x39) +
            (uVar10 >> 0x25 | uVar10 * 0x8000000) + (uVar4 >> 0x1f | uVar4 << 0x21);
    uVar5 = ((uVar5 >> 0x25 | uVar5 * 0x8000000) + param_1[3] + (uVar7 >> 0x34 | uVar7 * 0x1000) +
             (uVar2 >> 7 | uVar2 << 0x39) + (uVar3 >> 0x1f | uVar3 << 0x21) + uVar4) *
            -0x651e95c4d06fbfb1 + (uVar3 + lVar8 + lVar6) * -0x3c5a37a36834ced9;
    uVar5 = ((uVar5 ^ uVar5 >> 0x2f) * -0x3c5a37a36834ced9 ^ param_3) + lVar6;
    return (uVar5 ^ uVar5 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  if (param_2 == 0) {
    return param_3 ^ 0x9ae16a3b2f90404f;
  }
  param_3 = (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (param_2 >> 1)),(char)*param_1) *
            -0x651e95c4d06fbfb1 ^
            (ulong)((int)param_2 + (uint)*(byte *)((long)param_1 + (param_2 - 1)) * 4) *
            -0x36b62838af619aa9 ^ param_3;
  return (param_3 ^ param_3 >> 0x2f) * -0x651e95c4d06fbfb1;
}

