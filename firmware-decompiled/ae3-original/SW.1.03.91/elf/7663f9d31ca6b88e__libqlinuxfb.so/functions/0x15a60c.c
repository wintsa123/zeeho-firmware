// 功能：功能未能确认；可见对 FT_MulFix、FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_0015a60c
// address: 0x15a60c
// body: available
// range: 0x15a60c-0x15a927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015a60c(long param_1)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  ulong uVar11;
  
  if (*(long *)(param_1 + 0x230) <= *(long *)(param_1 + 0x20)) {
    if ((*(short *)(param_1 + 0x26c) == 0) || (*(short *)(param_1 + 0x26e) == 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = *(short *)(param_1 + 0x270) == 0;
    }
    if (*(ushort *)(param_1 + 0x21a) < *(ushort *)(param_1 + 0x54)) {
      lVar6 = (ulong)*(ushort *)(param_1 + 0x21a) * 0x10;
      if (bVar3) {
        lVar10 = *(long *)(param_1 + 0x58);
      }
      else {
        lVar10 = *(long *)(param_1 + 0x68);
      }
      plVar1 = (long *)(lVar10 + lVar6);
      lVar10 = *(long *)(param_1 + 0x60);
      plVar2 = (long *)(lVar10 + lVar6);
      if (*(ushort *)(param_1 + 0x21c) < *(ushort *)(param_1 + 0x94)) {
        lVar4 = (ulong)*(ushort *)(param_1 + 0x21c) * 0x10;
        if (bVar3) {
          pcVar9 = *(code **)(param_1 + 1000);
          lVar8 = *(long *)(*(long *)(param_1 + 0x98) + lVar4 + 8) - plVar1[1];
          lVar7 = *(long *)(*(long *)(param_1 + 0x98) + lVar4) - *plVar1;
        }
        else {
          lVar7 = *(long *)(*(long *)(param_1 + 0xa8) + lVar4) - *plVar1;
          if (*(long *)(param_1 + 0x198) == *(long *)(param_1 + 0x1a0)) {
            pcVar9 = *(code **)(param_1 + 1000);
            lVar8 = *(long *)(*(long *)(param_1 + 0xa8) + lVar4 + 8) - plVar1[1];
          }
          else {
            lVar7 = FT_MulFix();
            lVar8 = FT_MulFix(*(long *)(*(long *)(param_1 + 0xa8) +
                                        (ulong)*(ushort *)(param_1 + 0x21c) * 0x10 + 8) - plVar1[1],
                              *(undefined8 *)(param_1 + 0x1a0));
            pcVar9 = *(code **)(param_1 + 1000);
          }
        }
        lVar4 = (*pcVar9)(param_1,lVar7,lVar8);
        lVar7 = (ulong)*(ushort *)(param_1 + 0x21c) * 0x10;
        uVar5 = (**(code **)(param_1 + 0x3e0))
                          (param_1,*(long *)(*(long *)(param_1 + 0xa0) + lVar7) -
                                   *(long *)(lVar10 + lVar6),
                           *(long *)(*(long *)(param_1 + 0xa0) + lVar7 + 8) - plVar2[1]);
      }
      else {
        uVar5 = 0;
        lVar4 = 0;
      }
      while (0 < *(long *)(param_1 + 0x230)) {
        lVar6 = *(long *)(param_1 + 0x38) + -1;
        *(long *)(param_1 + 0x38) = lVar6;
        uVar11 = *(ulong *)(*(long *)(param_1 + 0x30) + lVar6 * 8);
        if ((uint)uVar11 < (uint)*(ushort *)(param_1 + 0xd4)) {
          lVar6 = (uVar11 & 0xffffffff) * 0x10;
          if (bVar3) {
            lVar10 = (**(code **)(param_1 + 1000))
                               (param_1,*(long *)(*(long *)(param_1 + 0xd8) + lVar6) - *plVar1,
                                *(long *)(*(long *)(param_1 + 0xd8) + lVar6 + 8) - plVar1[1]);
          }
          else {
            lVar10 = *(long *)(*(long *)(param_1 + 0xe8) + lVar6) - *plVar1;
            if (*(long *)(param_1 + 0x198) == *(long *)(param_1 + 0x1a0)) {
              pcVar9 = *(code **)(param_1 + 1000);
              lVar7 = *(long *)(*(long *)(param_1 + 0xe8) + lVar6 + 8) - plVar1[1];
            }
            else {
              lVar10 = FT_MulFix();
              lVar7 = FT_MulFix(*(long *)(*(long *)(param_1 + 0xe8) + lVar6 + 8) - plVar1[1],
                                *(undefined8 *)(param_1 + 0x1a0));
              pcVar9 = *(code **)(param_1 + 1000);
            }
            lVar10 = (*pcVar9)(param_1,lVar10,lVar7);
          }
          lVar6 = (**(code **)(param_1 + 0x3e0))
                            (param_1,*(long *)(*(long *)(param_1 + 0xe0) + lVar6) - *plVar2,
                             *(long *)(*(long *)(param_1 + 0xe0) + lVar6 + 8) - plVar2[1]);
          if ((lVar10 != 0) && (lVar4 != 0)) {
            lVar10 = FT_MulDiv(lVar10,uVar5,lVar4);
          }
          (**(code **)(param_1 + 0x3f8))(param_1,param_1 + 200,uVar11 & 0xffffffff,lVar10 - lVar6);
        }
        else if (*(char *)(param_1 + 0x3c9) != '\0') {
          *(undefined4 *)(param_1 + 0x18) = 0x86;
          return;
        }
        *(long *)(param_1 + 0x230) = *(long *)(param_1 + 0x230) + -1;
      }
      goto LAB_0015a64c;
    }
  }
  if (*(char *)(param_1 + 0x3c9) != '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0x86;
  }
LAB_0015a64c:
  *(undefined8 *)(param_1 + 0x230) = 1;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
  return;
}

