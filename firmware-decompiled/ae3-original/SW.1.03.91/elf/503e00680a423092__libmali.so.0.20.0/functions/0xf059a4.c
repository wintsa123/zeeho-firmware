// 功能：功能未能确认；可见将 0xff51afd7ed558ccd 写入 DAT_013e4780 的操作。
// rea decompile_all
// name: FUN_00f059a4
// address: 0xf059a4
// body: available
// range: 0xf059a4-0xf05ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f059a4(ulong *param_1,long param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  long local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_013e4788), iVar5 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = 0xff51afd7ed558ccd;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  uVar16 = param_2 - (long)param_1;
  if (0x40 < uVar16) {
    uVar6 = DAT_013e4780 ^ 0xb492b66fbe98f273;
    uVar13 = DAT_013e4780 ^ DAT_013e4780 >> 0x2f;
    uVar9 = (uVar13 ^ DAT_013e4780 * -0x4b6d499041670d8d) * -0x622015f714c7d297;
    uVar12 = uVar6 >> 0x31 | uVar6 << 0xf;
    uVar15 = (uVar6 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^ uVar6 * -0x622015f714c7d297 >> 0x2f
             ) * -0x622015f714c7d297;
    uVar6 = DAT_013e4780 * -0x4b6d499041670d8c + param_1[6];
    uVar7 = uVar12 + DAT_013e4780 + param_1[1];
    uVar9 = (uVar9 ^ uVar13 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    uVar15 = uVar13 + (uVar15 ^ uVar15 >> 0x2f) * -0x622015f714c7d297;
    local_28 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    local_30 = param_1[5] + uVar12 + (uVar6 >> 0x2a | uVar6 * 0x400000) * -0x4b6d499041670d8d;
    local_38 = (uVar15 >> 0x21 | uVar15 * 0x80000000) * -0x4b6d499041670d8d;
    lVar11 = *param_1 + DAT_013e4780 * -0x6d8ed9027dd26057;
    lVar8 = local_28 + param_1[4] + local_38;
    local_20 = param_1[2] + param_1[1] + lVar11;
    local_28 = local_28 ^ (uVar7 >> 0x25 | uVar7 * 0x8000000) * -0x4b6d499041670d8d;
    local_10 = param_1[5] + param_1[6] + lVar8;
    uVar6 = param_1[7] + param_1[2] + local_30 + lVar8;
    uVar7 = param_1[3] + uVar13 + lVar11 + local_28;
    puVar4 = (ulong *)((long)param_1 + (uVar16 & 0xffffffffffffffc0));
    puVar14 = param_1 + 8;
    local_18 = (local_20 >> 0x2c | local_20 * 0x100000) + lVar11 + (uVar7 >> 0x15 | uVar7 << 0x2b);
    local_20 = local_20 + param_1[3];
    local_8 = (uVar6 >> 0x15 | uVar6 << 0x2b) + (local_10 >> 0x2c | local_10 * 0x100000) + lVar8;
    local_10 = local_10 + param_1[7];
    if (puVar4 != puVar14) {
      do {
        uVar6 = local_20 + local_30 + puVar14[1] + local_38;
        uVar7 = local_18 + local_30 + puVar14[6];
        puVar1 = puVar14 + 3;
        puVar2 = puVar14 + 2;
        puVar3 = puVar14 + 7;
        local_38 = (local_28 + local_10 >> 0x21 | (local_28 + local_10) * 0x80000000) *
                   -0x4b6d499041670d8d;
        lVar11 = *puVar14 + local_18 * -0x4b6d499041670d8d;
        local_30 = puVar14[5] + local_20 + (uVar7 >> 0x2a | uVar7 * 0x400000) * -0x4b6d499041670d8d;
        lVar8 = local_8 + puVar14[4] + local_38;
        local_28 = (uVar6 >> 0x25 | uVar6 * 0x8000000) * -0x4b6d499041670d8d ^ local_8;
        local_20 = *puVar2 + puVar14[1] + lVar11;
        uVar6 = puVar14[5] + puVar14[6] + lVar8;
        puVar14 = puVar14 + 8;
        uVar7 = *puVar1 + local_10 + lVar11 + local_28;
        uVar15 = *puVar3 + *puVar2 + local_30 + lVar8;
        local_18 = (local_20 >> 0x2c | local_20 * 0x100000) + lVar11 +
                   (uVar7 >> 0x15 | uVar7 << 0x2b);
        local_20 = local_20 + *puVar1;
        local_8 = (uVar6 >> 0x2c | uVar6 * 0x100000) + lVar8 + (uVar15 >> 0x15 | uVar15 << 0x2b);
        local_10 = uVar6 + *puVar3;
      } while (puVar4 != puVar14);
    }
    if ((uVar16 & 0x3f) != 0) {
      FUN_00722028(&local_38,param_2 + -0x40);
    }
    uVar6 = (local_10 ^ local_20) * -0x622015f714c7d297;
    uVar7 = (local_8 ^ local_18) * -0x622015f714c7d297;
    uVar6 = (uVar6 ^ local_10 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
    uVar7 = (uVar7 ^ local_8 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
    uVar7 = local_38 + (uVar16 ^ uVar16 >> 0x2f) * -0x4b6d499041670d8d +
            (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
    uVar16 = (uVar7 ^ local_28 + (local_30 ^ local_30 >> 0x2f) * -0x4b6d499041670d8d +
                      (uVar6 ^ uVar6 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ uVar7 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    return (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
  }
  if (uVar16 - 4 < 5) {
    uVar6 = *(uint *)((long)param_1 + (uVar16 - 4)) ^ DAT_013e4780;
    uVar16 = (uVar6 ^ uVar16 + (ulong)(uint)*param_1 * 8) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ uVar6 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
  }
  else {
    if (uVar16 - 9 < 8) {
      uVar7 = *(ulong *)((long)param_1 + (uVar16 - 8));
      uVar6 = uVar7 + uVar16;
      uVar16 = uVar6 >> (uVar16 & 0x3f) | uVar6 << 0x40 - (uVar16 & 0x3f);
      uVar6 = (DAT_013e4780 ^ *param_1 ^ uVar16) * -0x622015f714c7d297;
      uVar16 = (uVar6 ^ uVar16 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
      return (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297 ^ uVar7;
    }
    if (uVar16 - 0x11 < 0x10) {
      lVar8 = *(long *)((long)param_1 + (uVar16 - 8));
      uVar15 = *param_1 * -0x4b6d499041670d8d - param_1[1];
      uVar6 = param_1[1] ^ 0xc949d7c7509e6557;
      uVar7 = lVar8 * -0x651e95c4d06fbfb1 ^ DAT_013e4780;
      uVar6 = *param_1 * -0x4b6d499041670d8d + DAT_013e4780 + uVar16 +
              (uVar6 >> 0x14 | uVar6 << 0x2c) + lVar8 * 0x651e95c4d06fbfb1;
      uVar16 = ((uVar15 >> 0x2b | uVar15 * 0x200000) +
                *(long *)((long)param_1 + (uVar16 - 0x10)) * -0x3c5a37a36834ced9 +
                (uVar7 >> 0x1e | uVar7 << 0x22) ^ uVar6) * -0x622015f714c7d297;
      uVar16 = (uVar16 ^ uVar6 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
      uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    }
    else if (uVar16 < 0x21) {
      if (uVar16 == 0) {
        uVar16 = DAT_013e4780 ^ 0x9ae16a3b2f90404f;
      }
      else {
        uVar16 = (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (uVar16 >> 1)),(char)*param_1) *
                 -0x651e95c4d06fbfb1 ^
                 (ulong)((int)uVar16 + (uint)*(byte *)((long)param_1 + (uVar16 - 1)) * 4) *
                 -0x36b62838af619aa9 ^ DAT_013e4780;
        uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x651e95c4d06fbfb1;
      }
    }
    else {
      lVar8 = *(long *)((long)param_1 + (uVar16 - 0x10));
      lVar11 = *(long *)((long)param_1 + (uVar16 - 8));
      uVar6 = param_1[2] + *(long *)((long)param_1 + (uVar16 - 0x20));
      uVar10 = *param_1 + (lVar8 + uVar16) * -0x3c5a37a36834ced9;
      uVar7 = uVar6 + lVar11;
      uVar16 = uVar6 + *(long *)((long)param_1 + (uVar16 - 0x18));
      uVar15 = uVar10 + param_1[3];
      uVar9 = uVar10 + param_1[1];
      uVar12 = uVar16 + lVar8;
      uVar13 = uVar9 + param_1[2];
      lVar8 = (uVar15 >> 0x34 | uVar15 * 0x1000) + (uVar9 >> 7 | uVar9 << 0x39) +
              (uVar10 >> 0x25 | uVar10 * 0x8000000) + (uVar13 >> 0x1f | uVar13 << 0x21);
      uVar16 = ((uVar6 >> 0x25 | uVar6 * 0x8000000) + param_1[3] + (uVar7 >> 0x34 | uVar7 * 0x1000)
                + (uVar16 >> 7 | uVar16 << 0x39) + (uVar12 >> 0x1f | uVar12 << 0x21) + uVar13) *
               -0x651e95c4d06fbfb1 + (uVar12 + lVar11 + lVar8) * -0x3c5a37a36834ced9;
      uVar16 = ((uVar16 ^ uVar16 >> 0x2f) * -0x3c5a37a36834ced9 ^ DAT_013e4780) + lVar8;
      uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
  }
  return uVar16;
}

