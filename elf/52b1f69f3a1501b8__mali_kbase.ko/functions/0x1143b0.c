// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_hwcnt_dump_buffer_zero
// address: 0x1143b0
// body: available
// range: 0x1143b0-0x114563 inclusive
// range: 0x114580-0x114583 inclusive
// range: 0x1145a0-0x1145a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_dump_buffer_zero(long *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x1145a4);
    (*pcVar2)();
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x114584);
    (*pcVar2)();
  }
  puVar12 = (ulong *)*param_1;
  if (puVar12 != (ulong *)*param_2) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x114564);
    (*pcVar2)();
  }
  uVar4 = *puVar12;
  if (uVar4 != 0) {
    uVar11 = puVar12[1];
    lVar16 = 0;
    uVar14 = 0;
    do {
      lVar15 = 0;
      uVar13 = 0;
      if (*(long *)(uVar11 + lVar16 + 8) != 0) {
        do {
          lVar6 = uVar11 + lVar16;
          uVar4 = 0;
          lVar10 = *(long *)(lVar6 + 0x10) + lVar15;
          if (*(long *)(lVar10 + 8) != 0) {
            do {
              lVar6 = *(long *)(*param_2 + 8) + lVar16;
              lVar1 = *(long *)(lVar6 + 0x10) + lVar15;
              uVar5 = *(long *)(lVar1 + 0x18) + *(long *)(lVar1 + 0x10);
              uVar9 = uVar5 + 0x3f >> 6;
              if (uVar9 != 0) {
                bVar3 = false;
                uVar7 = 0;
                do {
                  uVar8 = 0xffffffffffffffff;
                  if (uVar5 < 0x40) {
                    uVar8 = (1L << (uVar5 & 0x3f)) - 1;
                  }
                  if (!bVar3) {
                    bVar3 = (uVar8 & *(ulong *)(param_2[1] +
                                                (*(long *)(lVar6 + 0x18) + *(long *)(lVar1 + 0x20) +
                                                uVar4 * *(long *)(lVar1 + 0x28)) * 8 + uVar7 * 8))
                            != 0;
                  }
                  uVar7 = uVar7 + 1;
                  uVar5 = uVar5 - 0x40;
                } while (uVar9 != uVar7);
                if (bVar3) {
                  lVar6 = *(long *)(*param_1 + 8) + lVar16;
                  lVar1 = *(long *)(lVar6 + 0x10) + lVar15;
                  memset((void *)(param_1[1] +
                                 (*(long *)(lVar6 + 0x20) + *(long *)(lVar1 + 0x30) +
                                 uVar4 * *(long *)(lVar1 + 0x38)) * 4),0,
                         (*(long *)(lVar10 + 0x18) + *(long *)(lVar10 + 0x10)) * 4);
                  uVar11 = puVar12[1];
                }
              }
              lVar6 = uVar11 + lVar16;
              uVar4 = uVar4 + 1;
              lVar10 = *(long *)(lVar6 + 0x10) + lVar15;
            } while (uVar4 < *(ulong *)(lVar10 + 8));
          }
          uVar13 = uVar13 + 1;
          lVar15 = lVar15 + 0x48;
        } while (uVar13 < *(ulong *)(lVar6 + 8));
        uVar4 = *puVar12;
      }
      uVar14 = uVar14 + 1;
      lVar16 = lVar16 + 0x30;
    } while (uVar14 < uVar4);
  }
  return;
}

