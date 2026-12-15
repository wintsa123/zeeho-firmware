// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_hwcnt_gpu_enable_map_to_physical
// address: 0x113248
// body: available
// range: 0x113248-0x1133d7 inclusive
// range: 0x1133e0-0x1133fb inclusive
// range: 0x113400-0x11340b inclusive
// range: 0x113410-0x11341b inclusive
// range: 0x113420-0x11342b inclusive
// range: 0x113430-0x11346b inclusive
// range: 0x113470-0x11347b inclusive
// range: 0x113480-0x11348b inclusive
// range: 0x113490-0x11349b inclusive
// range: 0x1134a0-0x1134ab inclusive
// range: 0x1134b0-0x1134b3 inclusive
// range: 0x1134b8-0x11365b inclusive
// range: 0x113668-0x11367b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_gpu_enable_map_to_physical(uint *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  int *piVar19;
  
  _mcount();
  if ((param_2 == (undefined8 *)0x0) || (param_1 == (uint *)0x0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x11365c);
    (*pcVar5)();
  }
  lVar7 = *(long *)*param_2;
  if (lVar7 == 0) {
    uVar14 = 0;
    uVar15 = 0;
    uVar16 = 0;
    uVar18 = 0;
  }
  else {
    piVar19 = (int *)((long *)*param_2)[1];
    uVar14 = 0;
    uVar15 = 0;
    piVar1 = piVar19 + lVar7 * 0xc;
    uVar16 = 0;
    uVar18 = 0;
    do {
      if (*(long *)(piVar19 + 2) != 0) {
        puVar17 = *(undefined8 **)(piVar19 + 4);
        puVar2 = puVar17 + *(long *)(piVar19 + 2) * 9;
        do {
          lVar7 = puVar17[1];
          if (lVar7 != 0) {
            lVar3 = puVar17[5];
            puVar9 = (ulong *)(param_2[1] + (*(long *)(piVar19 + 6) + puVar17[4]) * 8);
            lVar8 = 0;
LAB_001132e8:
            if (*piVar19 == 0x10) {
              if (puVar17[3] + puVar17[2] != 0x40) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1133d8);
                (*pcVar5)();
              }
              do {
                switch((int)*puVar17) {
                case 0x20:
                  uVar16 = uVar16 | *puVar9;
                  break;
                case 0x21:
                  uVar15 = uVar15 | *puVar9;
                  break;
                case 0x22:
                  uVar14 = uVar14 | *puVar9;
                  break;
                case 0x23:
                  uVar18 = uVar18 | *puVar9;
                  break;
                case 0x24:
                  goto switchD_001133ec_caseD_24;
                default:
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1133bc);
                  (*pcVar5)();
                }
                lVar8 = lVar8 + 1;
                puVar9 = puVar9 + lVar3;
                if (lVar7 == lVar8) goto LAB_0011330c;
              } while( true );
            }
            if (*piVar19 != 0x11) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1132fc);
              (*pcVar5)();
            }
            do {
              if (puVar17[3] + puVar17[2] != 0x40) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1134b4);
                (*pcVar5)();
              }
              switch((int)*puVar17) {
              case 0x40:
                uVar18 = uVar18 | *puVar9;
                break;
              case 0x41:
                uVar15 = uVar15 | *puVar9;
                break;
              case 0x42:
              case 0x43:
                uVar16 = uVar16 | *puVar9;
                break;
              case 0x44:
              case 0x45:
                uVar14 = uVar14 | *puVar9;
                break;
              default:
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0x11343c);
                (*pcVar5)();
              }
              lVar8 = lVar8 + 1;
              puVar9 = puVar9 + lVar3;
            } while (lVar7 != lVar8);
          }
