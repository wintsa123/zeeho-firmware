// 功能：功能未能确认；可见将 0xff51afd7ed558ccd 写入 DAT_013e4780 的操作。
// rea decompile_all
// name: FUN_00edc694
// address: 0xedc694
// body: available
// range: 0xedc694-0xedcd43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00edc694(ulong *param_1,ulong param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  
  uVar17 = param_2 * 8;
  if (((DAT_013e4788 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_013e4788), iVar7 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = 0xff51afd7ed558ccd;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  if (0x40 < uVar17) {
    uVar14 = DAT_013e4780 ^ 0xb492b66fbe98f273;
    uVar13 = DAT_013e4780 ^ DAT_013e4780 >> 0x2f;
    uVar11 = (uVar13 ^ DAT_013e4780 * -0x4b6d499041670d8d) * -0x622015f714c7d297;
    uVar8 = DAT_013e4780 * -0x4b6d499041670d8c + param_1[6];
    uVar12 = (uVar14 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^
             uVar14 * -0x622015f714c7d297 >> 0x2f) * -0x622015f714c7d297;
    uVar15 = uVar14 >> 0x31 | uVar14 << 0xf;
    uVar14 = (uVar11 ^ uVar13 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar11 = param_1[1] + DAT_013e4780 + uVar15;
    uVar12 = uVar13 + (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    uVar15 = uVar15 + param_1[5] + (uVar8 >> 0x2a | uVar8 * 0x400000) * -0x4b6d499041670d8d;
    lVar16 = (uVar12 >> 0x21 | uVar12 * 0x80000000) * -0x4b6d499041670d8d;
    lVar18 = *param_1 + DAT_013e4780 * -0x6d8ed9027dd26057;
    lVar6 = uVar9 + param_1[4] + lVar16;
    uVar12 = param_1[2] + param_1[1] + lVar18;
    uVar14 = param_1[5] + param_1[6] + lVar6;
    uVar9 = uVar9 ^ (uVar11 >> 0x25 | uVar11 * 0x8000000) * -0x4b6d499041670d8d;
    puVar4 = (ulong *)((long)param_1 + (uVar17 & 0xffffffffffffffc0));
    uVar8 = param_1[7] + param_1[2] + uVar15 + lVar6;
    puVar10 = param_1 + 8;
    uVar11 = uVar13 + param_1[3] + lVar18 + uVar9;
    uVar11 = (uVar12 >> 0x2c | uVar12 * 0x100000) + lVar18 + (uVar11 >> 0x15 | uVar11 << 0x2b);
    uVar12 = uVar12 + param_1[3];
    uVar8 = (uVar8 >> 0x15 | uVar8 << 0x2b) + (uVar14 >> 0x2c | uVar14 * 0x100000) + lVar6;
    uVar14 = uVar14 + param_1[7];
    if (puVar4 != puVar10) {
      do {
        uVar13 = uVar15 + uVar12 + puVar10[1] + lVar16;
        uVar15 = uVar15 + uVar11 + puVar10[6];
        puVar1 = puVar10 + 7;
        puVar2 = puVar10 + 3;
        puVar3 = puVar10 + 2;
        lVar16 = (uVar9 + uVar14 >> 0x21 | (uVar9 + uVar14) * 0x80000000) * -0x4b6d499041670d8d;
        lVar18 = *puVar10 + uVar11 * -0x4b6d499041670d8d;
        lVar6 = uVar8 + puVar10[4] + lVar16;
        uVar15 = puVar10[5] + uVar12 + (uVar15 >> 0x2a | uVar15 * 0x400000) * -0x4b6d499041670d8d;
        uVar9 = (uVar13 >> 0x25 | uVar13 * 0x8000000) * -0x4b6d499041670d8d ^ uVar8;
        uVar12 = *puVar3 + puVar10[1] + lVar18;
        uVar8 = puVar10[5] + puVar10[6] + lVar6;
        puVar10 = puVar10 + 8;
        uVar11 = *puVar2 + uVar14 + lVar18 + uVar9;
        uVar13 = *puVar1 + *puVar3 + lVar6 + uVar15;
        uVar11 = (uVar12 >> 0x2c | uVar12 * 0x100000) + lVar18 + (uVar11 >> 0x15 | uVar11 << 0x2b);
        uVar12 = uVar12 + *puVar2;
        uVar14 = uVar8 + *puVar1;
        uVar8 = (uVar8 >> 0x2c | uVar8 * 0x100000) + lVar6 + (uVar13 >> 0x15 | uVar13 << 0x2b);
      } while (puVar4 != puVar10);
    }
    if ((uVar17 & 0x38) != 0) {
      uVar13 = uVar12 + uVar15 + param_1[param_2 - 7] + lVar16;
      uVar15 = uVar11 + uVar15 + param_1[param_2 - 2];
      lVar16 = (uVar9 + uVar14 >> 0x21 | (uVar9 + uVar14) * 0x80000000) * -0x4b6d499041670d8d;
      lVar18 = param_1[param_2 - 8] + uVar11 * -0x4b6d499041670d8d;
      lVar6 = uVar8 + param_1[param_2 - 4] + lVar16;
      uVar15 = uVar12 + param_1[param_2 - 3] +
               (uVar15 >> 0x2a | uVar15 * 0x400000) * -0x4b6d499041670d8d;
      uVar12 = param_1[param_2 - 6] + param_1[param_2 - 7] + lVar18;
      uVar5 = param_1[param_2 - 3] + param_1[param_2 - 2] + lVar6;
      uVar9 = (uVar13 >> 0x25 | uVar13 * 0x8000000) * -0x4b6d499041670d8d ^ uVar8;
      uVar8 = uVar14 + param_1[param_2 - 5] + lVar18 + uVar9;
      uVar14 = param_1[param_2 - 1] + param_1[param_2 - 6] + lVar6 + uVar15;
      uVar11 = (uVar12 >> 0x2c | uVar12 * 0x100000) + lVar18 + (uVar8 >> 0x15 | uVar8 << 0x2b);
      uVar12 = uVar12 + param_1[param_2 - 5];
      uVar8 = (uVar5 >> 0x2c | uVar5 * 0x100000) + lVar6 + (uVar14 >> 0x15 | uVar14 << 0x2b);
      uVar14 = uVar5 + param_1[param_2 - 1];
    }
    uVar11 = (uVar11 ^ uVar8) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar14) * -0x622015f714c7d297;
    uVar11 = (uVar11 ^ uVar8 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar8 = (uVar12 ^ uVar14 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar11 = lVar16 + (uVar17 ^ (param_2 & 0x1fffffffffffffff) >> 0x2c) * -0x4b6d499041670d8d +
             (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar17 = (uVar11 ^ uVar9 + (uVar15 ^ uVar15 >> 0x2f) * -0x4b6d499041670d8d +
                       (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar17 = (uVar17 ^ uVar11 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
    return (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
  }
  if (uVar17 - 4 < 5) {
    uVar8 = *(uint *)((long)param_1 + (uVar17 - 4)) ^ DAT_013e4780;
    uVar17 = (uVar8 ^ uVar17 + (ulong)(uint)*param_1 * 8) * -0x622015f714c7d297;
    uVar17 = (uVar17 ^ uVar8 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
    uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
  }
  else {
    if (uVar17 - 9 < 8) {
      uVar8 = param_1[param_2 - 1] + uVar17;
      uVar17 = uVar8 >> (uVar17 & 0x3f) | uVar8 << 0x40 - (uVar17 & 0x3f);
      uVar8 = (DAT_013e4780 ^ *param_1 ^ uVar17) * -0x622015f714c7d297;
      uVar17 = (uVar8 ^ uVar17 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
      return (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297 ^ param_1[param_2 - 1];
    }
    if (uVar17 - 0x11 < 0x10) {
      uVar11 = *param_1 * -0x4b6d499041670d8d - param_1[1];
      uVar8 = param_1[1] ^ 0xc949d7c7509e6557;
      uVar12 = param_1[param_2 - 1] * -0x651e95c4d06fbfb1 ^ DAT_013e4780;
      uVar8 = uVar17 + DAT_013e4780 + *param_1 * -0x4b6d499041670d8d +
              (uVar8 >> 0x14 | uVar8 << 0x2c) + param_1[param_2 - 1] * 0x651e95c4d06fbfb1;
      uVar17 = ((uVar11 >> 0x2b | uVar11 * 0x200000) + param_1[param_2 - 2] * -0x3c5a37a36834ced9 +
                (uVar12 >> 0x1e | uVar12 << 0x22) ^ uVar8) * -0x622015f714c7d297;
      uVar17 = (uVar17 ^ uVar8 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
      uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
    }
    else if (uVar17 < 0x21) {
      if (uVar17 == 0) {
        uVar17 = DAT_013e4780 ^ 0x9ae16a3b2f90404f;
      }
      else {
        uVar17 = (ulong)CONCAT11((char)*(uint *)((long)param_1 + (param_2 & 0x1fffffffffffffff) * 4)
                                 ,(char)*param_1) * -0x651e95c4d06fbfb1 ^
                 (ulong)((int)uVar17 + (uint)*(byte *)((long)param_1 + (uVar17 - 1)) * 4) *
                 -0x36b62838af619aa9 ^ DAT_013e4780;
        uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x651e95c4d06fbfb1;
      }
    }
    else {
      uVar8 = param_1[2] + param_1[param_2 - 4];
      uVar13 = *param_1 + (param_1[param_2 - 2] + uVar17) * -0x3c5a37a36834ced9;
      uVar17 = uVar8 + param_1[param_2 - 1];
      uVar11 = uVar8 + param_1[param_2 - 3];
      uVar12 = uVar13 + param_1[3];
      uVar14 = uVar13 + param_1[1];
      uVar9 = uVar11 + param_1[param_2 - 2];
      uVar15 = uVar14 + param_1[2];
      lVar6 = (uVar12 >> 0x34 | uVar12 * 0x1000) + (uVar14 >> 7 | uVar14 << 0x39) +
              (uVar13 >> 0x25 | uVar13 * 0x8000000) + (uVar15 >> 0x1f | uVar15 << 0x21);
      uVar17 = ((uVar8 >> 0x25 | uVar8 * 0x8000000) + param_1[3] +
                (uVar17 >> 0x34 | uVar17 * 0x1000) + (uVar11 >> 7 | uVar11 << 0x39) +
                (uVar9 >> 0x1f | uVar9 << 0x21) + uVar15) * -0x651e95c4d06fbfb1 +
               (uVar9 + param_1[param_2 - 1] + lVar6) * -0x3c5a37a36834ced9;
      uVar17 = ((uVar17 ^ uVar17 >> 0x2f) * -0x3c5a37a36834ced9 ^ DAT_013e4780) + lVar6;
      uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
  }
  return uVar17;
}

