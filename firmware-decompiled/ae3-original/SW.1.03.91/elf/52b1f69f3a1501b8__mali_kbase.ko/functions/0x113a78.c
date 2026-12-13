// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_hwcnt_gpu_patch_dump_headers
// address: 0x113a78
// body: available
// range: 0x113a78-0x113c2b inclusive
// range: 0x113c30-0x113c3f inclusive
// range: 0x113c44-0x113c47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_gpu_patch_dump_headers(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  
  _mcount();
  if ((param_1 == (long *)0x0) || (param_2 == (long *)0x0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x113c48);
    (*pcVar5)();
  }
  puVar17 = (ulong *)*param_1;
  if (puVar17 != (ulong *)*param_2) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x113c40);
    (*pcVar5)();
  }
  uVar6 = *puVar17;
  if (uVar6 != 0) {
    uVar16 = puVar17[1];
    lVar15 = 0;
    uVar19 = 0;
    do {
      lVar14 = 0;
      uVar18 = 0;
      if (*(long *)(uVar16 + lVar15 + 8) != 0) {
        do {
          puVar7 = (undefined8 *)(uVar16 + lVar15);
          uVar6 = 0;
          if (*(long *)(puVar7[2] + lVar14 + 8) != 0) {
            do {
              uVar13 = 0;
              lVar12 = 0;
              lVar9 = *(long *)(*param_2 + 8) + lVar15;
              lVar1 = *(long *)(*param_1 + 8) + lVar15;
              lVar2 = *(long *)(lVar9 + 0x10) + lVar14;
              lVar3 = *(long *)(lVar1 + 0x10) + lVar14;
              uVar16 = *(ulong *)(param_2[1] +
                                 (*(long *)(lVar9 + 0x18) + uVar6 * *(long *)(lVar2 + 0x28) +
                                 *(long *)(lVar2 + 0x20)) * 8);
              while( true ) {
                uVar11 = 2;
                uVar20 = 0;
                lVar9 = 0;
                do {
                  iVar10 = (int)uVar11;
                  uVar8 = (uint)lVar9;
                  uVar4 = uVar11 & 0x3f;
                  uVar11 = (ulong)(iVar10 + 4);
                  lVar9 = lVar9 + 1;
                  uVar20 = (((uint)(uVar16 >> ((ulong)(uVar8 << 2) & 0x3f)) |
                             (uint)(uVar16 >> ((ulong)(iVar10 + 1) & 0x3f)) |
                            (uint)(uVar16 >> ((ulong)(iVar10 - 1) & 0x3f)) | (uint)(uVar16 >> uVar4)
                            ) & 1) << (ulong)(uVar8 & 0x1f) & 0xffff | uVar20;
                } while (lVar9 != 0x10);
                uVar8 = (uint)lVar12;
                lVar12 = lVar12 + 1;
                uVar13 = uVar13 | uVar20 << (ulong)((uVar8 & 1) << 4);
                if (lVar12 == 2) break;
                uVar16 = 0;
              }
              if (((int)*puVar7 != 0x10) && ((int)*puVar7 != 0x11)) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0x113bdc);
                (*pcVar5)();
              }
              *(uint *)(param_1[1] +
                        (*(long *)(lVar1 + 0x20) + *(long *)(lVar3 + 0x30) +
                        uVar6 * *(long *)(lVar3 + 0x38)) * 4 + 8) = uVar13;
              uVar16 = puVar17[1];
              puVar7 = (undefined8 *)(uVar16 + lVar15);
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ulong *)(puVar7[2] + lVar14 + 8));
          }
          uVar18 = uVar18 + 1;
          lVar14 = lVar14 + 0x48;
        } while (uVar18 < (ulong)puVar7[1]);
        uVar6 = *puVar17;
      }
      uVar19 = uVar19 + 1;
      lVar15 = lVar15 + 0x30;
    } while (uVar19 < uVar6);
  }
  return;
}

