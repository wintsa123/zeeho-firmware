// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: kbase_hwcnt_dump_buffer_accumulate
// address: 0x114d58
// body: available
// range: 0x114d58-0x114fb7 inclusive
// range: 0x114fd4-0x114fd7 inclusive
// range: 0x114ff4-0x114ff7 inclusive
// range: 0x115014-0x115017 inclusive
// range: 0x115034-0x115037 inclusive
// range: 0x115054-0x115057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_dump_buffer_accumulate(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  void *__src;
  long lVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong local_18;
  ulong local_10;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x114fb8);
    (*pcVar5)();
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x115058);
    (*pcVar5)();
  }
  if (param_3 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x115038);
    (*pcVar5)();
  }
  if (param_1 == param_2) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x115018);
    (*pcVar5)();
  }
  puVar7 = (ulong *)*param_1;
  if (puVar7 != (ulong *)*param_2) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x114ff8);
    (*pcVar5)();
  }
  if (puVar7 != (ulong *)*param_3) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x114fd8);
    (*pcVar5)();
  }
  uVar8 = *puVar7;
  if (uVar8 != 0) {
    lVar19 = 0;
    local_18 = 0;
    uVar17 = puVar7[1];
    do {
      local_10 = 0;
      lVar18 = 0;
      if (*(long *)(uVar17 + lVar19 + 8) != 0) {
        do {
          lVar10 = uVar17 + lVar19;
          uVar8 = 0;
          lVar16 = *(long *)(lVar10 + 0x10) + lVar18;
          if (*(long *)(lVar16 + 8) != 0) {
            do {
              lVar10 = *(long *)(*param_3 + 8) + lVar19;
              lVar1 = *(long *)(lVar10 + 0x10) + lVar18;
              uVar9 = *(long *)(lVar1 + 0x18) + *(long *)(lVar1 + 0x10);
              uVar15 = uVar9 + 0x3f >> 6;
              if (uVar15 != 0) {
                bVar6 = false;
                uVar12 = 0;
                do {
                  uVar13 = 0xffffffffffffffff;
                  if (uVar9 < 0x40) {
                    uVar13 = (1L << (uVar9 & 0x3f)) - 1;
                  }
                  if (!bVar6) {
                    bVar6 = (uVar13 & *(ulong *)(param_3[1] +
                                                 (*(long *)(lVar10 + 0x18) + *(long *)(lVar1 + 0x20)
                                                 + uVar8 * *(long *)(lVar1 + 0x28)) * 8 + uVar12 * 8
                                                )) != 0;
                  }
                  uVar12 = uVar12 + 1;
                  uVar9 = uVar9 - 0x40;
                } while (uVar15 != uVar12);
                if (bVar6) {
                  uVar17 = *(ulong *)(lVar16 + 0x10);
                  lVar3 = *(long *)(lVar16 + 0x18);
                  lVar10 = *(long *)(*param_2 + 8) + lVar19;
                  lVar16 = *(long *)(*param_1 + 8) + lVar19;
                  lVar1 = *(long *)(lVar10 + 0x10) + lVar18;
                  lVar2 = *(long *)(lVar16 + 0x10) + lVar18;
                  __src = (void *)(param_2[1] +
                                  (*(long *)(lVar10 + 0x20) + *(long *)(lVar1 + 0x30) +
                                  uVar8 * *(long *)(lVar1 + 0x38)) * 4);
                  pvVar11 = memcpy((void *)(param_1[1] +
                                           (*(long *)(lVar16 + 0x20) + *(long *)(lVar2 + 0x30) +
                                           uVar8 * *(long *)(lVar2 + 0x38)) * 4),__src,uVar17 << 2);
                  uVar9 = uVar17 + lVar3;
                  if (uVar17 < uVar9) {
                    do {
                      uVar4 = *(uint *)((long)__src + uVar17 * 4);
                      uVar14 = uVar4 + *(int *)((long)pvVar11 + uVar17 * 4);
                      if (uVar14 < uVar4) {
                        uVar14 = 0xffffffff;
                      }
                      *(uint *)((long)pvVar11 + uVar17 * 4) = uVar14;
                      uVar17 = uVar17 + 1;
                    } while (uVar9 != uVar17);
                  }
                  uVar17 = puVar7[1];
                }
              }
              lVar10 = uVar17 + lVar19;
              uVar8 = uVar8 + 1;
              lVar16 = *(long *)(lVar10 + 0x10) + lVar18;
            } while (uVar8 < *(ulong *)(lVar16 + 8));
          }
          lVar18 = lVar18 + 0x48;
          local_10 = local_10 + 1;
        } while (local_10 < *(ulong *)(lVar10 + 8));
        uVar8 = *puVar7;
      }
      lVar19 = lVar19 + 0x30;
      local_18 = local_18 + 1;
    } while (local_18 < uVar8);
  }
  return;
}

