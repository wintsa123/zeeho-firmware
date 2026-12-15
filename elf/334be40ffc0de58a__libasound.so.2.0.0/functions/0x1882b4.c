// 功能：功能未能确认；可见对 snd1_pcm_mmap_appl_backward 的调用。
// rea decompile_all
// name: FUN_001882b4
// address: 0x1882b4
// body: available
// range: 0x1882b4-0x1885f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001882b4(long param_1,ulong param_2)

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
  ulong uVar13;
  code *pcVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  
  lVar16 = *(long *)(param_1 + 0x1b0);
  if ((*(int *)(lVar16 + 0x80) == 3 || *(int *)(lVar16 + 0x80) == 5) &&
     (iVar2 = FUN_00188250(), iVar2 < 0)) {
    uVar3 = (ulong)iVar2;
  }
  else {
    uVar3 = *(ulong *)(lVar16 + 0x30);
    if (uVar3 <= *(ulong *)(lVar16 + 0x38)) {
      uVar3 = uVar3 + *(long *)(param_1 + 0xa0);
    }
    uVar3 = uVar3 - *(ulong *)(lVar16 + 0x38);
    if (param_2 < uVar3) {
      uVar3 = param_2;
    }
    snd1_pcm_mmap_appl_backward(param_1,uVar3);
    param_2 = param_2 - uVar3;
    if (param_2 != 0) {
      uVar9 = *(ulong *)(lVar16 + 0x30);
      if (uVar9 <= *(ulong *)(lVar16 + 0x40)) {
        uVar9 = uVar9 + *(long *)(param_1 + 0xa0);
      }
      uVar9 = uVar9 - *(ulong *)(lVar16 + 0x40);
      if (param_2 < uVar9) {
        uVar9 = param_2;
      }
      uVar4 = *(ulong *)(lVar16 + 0x50);
      if (uVar4 <= *(ulong *)(lVar16 + 0x58)) {
        uVar4 = uVar4 + *(long *)(param_1 + 0xa0);
      }
      uVar4 = uVar4 - *(ulong *)(lVar16 + 0x58);
      if (uVar9 < uVar4) {
        uVar4 = uVar9;
      }
      plVar5 = (long *)FUN_0018700c(param_1);
      plVar6 = (long *)FUN_0018700c(*(undefined8 *)(lVar16 + 0x28));
      uVar17 = *(ulong *)(param_1 + 0xa0);
      uVar7 = *(long *)(lVar16 + 0x38) - uVar4;
      uVar10 = *(ulong *)(param_1 + 200);
      uVar9 = 0;
      if (uVar17 != 0) {
        uVar9 = uVar7 / uVar17;
      }
      uVar7 = uVar7 - uVar9 * uVar17;
      *(ulong *)(lVar16 + 0x38) = uVar7;
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar7 / uVar10;
      }
      lVar19 = uVar7 - uVar9 * uVar10;
      uVar10 = *(ulong *)(lVar16 + 0x70);
      uVar7 = *(long *)(lVar16 + 0x50) - uVar4;
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar7 / uVar10;
      }
      uVar7 = uVar7 - uVar9 * uVar10;
      uVar10 = *(ulong *)(lVar16 + 0x68);
      *(ulong *)(lVar16 + 0x50) = uVar7;
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar7 / uVar10;
      }
      lVar18 = uVar7 - uVar9 * uVar10;
      FUN_00187b28(lVar16);
      uVar9 = uVar4;
      do {
        uVar7 = *(ulong *)(param_1 + 200) - lVar19;
        if (lVar19 + uVar9 <= *(ulong *)(param_1 + 200)) {
          uVar7 = uVar9;
        }
        if (*(ulong *)(lVar16 + 0x68) < lVar18 + uVar7) {
          uVar7 = *(ulong *)(lVar16 + 0x68) - lVar18;
        }
        uVar1 = *(uint *)(lVar16 + 0xf0);
        iVar2 = *(int *)(*(long *)(lVar16 + 0x20) + 0x15c);
        if (iVar2 == 6) {
          pcVar14 = *(code **)(lVar16 + 0x148);
LAB_00188588:
          uVar12 = 4;
LAB_001884b8:
          uVar10 = (ulong)uVar1;
          if (*(int *)(lVar16 + 0xe0) == 0) {
            plVar15 = plVar5;
            for (uVar17 = 0; uVar8 = uVar17 & 0xffffffff, (uint)uVar17 < uVar1; uVar17 = uVar17 + 1)
            {
              if (*(long *)(lVar16 + 0xf8) != 0) {
                uVar8 = (ulong)*(uint *)(*(long *)(lVar16 + 0xf8) + uVar17 * 4);
              }
              if ((uint)uVar8 < *(uint *)(*(long *)(lVar16 + 0x20) + 0x164)) {
                uVar13 = (ulong)(*(uint *)((long)plVar15 + 0xc) >> 3);
                uVar11 = (ulong)(*(uint *)((long)plVar6 + uVar8 * 0x10 + 0xc) >> 3);
                (*pcVar14)(uVar7 & 0xffffffff,
                           plVar6[uVar8 * 2] +
                           (ulong)(*(uint *)(plVar6 + uVar8 * 2 + 1) >> 3) + lVar18 * uVar11,
                           *plVar15 + (ulong)(*(uint *)(plVar15 + 1) >> 3) + lVar19 * uVar13,
                           *(long *)(lVar16 + 0x110) + (uVar17 + lVar18 * uVar10) * 4,uVar11,uVar13,
                           uVar10 * 4);
              }
              plVar15 = plVar15 + 2;
            }
          }
          else {
            uVar17 = (ulong)uVar12;
            (*pcVar14)(uVar1 * (int)uVar7,*plVar6 + uVar17 * lVar18 * uVar10,
                       *plVar5 + lVar19 * uVar10 * uVar17,
                       *(long *)(lVar16 + 0x110) + lVar18 * uVar10 * 4,uVar17,uVar17,4);
          }
        }
        else {
          if (iVar2 < 7) {
            if (iVar2 == 1) {
              pcVar14 = *(code **)(lVar16 + 0x150);
              uVar12 = 1;
            }
            else {
              if ((iVar2 < 1) || (3 < iVar2)) goto LAB_00188448;
              pcVar14 = *(code **)(lVar16 + 0x138);
              uVar12 = 2;
            }
            goto LAB_001884b8;
          }
          if (9 < iVar2) {
            if (iVar2 < 0xc) {
              pcVar14 = *(code **)(lVar16 + 0x140);
              goto LAB_00188588;
            }
            if (iVar2 == 0x20) {
              uVar12 = 3;
              pcVar14 = *(code **)(lVar16 + 0x148);
              goto LAB_001884b8;
            }
          }
        }
LAB_00188448:
        uVar9 = uVar9 - uVar7;
        if (uVar9 == 0) {
          FUN_00187a6c(lVar16);
          snd1_pcm_mmap_appl_backward(param_1,uVar4);
          return uVar4 + uVar3;
        }
        uVar17 = *(ulong *)(lVar16 + 0x68);
        uVar10 = 0;
        if (uVar17 != 0) {
          uVar10 = (lVar18 + uVar7) / uVar17;
        }
        lVar18 = (lVar18 + uVar7) - uVar10 * uVar17;
        uVar17 = *(ulong *)(param_1 + 200);
        uVar10 = 0;
        if (uVar17 != 0) {
          uVar10 = (lVar19 + uVar7) / uVar17;
        }
        lVar19 = (lVar19 + uVar7) - uVar10 * uVar17;
      } while( true );
    }
  }
  return uVar3;
}

