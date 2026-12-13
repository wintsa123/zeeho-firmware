// 功能：功能未能确认；函数体调用了 FUN_0018700c、FUN_00187b28。
// rea decompile_all
// name: FUN_00187c28
// address: 0x187c28
// body: available
// range: 0x187c28-0x187f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x187f50 to 0x187a6c FUN_00187a6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00187c28(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  code *pcVar19;
  
  lVar16 = *(long *)(param_1 + 0x1b0);
  uVar7 = *(long *)(lVar16 + 0x30) - *(long *)(lVar16 + 0x38);
  if (uVar7 != 0) {
    uVar14 = *(ulong *)(param_1 + 0xa0);
    if (uVar14 >> 1 <= uVar7) {
      uVar7 = uVar14 - uVar7;
    }
    uVar8 = *(ulong *)(lVar16 + 0x50);
    uVar10 = *(ulong *)(lVar16 + 0x58);
    uVar17 = *(ulong *)(lVar16 + 0x70);
    uVar11 = (uVar8 + uVar17) - uVar10;
    if (uVar10 <= uVar8) {
      uVar11 = uVar8 - uVar10;
    }
    uVar9 = *(ulong *)(lVar16 + 0x68);
    if (uVar9 < uVar11) {
      if (uVar9 - uVar11 < uVar7) {
        uVar7 = uVar9 - uVar11;
      }
      uVar11 = *(long *)(lVar16 + 0x38) + uVar7;
      uVar3 = 0;
      if (uVar14 != 0) {
        uVar3 = uVar11 / uVar14;
      }
      uVar4 = 0;
      if (uVar17 != 0) {
        uVar4 = (uVar8 + uVar7) / uVar17;
      }
      lVar13 = uVar11 - uVar3 * uVar14;
      *(long *)(lVar16 + 0x38) = lVar13;
      *(ulong *)(lVar16 + 0x50) = (uVar8 + uVar7) - uVar4 * uVar17;
      uVar7 = *(long *)(lVar16 + 0x30) - lVar13;
      if (uVar7 == 0) {
        return;
      }
      if (uVar14 >> 1 <= uVar7) {
        uVar7 = uVar14 - uVar7;
      }
    }
    uVar11 = *(ulong *)(lVar16 + 0x60);
    uVar14 = 0;
    if (uVar11 != 0) {
      uVar14 = uVar10 / uVar11;
    }
    uVar9 = uVar9 + uVar14 * uVar11;
    if (uVar17 <= uVar9) {
      uVar9 = uVar9 - uVar17;
    }
    uVar14 = *(ulong *)(lVar16 + 0x50);
    lVar13 = -uVar14;
    if (uVar9 < uVar14) {
      lVar13 = uVar17 - uVar14;
    }
    uVar14 = uVar9 + lVar13;
    if (uVar7 < uVar9 + lVar13) {
      uVar14 = uVar7;
    }
    if (uVar14 != 0) {
      plVar5 = (long *)FUN_0018700c();
      plVar6 = (long *)FUN_0018700c(*(undefined8 *)(lVar16 + 0x28));
      uVar8 = *(ulong *)(param_1 + 200);
      uVar11 = *(ulong *)(lVar16 + 0x38);
      uVar10 = *(ulong *)(param_1 + 0xa0);
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar11 / uVar8;
      }
      lVar13 = uVar11 - uVar7 * uVar8;
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar7 = (uVar11 + uVar14) / uVar10;
      }
      *(ulong *)(lVar16 + 0x38) = (uVar11 + uVar14) - uVar7 * uVar10;
      uVar10 = *(ulong *)(lVar16 + 0x50);
      uVar7 = *(ulong *)(lVar16 + 0x68);
      uVar11 = *(ulong *)(lVar16 + 0x70);
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = uVar10 / uVar7;
      }
      lVar18 = uVar10 - uVar8 * uVar7;
      uVar7 = 0;
      if (uVar11 != 0) {
        uVar7 = (uVar10 + uVar14) / uVar11;
      }
      *(ulong *)(lVar16 + 0x50) = (uVar10 + uVar14) - uVar7 * uVar11;
      FUN_00187b28(lVar16);
      do {
        uVar7 = *(ulong *)(param_1 + 200) - lVar13;
        if (lVar13 + uVar14 <= *(ulong *)(param_1 + 200)) {
          uVar7 = uVar14;
        }
        if (*(ulong *)(lVar16 + 0x68) < lVar18 + uVar7) {
          uVar7 = *(ulong *)(lVar16 + 0x68) - lVar18;
        }
        uVar1 = *(uint *)(lVar16 + 0xf0);
        uVar11 = (ulong)uVar1;
        iVar2 = *(int *)(*(long *)(lVar16 + 0x20) + 0x15c);
        if (iVar2 == 6) {
          pcVar19 = *(code **)(lVar16 + 0x128);
LAB_00187ee8:
          uVar12 = 4;
LAB_00187e20:
          if (*(int *)(lVar16 + 0xe0) == 0) {
            plVar15 = plVar5;
            for (uVar8 = 0; uVar10 = uVar8 & 0xffffffff, (uint)uVar8 < uVar1; uVar8 = uVar8 + 1) {
              if (*(long *)(lVar16 + 0xf8) != 0) {
                uVar10 = (ulong)*(uint *)(*(long *)(lVar16 + 0xf8) + uVar8 * 4);
              }
              if ((uint)uVar10 < *(uint *)(*(long *)(lVar16 + 0x20) + 0x164)) {
                uVar9 = (ulong)(*(uint *)((long)plVar15 + 0xc) >> 3);
                uVar17 = (ulong)(*(uint *)((long)plVar6 + uVar10 * 0x10 + 0xc) >> 3);
                (*pcVar19)(uVar7 & 0xffffffff,
                           plVar6[uVar10 * 2] +
                           (ulong)(*(uint *)(plVar6 + uVar10 * 2 + 1) >> 3) + lVar18 * uVar17,
                           *plVar15 + (ulong)(*(uint *)(plVar15 + 1) >> 3) + lVar13 * uVar9,
                           *(long *)(lVar16 + 0x110) + (uVar11 * lVar18 + uVar8) * 4,uVar17,uVar9,
                           uVar11 * 4);
              }
              plVar15 = plVar15 + 2;
            }
          }
          else {
            uVar8 = (ulong)uVar12;
            (*pcVar19)(uVar1 * (int)uVar7,*plVar6 + uVar11 * lVar18 * uVar8,
                       *plVar5 + uVar11 * lVar13 * uVar8,
                       *(long *)(lVar16 + 0x110) + lVar18 * uVar11 * 4,uVar8,uVar8,4);
          }
        }
        else {
          if (iVar2 < 7) {
            if (iVar2 == 1) {
              pcVar19 = *(code **)(lVar16 + 0x130);
              uVar12 = 1;
            }
            else {
              if ((iVar2 < 1) || (3 < iVar2)) goto LAB_00187dc8;
              pcVar19 = *(code **)(lVar16 + 0x118);
              uVar12 = 2;
            }
            goto LAB_00187e20;
          }
          if (9 < iVar2) {
            if (iVar2 < 0xc) {
              pcVar19 = *(code **)(lVar16 + 0x120);
              goto LAB_00187ee8;
            }
            if (iVar2 == 0x20) {
              uVar12 = 3;
              pcVar19 = *(code **)(lVar16 + 0x128);
              goto LAB_00187e20;
            }
          }
        }
LAB_00187dc8:
        uVar14 = uVar14 - uVar7;
        if (uVar14 == 0) {
          FUN_00187a6c(lVar16);
          return;
        }
        uVar8 = *(ulong *)(lVar16 + 0x68);
        uVar11 = 0;
        if (uVar8 != 0) {
          uVar11 = (lVar18 + uVar7) / uVar8;
        }
        lVar18 = (lVar18 + uVar7) - uVar11 * uVar8;
        uVar8 = *(ulong *)(param_1 + 200);
        uVar11 = 0;
        if (uVar8 != 0) {
          uVar11 = (lVar13 + uVar7) / uVar8;
        }
        lVar13 = (lVar13 + uVar7) - uVar11 * uVar8;
      } while( true );
    }
  }
  return;
}

