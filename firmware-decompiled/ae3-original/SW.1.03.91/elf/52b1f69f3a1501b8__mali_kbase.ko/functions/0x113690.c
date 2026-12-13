// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_hwcnt_gpu_enable_map_from_physical
// address: 0x113690
// body: available
// range: 0x113690-0x113977 inclusive
// range: 0x113994-0x1139df inclusive
// range: 0x1139e8-0x113a03 inclusive
// range: 0x113a08-0x113a13 inclusive
// range: 0x113a18-0x113a23 inclusive
// range: 0x113a28-0x113a33 inclusive
// range: 0x113a38-0x113a4b inclusive
// range: 0x113a50-0x113a53 inclusive
// range: 0x113a58-0x113a5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_hwcnt_gpu_enable_map_from_physical(long *param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong local_10 [2];
  
  _mcount();
  if ((param_2 == (uint *)0x0) || (param_1 == (long *)0x0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x113a5c);
    (*pcVar4)();
  }
  uVar3 = *param_2;
  puVar16 = (ulong *)*param_1;
  lVar19 = 0;
  local_10[0] = 0;
  do {
    uVar15 = 1;
    uVar17 = 0;
    lVar14 = 0;
    do {
      uVar12 = (uint)lVar14;
      iVar13 = (int)uVar15;
      uVar5 = (ulong)(uint)((int)(uVar3 >> (ulong)(((uint)lVar19 & 1) << 4) & 0xffff) >>
                           (uVar12 & 0x1f)) & 1;
      lVar14 = lVar14 + 1;
      uVar18 = uVar15 & 0x3f;
      uVar15 = (ulong)(iVar13 + 4);
      uVar17 = uVar17 | uVar5 << ((ulong)(iVar13 + 1) & 0x3f) |
                        uVar5 << ((ulong)(iVar13 + 2) & 0x3f) |
                        uVar5 << ((ulong)(uVar12 << 2) & 0x3f) | uVar5 << uVar18;
    } while (lVar14 != 0x10);
    local_10[lVar19] = uVar17;
    uVar15 = local_10[0];
    lVar19 = lVar19 + 1;
  } while (lVar19 != 2);
  uVar3 = param_2[1];
  lVar19 = 0;
  local_10[0] = 0;
  do {
    uVar17 = 1;
    uVar18 = 0;
    lVar14 = 0;
    do {
      uVar12 = (uint)lVar14;
      iVar13 = (int)uVar17;
      uVar6 = (ulong)(uint)((int)(uVar3 >> (ulong)(((uint)lVar19 & 1) << 4) & 0xffff) >>
                           (uVar12 & 0x1f)) & 1;
      lVar14 = lVar14 + 1;
      uVar5 = uVar17 & 0x3f;
      uVar17 = (ulong)(iVar13 + 4);
      uVar18 = uVar18 | uVar6 << ((ulong)(iVar13 + 1) & 0x3f) |
                        uVar6 << ((ulong)(iVar13 + 2) & 0x3f) |
                        uVar6 << ((ulong)(uVar12 << 2) & 0x3f) | uVar6 << uVar5;
    } while (lVar14 != 0x10);
    local_10[lVar19] = uVar18;
    uVar17 = local_10[0];
    lVar19 = lVar19 + 1;
  } while (lVar19 != 2);
  uVar3 = param_2[2];
  lVar19 = 0;
  local_10[0] = 0;
  do {
    uVar18 = 1;
    uVar5 = 0;
    lVar14 = 0;
    do {
      uVar12 = (uint)lVar14;
      iVar13 = (int)uVar18;
      uVar7 = (ulong)(uint)((int)(uVar3 >> (ulong)(((uint)lVar19 & 1) << 4) & 0xffff) >>
                           (uVar12 & 0x1f)) & 1;
      lVar14 = lVar14 + 1;
      uVar6 = uVar18 & 0x3f;
      uVar18 = (ulong)(iVar13 + 4);
      uVar5 = uVar5 | uVar7 << ((ulong)(iVar13 + 1) & 0x3f) | uVar7 << ((ulong)(iVar13 + 2) & 0x3f)
                      | uVar7 << ((ulong)(uVar12 << 2) & 0x3f) | uVar7 << uVar6;
    } while (lVar14 != 0x10);
    local_10[lVar19] = uVar5;
    uVar18 = local_10[0];
    lVar19 = lVar19 + 1;
  } while (lVar19 != 2);
  uVar3 = param_2[3];
  lVar19 = 0;
  local_10[0] = 0;
  do {
    uVar5 = 1;
    uVar6 = 0;
    lVar14 = 0;
    do {
      uVar12 = (uint)lVar14;
      iVar13 = (int)uVar5;
      uVar8 = (ulong)(uint)((int)(uVar3 >> (ulong)(((uint)lVar19 & 1) << 4) & 0xffff) >>
                           (uVar12 & 0x1f)) & 1;
      lVar14 = lVar14 + 1;
      uVar7 = uVar5 & 0x3f;
      uVar5 = (ulong)(iVar13 + 4);
      uVar6 = uVar6 | uVar8 << ((ulong)(iVar13 + 1) & 0x3f) | uVar8 << ((ulong)(iVar13 + 2) & 0x3f)
                      | uVar8 << ((ulong)(uVar12 << 2) & 0x3f) | uVar8 << uVar7;
    } while (lVar14 != 0x10);
    local_10[lVar19] = uVar6;
    lVar19 = lVar19 + 1;
  } while (lVar19 != 2);
  uVar5 = *puVar16;
  if (uVar5 != 0) {
    lVar19 = 0;
    uVar6 = 0;
    uVar7 = puVar16[1];
    do {
      lVar14 = 0;
      uVar8 = 0;
      if (*(long *)(uVar7 + lVar19 + 8) != 0) {
        do {
          puVar11 = (undefined8 *)(uVar7 + lVar19);
          uVar5 = 0;
          puVar9 = (undefined8 *)(puVar11[2] + lVar14);
          if (puVar9[1] != 0) {
            do {
              lVar2 = param_1[1];
              lVar10 = *(long *)(*param_1 + 8) + lVar19;
              lVar1 = *(long *)(lVar10 + 0x10) + lVar14;
              lVar10 = *(long *)(lVar10 + 0x18) + *(long *)(lVar1 + 0x20) +
                       uVar5 * *(long *)(lVar1 + 0x28);
              if ((int)*puVar11 == 0x10) {
                if (puVar9[3] + puVar9[2] != 0x40) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0x113a4c);
                  (*pcVar4)();
                }
                switch((int)*puVar9) {
                case 0x20:
                  goto switchD_001139f4_caseD_42;
                case 0x21:
                  goto switchD_001139f4_caseD_41;
                case 0x22:
                  goto switchD_001139f4_caseD_44;
                case 0x23:
                  goto switchD_001139f4_caseD_40;
                case 0x24:
                  goto switchD_00113a44_caseD_24;
                default:
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1139e0);
                  (*pcVar4)();
                }
              }
              if ((int)*puVar11 != 0x11) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0x113978);
                (*pcVar4)();
              }
              if (puVar9[3] + puVar9[2] != 0x40) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0x113a54);
                (*pcVar4)();
              }
              switch((int)*puVar9) {
              case 0x40:
switchD_001139f4_caseD_40:
                *(ulong *)(lVar2 + lVar10 * 8) = uVar15;
                uVar7 = puVar16[1];
                break;
              case 0x41:
switchD_001139f4_caseD_41:
                *(ulong *)(lVar2 + lVar10 * 8) = uVar18;
                uVar7 = puVar16[1];
                break;
              case 0x42:
              case 0x43:
switchD_001139f4_caseD_42:
                *(ulong *)(lVar2 + lVar10 * 8) = uVar17;
                uVar7 = puVar16[1];
                break;
              case 0x44:
              case 0x45:
switchD_001139f4_caseD_44:
                *(ulong *)(lVar2 + lVar10 * 8) = local_10[0];
                uVar7 = puVar16[1];
                break;
              default:
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0x113910);
                (*pcVar4)();
              }
switchD_00113a44_caseD_24:
              puVar11 = (undefined8 *)(uVar7 + lVar19);
              uVar5 = uVar5 + 1;
              puVar9 = (undefined8 *)(puVar11[2] + lVar14);
            } while (uVar5 < (ulong)puVar9[1]);
          }
          uVar8 = uVar8 + 1;
          lVar14 = lVar14 + 0x48;
        } while (uVar8 < (ulong)puVar11[1]);
        uVar5 = *puVar16;
      }
      uVar6 = uVar6 + 1;
      lVar19 = lVar19 + 0x30;
    } while (uVar6 < uVar5);
  }
  return;
}

