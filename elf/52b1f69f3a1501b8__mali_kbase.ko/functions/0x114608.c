// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_hwcnt_dump_buffer_zero_non_enabled
// address: 0x114608
// body: available
// range: 0x114608-0x1147ab inclusive
// range: 0x1147b0-0x1147c3 inclusive
// range: 0x1147e0-0x1147e3 inclusive
// range: 0x114800-0x114803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_dump_buffer_zero_non_enabled(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  void *__s;
  code *pcVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1147c4);
    (*pcVar3)();
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x114804);
    (*pcVar3)();
  }
  puVar13 = (ulong *)*param_1;
  if (puVar13 != (ulong *)*param_2) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1147e4);
    (*pcVar3)();
  }
  uVar4 = *puVar13;
  if (uVar4 != 0) {
    uVar7 = puVar13[1];
    lVar12 = 0;
    uVar10 = 0;
    do {
      lVar11 = 0;
      uVar9 = 0;
      if (*(long *)(uVar7 + lVar12 + 8) != 0) {
        do {
          lVar6 = uVar7 + lVar12;
          uVar4 = 0;
          lVar5 = *(long *)(lVar6 + 0x10) + lVar11;
          if (*(long *)(lVar5 + 8) != 0) {
            do {
              lVar1 = *(long *)(lVar5 + 0x18) + *(long *)(lVar5 + 0x10);
              lVar8 = *(long *)(*param_1 + 8) + lVar12;
              uVar2 = lVar1 + (-lVar1 & 0x3fU);
              lVar1 = *(long *)(lVar8 + 0x10) + lVar11;
              __s = (void *)(param_1[1] +
                            (*(long *)(lVar8 + 0x20) + *(long *)(lVar1 + 0x30) +
                            uVar4 * *(long *)(lVar1 + 0x38)) * 4);
              if ((1L << (*(long *)(lVar6 + 0x28) + *(long *)(lVar5 + 0x40) + uVar4 & 0x3f) &
                  puVar13[4]) == 0) {
                memset(__s,0,uVar2 * 4);
LAB_00114748:
                uVar7 = puVar13[1];
              }
              else if (uVar2 != 0) {
                lVar5 = param_2[1];
                uVar7 = 0;
                lVar6 = *(long *)(*param_2 + 8) + lVar12;
                lVar1 = *(long *)(lVar6 + 0x18);
                lVar6 = *(long *)(lVar6 + 0x10) + lVar11;
                lVar8 = *(long *)(lVar6 + 0x28);
                lVar6 = *(long *)(lVar6 + 0x20);
                do {
                  if ((1L << (uVar7 & 0x3f) &
                      *(ulong *)(lVar5 + (uVar7 >> 6) * 8 + (lVar1 + lVar6 + uVar4 * lVar8) * 8)) ==
                      0) {
                    *(undefined4 *)((long)__s + uVar7 * 4) = 0;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar2 != uVar7);
                goto LAB_00114748;
              }
              lVar6 = uVar7 + lVar12;
              uVar4 = uVar4 + 1;
              lVar5 = *(long *)(lVar6 + 0x10) + lVar11;
            } while (uVar4 < *(ulong *)(lVar5 + 8));
          }
          uVar9 = uVar9 + 1;
          lVar11 = lVar11 + 0x48;
        } while (uVar9 < *(ulong *)(lVar6 + 8));
        uVar4 = *puVar13;
      }
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 0x30;
    } while (uVar10 < uVar4);
  }
  return;
}

