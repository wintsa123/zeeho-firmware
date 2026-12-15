// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_hwcnt_dump_buffer_copy_strict
// address: 0x114ad8
// body: available
// range: 0x114ad8-0x114caf inclusive
// range: 0x114cc8-0x114ccb inclusive
// range: 0x114ce4-0x114ce7 inclusive
// range: 0x114d00-0x114d03 inclusive
// range: 0x114d1c-0x114d1f inclusive
// range: 0x114d38-0x114d3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_dump_buffer_copy_strict(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x114cb0);
    (*pcVar7)();
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x114d3c);
    (*pcVar7)();
  }
  if (param_3 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x114d20);
    (*pcVar7)();
  }
  if (param_1 == param_2) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x114d04);
    (*pcVar7)();
  }
  puVar19 = (ulong *)*param_1;
  if (puVar19 != (ulong *)*param_2) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x114ce8);
    (*pcVar7)();
  }
  if (puVar19 != (ulong *)*param_3) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x114ccc);
    (*pcVar7)();
  }
  uVar8 = *puVar19;
  if (uVar8 != 0) {
    uVar11 = puVar19[1];
    lVar18 = 0;
    uVar21 = 0;
    do {
      lVar17 = 0;
      uVar20 = 0;
      if (*(long *)(uVar11 + lVar18 + 8) != 0) {
        do {
          lVar10 = uVar11 + lVar18;
          uVar8 = 0;
          lVar13 = *(long *)(lVar10 + 0x10) + lVar17;
          if (*(long *)(lVar13 + 8) != 0) {
            do {
              lVar3 = param_3[1];
              lVar4 = param_2[1];
              lVar5 = param_1[1];
              lVar10 = *(long *)(*param_3 + 8) + lVar18;
              lVar1 = *(long *)(*param_2 + 8) + lVar18;
              lVar14 = *(long *)(*param_1 + 8) + lVar18;
              lVar6 = *(long *)(lVar10 + 0x18);
              lVar15 = *(long *)(lVar1 + 0x10) + lVar17;
              lVar10 = *(long *)(lVar10 + 0x10) + lVar17;
              lVar23 = *(long *)(lVar1 + 0x20);
              uVar9 = 0;
              lVar1 = *(long *)(lVar14 + 0x10) + lVar17;
              lVar13 = *(long *)(lVar13 + 0x18) + *(long *)(lVar13 + 0x10);
              lVar16 = *(long *)(lVar15 + 0x38);
              lVar24 = *(long *)(lVar15 + 0x30);
              lVar15 = *(long *)(lVar10 + 0x28);
              uVar2 = lVar13 + (-lVar13 & 0x3fU);
              lVar22 = *(long *)(lVar14 + 0x20);
              lVar14 = *(long *)(lVar1 + 0x38);
              lVar13 = *(long *)(lVar10 + 0x20);
              lVar10 = *(long *)(lVar1 + 0x30);
              if (uVar2 != 0) {
                do {
                  uVar12 = 0;
                  if ((1L << (uVar9 & 0x3f) &
                      *(ulong *)(lVar3 + (uVar9 >> 6) * 8 + (lVar6 + lVar13 + uVar8 * lVar15) * 8))
                      != 0) {
                    uVar12 = *(undefined4 *)
                              (lVar4 + (lVar23 + lVar24 + uVar8 * lVar16) * 4 + uVar9 * 4);
                  }
                  *(undefined4 *)(lVar5 + (lVar22 + lVar10 + uVar8 * lVar14) * 4 + uVar9 * 4) =
                       uVar12;
                  uVar9 = uVar9 + 1;
                } while (uVar2 != uVar9);
                uVar11 = puVar19[1];
              }
              lVar10 = uVar11 + lVar18;
              uVar8 = uVar8 + 1;
              lVar13 = *(long *)(lVar10 + 0x10) + lVar17;
            } while (uVar8 < *(ulong *)(lVar13 + 8));
          }
          uVar20 = uVar20 + 1;
          lVar17 = lVar17 + 0x48;
        } while (uVar20 < *(ulong *)(lVar10 + 8));
        uVar8 = *puVar19;
      }
      uVar21 = uVar21 + 1;
      lVar18 = lVar18 + 0x30;
    } while (uVar21 < uVar8);
  }
  return;
}

