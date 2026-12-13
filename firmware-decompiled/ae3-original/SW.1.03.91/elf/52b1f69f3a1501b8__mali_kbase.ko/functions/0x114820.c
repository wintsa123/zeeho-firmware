// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: kbase_hwcnt_dump_buffer_copy
// address: 0x114820
// body: available
// range: 0x114820-0x1149a3 inclusive
// range: 0x1149a8-0x114a1b inclusive
// range: 0x114a38-0x114a3b inclusive
// range: 0x114a58-0x114a5b inclusive
// range: 0x114a78-0x114a7b inclusive
// range: 0x114a98-0x114a9b inclusive
// range: 0x114ab8-0x114abb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_dump_buffer_copy(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x114a1c);
    (*pcVar4)();
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x114abc);
    (*pcVar4)();
  }
  if (param_3 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x114a9c);
    (*pcVar4)();
  }
  if (param_1 == param_2) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x114a7c);
    (*pcVar4)();
  }
  puVar14 = (ulong *)*param_1;
  if (puVar14 != (ulong *)*param_2) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x114a5c);
    (*pcVar4)();
  }
  if (puVar14 != (ulong *)*param_3) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x114a3c);
    (*pcVar4)();
  }
  uVar6 = *puVar14;
  if (uVar6 != 0) {
    uVar13 = puVar14[1];
    lVar18 = 0;
    uVar16 = 0;
    do {
      lVar17 = 0;
      uVar15 = 0;
      if (*(long *)(uVar13 + lVar18 + 8) != 0) {
        do {
          lVar8 = uVar13 + lVar18;
          uVar6 = 0;
          lVar12 = *(long *)(lVar8 + 0x10) + lVar17;
          if (*(long *)(lVar12 + 8) != 0) {
            do {
              lVar8 = *(long *)(*param_3 + 8) + lVar18;
              lVar1 = *(long *)(lVar8 + 0x10) + lVar17;
              uVar7 = *(long *)(lVar1 + 0x18) + *(long *)(lVar1 + 0x10);
              uVar11 = uVar7 + 0x3f >> 6;
              if (uVar11 != 0) {
                bVar5 = false;
                uVar9 = 0;
                do {
                  uVar10 = 0xffffffffffffffff;
                  if (uVar7 < 0x40) {
                    uVar10 = (1L << (uVar7 & 0x3f)) - 1;
                  }
                  if (!bVar5) {
                    bVar5 = (uVar10 & *(ulong *)(param_3[1] +
                                                 (*(long *)(lVar8 + 0x18) + *(long *)(lVar1 + 0x20)
                                                 + uVar6 * *(long *)(lVar1 + 0x28)) * 8 + uVar9 * 8)
                            ) != 0;
                  }
                  uVar9 = uVar9 + 1;
                  uVar7 = uVar7 - 0x40;
                } while (uVar11 != uVar9);
                if (bVar5) {
                  lVar8 = *(long *)(*param_1 + 8) + lVar18;
                  lVar1 = *(long *)(*param_2 + 8) + lVar18;
                  lVar2 = *(long *)(lVar8 + 0x10) + lVar17;
                  lVar3 = *(long *)(lVar1 + 0x10) + lVar17;
                  memcpy((void *)(param_1[1] +
                                 (*(long *)(lVar8 + 0x20) + *(long *)(lVar2 + 0x30) +
                                 uVar6 * *(long *)(lVar2 + 0x38)) * 4),
                         (void *)(param_2[1] +
                                 (*(long *)(lVar1 + 0x20) + *(long *)(lVar3 + 0x30) +
                                 uVar6 * *(long *)(lVar3 + 0x38)) * 4),
                         (*(long *)(lVar12 + 0x18) + *(long *)(lVar12 + 0x10)) * 4);
                  uVar13 = puVar14[1];
                }
              }
              lVar8 = uVar13 + lVar18;
              uVar6 = uVar6 + 1;
              lVar12 = *(long *)(lVar8 + 0x10) + lVar17;
            } while (uVar6 < *(ulong *)(lVar12 + 8));
          }
          uVar15 = uVar15 + 1;
          lVar17 = lVar17 + 0x48;
        } while (uVar15 < *(ulong *)(lVar8 + 8));
        uVar6 = *puVar14;
      }
      uVar16 = uVar16 + 1;
      lVar18 = lVar18 + 0x30;
    } while (uVar16 < uVar6);
  }
  return;
}

