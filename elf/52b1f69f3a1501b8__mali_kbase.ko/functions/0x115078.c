// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_hwcnt_dump_buffer_accumulate_strict
// address: 0x115078
// body: available
// range: 0x115078-0x11528f inclusive
// range: 0x1152a4-0x1152a7 inclusive
// range: 0x1152bc-0x1152bf inclusive
// range: 0x1152d4-0x1152d7 inclusive
// range: 0x1152ec-0x1152ef inclusive
// range: 0x115304-0x115307 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_dump_buffer_accumulate_strict(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  code *pcVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x115290);
    (*pcVar7)();
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x115308);
    (*pcVar7)();
  }
  if (param_3 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1152f0);
    (*pcVar7)();
  }
  if (param_1 == param_2) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1152d8);
    (*pcVar7)();
  }
  puVar17 = (ulong *)*param_1;
  if (puVar17 != (ulong *)*param_2) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1152c0);
    (*pcVar7)();
  }
  if (puVar17 != (ulong *)*param_3) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1152a8);
    (*pcVar7)();
  }
  uVar8 = *puVar17;
  if (uVar8 != 0) {
    uVar12 = puVar17[1];
    lVar16 = 0;
    uVar19 = 0;
    do {
      lVar15 = 0;
      uVar18 = 0;
      if (*(long *)(uVar12 + lVar16 + 8) != 0) {
        do {
          lVar9 = uVar12 + lVar16;
          uVar8 = 0;
          lVar10 = *(long *)(lVar9 + 0x10) + lVar15;
          if (*(long *)(lVar10 + 8) != 0) {
            do {
              uVar12 = *(ulong *)(lVar10 + 0x10);
              lVar9 = *(long *)(*param_1 + 8) + lVar16;
              lVar1 = *(long *)(*param_2 + 8) + lVar16;
              lVar2 = *(long *)(*param_3 + 8) + lVar16;
              lVar3 = *(long *)(lVar9 + 0x10) + lVar15;
              lVar10 = uVar12 + *(long *)(lVar10 + 0x18);
              lVar4 = *(long *)(lVar1 + 0x10) + lVar15;
              lVar5 = *(long *)(lVar2 + 0x10) + lVar15;
              lVar9 = param_1[1] +
                      (*(long *)(lVar9 + 0x20) + *(long *)(lVar3 + 0x30) +
                      uVar8 * *(long *)(lVar3 + 0x38)) * 4;
              lVar1 = param_2[1] +
                      (*(long *)(lVar1 + 0x20) + *(long *)(lVar4 + 0x30) +
                      uVar8 * *(long *)(lVar4 + 0x38)) * 4;
              lVar2 = param_3[1] +
                      (*(long *)(lVar2 + 0x18) + *(long *)(lVar5 + 0x20) +
                      uVar8 * *(long *)(lVar5 + 0x28)) * 8;
              if (uVar12 != 0) {
                uVar11 = 0;
                do {
                  uVar13 = 0;
                  if ((1L << (uVar11 & 0x3f) & *(ulong *)(lVar2 + (uVar11 >> 6) * 8)) != 0) {
                    uVar13 = *(undefined4 *)(lVar1 + uVar11 * 4);
                  }
                  *(undefined4 *)(lVar9 + uVar11 * 4) = uVar13;
                  uVar11 = uVar11 + 1;
                } while (uVar12 != uVar11);
              }
              uVar11 = lVar10 + (-lVar10 & 0x3fU);
              if (uVar12 < uVar11) {
                do {
                  uVar6 = *(uint *)(lVar1 + uVar12 * 4);
                  uVar14 = uVar6 + *(int *)(lVar9 + uVar12 * 4);
                  if (uVar14 < uVar6) {
                    uVar14 = 0xffffffff;
                  }
                  if ((1L << (uVar12 & 0x3f) & *(ulong *)(lVar2 + (uVar12 >> 6) * 8)) == 0) {
                    uVar14 = 0;
                  }
                  *(uint *)(lVar9 + uVar12 * 4) = uVar14;
                  uVar12 = uVar12 + 1;
                } while (uVar12 != uVar11);
              }
              uVar12 = puVar17[1];
              uVar8 = uVar8 + 1;
              lVar9 = uVar12 + lVar16;
              lVar10 = *(long *)(lVar9 + 0x10) + lVar15;
            } while (uVar8 < *(ulong *)(lVar10 + 8));
          }
          uVar18 = uVar18 + 1;
          lVar15 = lVar15 + 0x48;
        } while (uVar18 < *(ulong *)(lVar9 + 8));
        uVar8 = *puVar17;
      }
      uVar19 = uVar19 + 1;
      lVar16 = lVar16 + 0x30;
    } while (uVar19 < uVar8);
  }
  return;
}

