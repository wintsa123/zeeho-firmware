// 功能：功能未能确认；可见将 0xff51afd7ed558ccd 写入 DAT_013e4780 的操作。
// rea decompile_all
// name: FUN_00fe2998
// address: 0xfe2998
// body: available
// range: 0xfe2998-0xfe2d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fe2998(long *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if (*(uint *)(param_1 + 1) < 0x41) {
    lVar11 = FUN_00fe290c();
    return lVar11;
  }
  uVar9 = (ulong)*(uint *)(param_1 + 1) + 0x3f >> 6;
  lVar11 = *param_1;
  uVar10 = uVar9 * 8;
  if (((DAT_013e4788 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_013e4788), iVar5 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = 0xff51afd7ed558ccd;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  if (uVar10 < 0x41) {
    lVar11 = FUN_00bbcdf0(lVar11,uVar10);
    return lVar11;
  }
  local_10 = DAT_013e4780 ^ DAT_013e4780 >> 0x2f;
  uVar8 = DAT_013e4780 ^ 0xb492b66fbe98f273;
  local_18 = DAT_013e4780 * -0x4b6d499041670d8d;
  uVar7 = (local_10 ^ local_18) * -0x622015f714c7d297;
  local_20 = uVar8 >> 0x31 | uVar8 << 0xf;
  local_38 = 0;
  uVar8 = (uVar8 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^ uVar8 * -0x622015f714c7d297 >> 0x2f) *
          -0x622015f714c7d297;
  plVar2 = (long *)(lVar11 + (uVar10 & 0xffffffffffffffc0));
  uVar7 = (uVar7 ^ local_10 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  local_28 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
  local_8 = (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  local_30 = DAT_013e4780;
  FUN_00722028(&local_38,lVar11);
  if (plVar2 != (long *)(lVar11 + 0x40)) {
    plVar6 = (long *)(lVar11 + 0x40);
    do {
      plVar1 = plVar6 + 8;
      uVar7 = local_20 + local_30 + plVar6[1] + local_38;
      uVar8 = local_18 + local_30 + plVar6[6];
      uVar3 = local_28 + local_10;
      local_28 = (uVar7 >> 0x25 | uVar7 * 0x8000000) * -0x4b6d499041670d8d ^ local_8;
      local_38 = (uVar3 >> 0x21 | uVar3 * 0x80000000) * -0x4b6d499041670d8d;
      local_30 = local_20 + plVar6[5] + (uVar8 >> 0x2a | uVar8 * 0x400000) * -0x4b6d499041670d8d;
      lVar4 = local_18 * -0x4b6d499041670d8d + *plVar6;
      uVar7 = lVar4 + plVar6[3] + local_28 + local_10;
      uVar8 = plVar6[2] + plVar6[1] + lVar4;
      local_20 = uVar8 + plVar6[3];
      local_18 = (uVar8 >> 0x2c | uVar8 * 0x100000) + lVar4 + (uVar7 >> 0x15 | uVar7 << 0x2b);
      lVar4 = local_38 + local_8 + plVar6[4];
      uVar7 = lVar4 + plVar6[7] + local_30 + plVar6[2];
      uVar8 = plVar6[6] + plVar6[5] + lVar4;
      local_10 = uVar8 + plVar6[7];
      local_8 = (uVar8 >> 0x2c | uVar8 * 0x100000) + lVar4 + (uVar7 >> 0x15 | uVar7 << 0x2b);
      plVar6 = plVar1;
    } while (plVar2 != plVar1);
  }
  if ((uVar10 & 0x38) != 0) {
    FUN_00722028(&local_38,lVar11 + (uVar10 - 0x40));
  }
  uVar7 = (local_8 ^ local_18) * -0x622015f714c7d297;
  uVar10 = (local_10 ^ local_20) * -0x622015f714c7d297;
  uVar7 = (uVar7 ^ local_8 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  uVar10 = (uVar10 ^ local_10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
  uVar9 = uVar9 * -0x5b6a4c820b386c68 + (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297 + local_38;
  uVar10 = (uVar9 ^ local_28 + (local_30 ^ local_30 >> 0x2f) * -0x4b6d499041670d8d +
                    (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
  uVar9 = (uVar10 ^ uVar9 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
  return (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
}

