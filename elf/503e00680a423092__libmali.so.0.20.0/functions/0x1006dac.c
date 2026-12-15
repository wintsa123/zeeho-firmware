// 功能：功能未能确认；可见将 0xff51afd7ed558ccd 写入 DAT_013e4780 的操作。
// rea decompile_all
// name: FUN_01006dac
// address: 0x1006dac
// body: available
// range: 0x1006dac-0x100745f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01006dac(ulong *param_1,long param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_013e4788), iVar6 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = 0xff51afd7ed558ccd;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  uVar17 = param_2 - (long)param_1;
  if (0x40 < uVar17) {
    uVar7 = DAT_013e4780 ^ 0xb492b66fbe98f273;
    uVar14 = DAT_013e4780 ^ DAT_013e4780 >> 0x2f;
    uVar16 = uVar7 >> 0x31 | uVar7 << 0xf;
    uVar11 = (uVar14 ^ DAT_013e4780 * -0x4b6d499041670d8d) * -0x622015f714c7d297;
    uVar8 = (uVar7 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^ uVar7 * -0x622015f714c7d297 >> 0x2f)
            * -0x622015f714c7d297;
    uVar7 = DAT_013e4780 * -0x4b6d499041670d8c + param_1[6];
    uVar12 = (uVar11 ^ uVar14 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar11 = uVar14 + (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
    uVar8 = uVar16 + DAT_013e4780 + param_1[1];
    uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = param_1[5] + uVar16 + (uVar7 >> 0x2a | uVar7 * 0x400000) * -0x4b6d499041670d8d;
    lVar13 = (uVar11 >> 0x21 | uVar11 * 0x80000000) * -0x4b6d499041670d8d;
    lVar18 = *param_1 + DAT_013e4780 * -0x6d8ed9027dd26057;
    lVar9 = uVar12 + param_1[4] + lVar13;
    uVar16 = param_1[2] + param_1[1] + lVar18;
    uVar11 = param_1[5] + param_1[6] + lVar9;
    puVar4 = (ulong *)((long)param_1 + (uVar17 & 0xffffffffffffffc0));
    uVar12 = uVar12 ^ (uVar8 >> 0x25 | uVar8 * 0x8000000) * -0x4b6d499041670d8d;
    uVar7 = param_1[7] + param_1[2] + uVar10 + lVar9;
    puVar15 = param_1 + 8;
    uVar8 = param_1[3] + uVar14 + lVar18 + uVar12;
    uVar8 = (uVar16 >> 0x2c | uVar16 * 0x100000) + lVar18 + (uVar8 >> 0x15 | uVar8 << 0x2b);
    uVar16 = uVar16 + param_1[3];
    uVar7 = (uVar7 >> 0x15 | uVar7 << 0x2b) + (uVar11 >> 0x2c | uVar11 * 0x100000) + lVar9;
    uVar11 = uVar11 + param_1[7];
    if (puVar4 != puVar15) {
      do {
        uVar14 = uVar10 + uVar16 + puVar15[1] + lVar13;
        uVar10 = uVar10 + uVar8 + puVar15[6];
        puVar1 = puVar15 + 3;
        puVar2 = puVar15 + 2;
        puVar3 = puVar15 + 7;
        lVar13 = (uVar12 + uVar11 >> 0x21 | (uVar12 + uVar11) * 0x80000000) * -0x4b6d499041670d8d;
        lVar18 = *puVar15 + uVar8 * -0x4b6d499041670d8d;
        lVar9 = uVar7 + puVar15[4] + lVar13;
        uVar10 = puVar15[5] + uVar16 + (uVar10 >> 0x2a | uVar10 * 0x400000) * -0x4b6d499041670d8d;
        uVar12 = (uVar14 >> 0x25 | uVar14 * 0x8000000) * -0x4b6d499041670d8d ^ uVar7;
        uVar16 = *puVar2 + puVar15[1] + lVar18;
        uVar14 = puVar15[5] + puVar15[6] + lVar9;
        puVar15 = puVar15 + 8;
        uVar7 = *puVar1 + uVar11 + lVar18 + uVar12;
        uVar11 = *puVar3 + *puVar2 + lVar9 + uVar10;
        uVar8 = (uVar16 >> 0x2c | uVar16 * 0x100000) + lVar18 + (uVar7 >> 0x15 | uVar7 << 0x2b);
        uVar16 = uVar16 + *puVar1;
        uVar7 = (uVar14 >> 0x2c | uVar14 * 0x100000) + lVar9 + (uVar11 >> 0x15 | uVar11 << 0x2b);
        uVar11 = uVar14 + *puVar3;
      } while (puVar4 != puVar15);
    }
    if ((uVar17 & 0x3f) != 0) {
      uVar14 = uVar16 + uVar10 + *(long *)(param_2 + -0x38) + lVar13;
      uVar10 = uVar8 + uVar10 + *(long *)(param_2 + -0x10);
      lVar13 = (uVar12 + uVar11 >> 0x21 | (uVar12 + uVar11) * 0x80000000) * -0x4b6d499041670d8d;
      lVar18 = *(long *)(param_2 + -0x40) + uVar8 * -0x4b6d499041670d8d;
      lVar9 = uVar7 + *(long *)(param_2 + -0x20) + lVar13;
      uVar10 = uVar16 + *(long *)(param_2 + -0x18) +
               (uVar10 >> 0x2a | uVar10 * 0x400000) * -0x4b6d499041670d8d;
      uVar16 = *(long *)(param_2 + -0x30) + *(long *)(param_2 + -0x38) + lVar18;
      uVar5 = *(long *)(param_2 + -0x18) + *(long *)(param_2 + -0x10) + lVar9;
      uVar12 = (uVar14 >> 0x25 | uVar14 * 0x8000000) * -0x4b6d499041670d8d ^ uVar7;
      uVar7 = uVar11 + *(long *)(param_2 + -0x28) + lVar18 + uVar12;
      uVar11 = *(long *)(param_2 + -8) + *(long *)(param_2 + -0x30) + lVar9 + uVar10;
      uVar8 = (uVar16 >> 0x2c | uVar16 * 0x100000) + lVar18 + (uVar7 >> 0x15 | uVar7 << 0x2b);
      uVar16 = uVar16 + *(long *)(param_2 + -0x28);
      uVar7 = (uVar5 >> 0x2c | uVar5 * 0x100000) + lVar9 + (uVar11 >> 0x15 | uVar11 << 0x2b);
      uVar11 = uVar5 + *(long *)(param_2 + -8);
    }
    uVar16 = (uVar16 ^ uVar11) * -0x622015f714c7d297;
    uVar14 = (uVar8 ^ uVar7) * -0x622015f714c7d297;
    uVar8 = (uVar16 ^ uVar11 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    uVar7 = (uVar14 ^ uVar7 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    uVar7 = lVar13 + (uVar17 ^ uVar17 >> 0x2f) * -0x4b6d499041670d8d +
            (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
    uVar17 = (uVar7 ^ uVar12 + (uVar10 ^ uVar10 >> 0x2f) * -0x4b6d499041670d8d +
                      (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar17 = (uVar17 ^ uVar7 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
    return (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
  }
  if (uVar17 - 4 < 5) {
    uVar7 = *(uint *)((long)param_1 + (uVar17 - 4)) ^ DAT_013e4780;
    uVar17 = (uVar7 ^ uVar17 + (ulong)(uint)*param_1 * 8) * -0x622015f714c7d297;
    uVar17 = (uVar17 ^ uVar7 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
    uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
  }
  else {
    if (uVar17 - 9 < 8) {
      uVar8 = *(ulong *)((long)param_1 + (uVar17 - 8));
      uVar7 = uVar8 + uVar17;
      uVar17 = uVar7 >> (uVar17 & 0x3f) | uVar7 << 0x40 - (uVar17 & 0x3f);
      uVar7 = (DAT_013e4780 ^ *param_1 ^ uVar17) * -0x622015f714c7d297;
      uVar17 = (uVar7 ^ uVar17 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
      return (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297 ^ uVar8;
    }
    if (uVar17 - 0x11 < 0x10) {
      lVar9 = *(long *)((long)param_1 + (uVar17 - 8));
      uVar16 = *param_1 * -0x4b6d499041670d8d - param_1[1];
      uVar7 = param_1[1] ^ 0xc949d7c7509e6557;
      uVar8 = lVar9 * -0x651e95c4d06fbfb1 ^ DAT_013e4780;
      uVar7 = *param_1 * -0x4b6d499041670d8d + DAT_013e4780 + uVar17 +
              (uVar7 >> 0x14 | uVar7 << 0x2c) + lVar9 * 0x651e95c4d06fbfb1;
      uVar17 = ((uVar16 >> 0x2b | uVar16 * 0x200000) +
                *(long *)((long)param_1 + (uVar17 - 0x10)) * -0x3c5a37a36834ced9 +
                (uVar8 >> 0x1e | uVar8 << 0x22) ^ uVar7) * -0x622015f714c7d297;
      uVar17 = (uVar17 ^ uVar7 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
      uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
    }
    else if (uVar17 < 0x21) {
      if (uVar17 == 0) {
        uVar17 = DAT_013e4780 ^ 0x9ae16a3b2f90404f;
      }
      else {
        uVar17 = (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (uVar17 >> 1)),(char)*param_1) *
                 -0x651e95c4d06fbfb1 ^
                 (ulong)((int)uVar17 + (uint)*(byte *)((long)param_1 + (uVar17 - 1)) * 4) *
                 -0x36b62838af619aa9 ^ DAT_013e4780;
        uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x651e95c4d06fbfb1;
      }
    }
    else {
      lVar9 = *(long *)((long)param_1 + (uVar17 - 0x10));
      lVar13 = *(long *)((long)param_1 + (uVar17 - 8));
      uVar7 = param_1[2] + *(long *)((long)param_1 + (uVar17 - 0x20));
      uVar10 = *param_1 + (lVar9 + uVar17) * -0x3c5a37a36834ced9;
      uVar8 = uVar7 + lVar13;
      uVar17 = uVar7 + *(long *)((long)param_1 + (uVar17 - 0x18));
      uVar16 = uVar10 + param_1[3];
      uVar11 = uVar10 + param_1[1];
      uVar12 = uVar17 + lVar9;
      uVar14 = uVar11 + param_1[2];
      lVar9 = (uVar16 >> 0x34 | uVar16 * 0x1000) + (uVar11 >> 7 | uVar11 << 0x39) +
              (uVar10 >> 0x25 | uVar10 * 0x8000000) + (uVar14 >> 0x1f | uVar14 << 0x21);
      uVar17 = ((uVar7 >> 0x25 | uVar7 * 0x8000000) + param_1[3] + (uVar8 >> 0x34 | uVar8 * 0x1000)
                + (uVar17 >> 7 | uVar17 << 0x39) + (uVar12 >> 0x1f | uVar12 << 0x21) + uVar14) *
               -0x651e95c4d06fbfb1 + (uVar12 + lVar13 + lVar9) * -0x3c5a37a36834ced9;
      uVar17 = ((uVar17 ^ uVar17 >> 0x2f) * -0x3c5a37a36834ced9 ^ DAT_013e4780) + lVar9;
      uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
  }
  return uVar17;
}