LAB_0011330c:
          puVar17 = puVar17 + 9;
        } while (puVar17 != puVar2);
      }
      piVar19 = piVar19 + 0xc;
    } while (piVar19 != piVar1);
  }
  uVar13 = 0;
  lVar7 = 0;
  while( true ) {
    uVar11 = 2;
    uVar12 = 0;
    lVar8 = 0;
    do {
      iVar10 = (int)uVar11;
      uVar6 = (uint)lVar8;
      uVar4 = uVar11 & 0x3f;
      uVar11 = (ulong)(iVar10 + 4);
      lVar8 = lVar8 + 1;
      uVar12 = (((uint)(uVar18 >> ((ulong)(uVar6 << 2) & 0x3f)) |
                 (uint)(uVar18 >> ((ulong)(iVar10 + 1) & 0x3f)) |
                (uint)(uVar18 >> ((ulong)(iVar10 - 1) & 0x3f)) | (uint)(uVar18 >> uVar4)) & 1) <<
               (ulong)(uVar6 & 0x1f) & 0xffff | uVar12;
    } while (lVar8 != 0x10);
    uVar6 = (uint)lVar7;
    lVar7 = lVar7 + 1;
    uVar13 = uVar13 | uVar12 << (ulong)((uVar6 & 1) << 4);
    if (lVar7 == 2) break;
    uVar18 = 0;
  }
  uVar12 = 0;
  lVar7 = 0;
  *param_1 = uVar13;
  while( true ) {
    uVar18 = 2;
    uVar13 = 0;
    lVar8 = 0;
    do {
      iVar10 = (int)uVar18;
      uVar6 = (uint)lVar8;
      uVar11 = uVar18 & 0x3f;
      uVar18 = (ulong)(iVar10 + 4);
      lVar8 = lVar8 + 1;
      uVar13 = (((uint)(uVar16 >> ((ulong)(uVar6 << 2) & 0x3f)) |
                 (uint)(uVar16 >> ((ulong)(iVar10 + 1) & 0x3f)) |
                (uint)(uVar16 >> ((ulong)(iVar10 - 1) & 0x3f)) | (uint)(uVar16 >> uVar11)) & 1) <<
               (ulong)(uVar6 & 0x1f) & 0xffff | uVar13;
    } while (lVar8 != 0x10);
    uVar6 = (uint)lVar7;
    lVar7 = lVar7 + 1;
    uVar12 = uVar12 | uVar13 << (ulong)((uVar6 & 1) << 4);
    if (lVar7 == 2) break;
    uVar16 = 0;
  }
  uVar13 = 0;
  lVar7 = 0;
  param_1[1] = uVar12;
  while( true ) {
    uVar16 = 2;
    uVar12 = 0;
    lVar8 = 0;
    do {
      iVar10 = (int)uVar16;
      uVar6 = (uint)lVar8;
      uVar18 = uVar16 & 0x3f;
      uVar16 = (ulong)(iVar10 + 4);
      lVar8 = lVar8 + 1;
      uVar12 = (((uint)(uVar15 >> ((ulong)(uVar6 << 2) & 0x3f)) |
                 (uint)(uVar15 >> ((ulong)(iVar10 + 1) & 0x3f)) |
                (uint)(uVar15 >> ((ulong)(iVar10 - 1) & 0x3f)) | (uint)(uVar15 >> uVar18)) & 1) <<
               (ulong)(uVar6 & 0x1f) & 0xffff | uVar12;
    } while (lVar8 != 0x10);
    uVar6 = (uint)lVar7;
    lVar7 = lVar7 + 1;
    uVar13 = uVar13 | uVar12 << (ulong)((uVar6 & 1) << 4);
    if (lVar7 == 2) break;
    uVar15 = 0;
  }
  uVar12 = 0;
  lVar7 = 0;
  param_1[2] = uVar13;
  while( true ) {
    uVar16 = 2;
    uVar13 = 0;
    lVar8 = 0;
    do {
      iVar10 = (int)uVar16;
      uVar6 = (uint)lVar8;
      uVar18 = uVar16 & 0x3f;
      uVar16 = (ulong)(iVar10 + 4);
      lVar8 = lVar8 + 1;
      uVar13 = (((uint)(uVar14 >> ((ulong)(uVar6 << 2) & 0x3f)) |
                 (uint)(uVar14 >> ((ulong)(iVar10 + 1) & 0x3f)) |
                (uint)(uVar14 >> ((ulong)(iVar10 - 1) & 0x3f)) | (uint)(uVar14 >> uVar18)) & 1) <<
               (ulong)(uVar6 & 0x1f) & 0xffff | uVar13;
    } while (lVar8 != 0x10);
    uVar6 = (uint)lVar7;
    lVar7 = lVar7 + 1;
    uVar12 = uVar12 | uVar13 << (ulong)((uVar6 & 1) << 4);
    if (lVar7 == 2) break;
    uVar14 = 0;
  }
  param_1[3] = uVar12;
  return;
switchD_001133ec_caseD_24:
  lVar8 = lVar8 + 1;
  puVar9 = puVar9 + lVar3;
  if (lVar8 == lVar7) goto LAB_0011330c;
  goto LAB_001132e8;
}

