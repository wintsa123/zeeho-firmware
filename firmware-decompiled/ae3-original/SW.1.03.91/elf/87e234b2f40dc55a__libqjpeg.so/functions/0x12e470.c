// 功能：功能未能确认；函数体调用了 FUN_0012dccc、FUN_0011df60。
// rea decompile_all
// name: FUN_0012e470
// address: 0x12e470
// body: available
// range: 0x12e470-0x12e6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012e470(long param_1,long *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  byte local_38;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  uint local_10;
  long local_8;
  
  iVar6 = *(int *)(param_1 + 0x218);
  uVar2 = *(undefined4 *)(param_1 + 0x220);
  lVar14 = *(long *)(param_1 + 0x268);
  if (((*(int *)(param_1 + 0x174) == 0) || (*(int *)(lVar14 + 0x3c) != 0)) ||
     (iVar3 = FUN_0012dccc(), iVar3 != 0)) {
    if (*(int *)(lVar14 + 0x10) == 0) {
      if (*(int *)(lVar14 + 0x28) == 0) {
        local_28 = **(undefined8 **)(param_1 + 0x28);
        local_20 = (*(undefined8 **)(param_1 + 0x28))[1];
        uVar10 = *(ulong *)(lVar14 + 0x18);
        lVar13 = *(long *)(lVar14 + 0x60);
        lVar8 = *param_2;
        uVar12 = (ulong)*(uint *)(lVar14 + 0x20);
        local_8 = param_1;
        for (iVar3 = *(int *)(param_1 + 0x214); uVar11 = (uint)uVar12, iVar4 = 0, iVar3 <= iVar6;
            iVar3 = iVar3 + 1) {
          if ((int)uVar11 < 8) {
            iVar4 = FUN_0011df60(&local_28,uVar10,uVar12,0);
            if (iVar4 == 0) goto LAB_0012e4dc;
            uVar12 = (ulong)local_10;
            uVar10 = local_18;
            if (7 < (int)local_10) goto LAB_0012e580;
            iVar4 = 1;
LAB_0012e628:
            uVar5 = FUN_0011e0ac(&local_28,uVar10,uVar12,lVar13,iVar4);
            if ((int)uVar5 < 0) goto LAB_0012e4dc;
            uVar10 = local_18;
            uVar11 = local_10;
          }
          else {
LAB_0012e580:
            uVar5 = *(uint *)(lVar13 + (uVar10 >> ((ulong)((int)uVar12 - 8) & 0x3f) & 0xff) * 4 +
                             0x128);
            iVar4 = (int)uVar5 >> 8;
            if (8 < iVar4) goto LAB_0012e628;
            uVar5 = uVar5 & 0xff;
            uVar11 = (int)uVar12 - iVar4;
          }
          uVar12 = (ulong)uVar11;
          uVar1 = (int)uVar5 >> 4;
          uVar5 = uVar5 & 0xf;
          if (uVar5 == 0) {
            if (uVar1 != 0xf) {
              iVar4 = 1 << (ulong)(uVar1 & 0x1f);
              if (uVar1 != 0) {
                if ((int)uVar11 < (int)uVar1) {
                  iVar6 = FUN_0011df60(&local_28,uVar10,uVar12,uVar1);
                  if (iVar6 == 0) goto LAB_0012e4dc;
                  uVar10 = local_18;
                  uVar11 = local_10;
                }
                uVar11 = uVar11 - uVar1;
                iVar4 = iVar4 + (iVar4 - 1U & (uint)(uVar10 >> ((ulong)uVar11 & 0x3f)));
              }
              iVar4 = iVar4 + -1;
              break;
            }
            iVar3 = iVar3 + 0xf;
          }
          else {
            iVar3 = iVar3 + uVar1;
            if ((int)uVar11 < (int)uVar5) {
              iVar4 = FUN_0011df60(&local_28,uVar10,uVar12,uVar5);
              if (iVar4 == 0) goto LAB_0012e4dc;
              uVar10 = local_18;
              uVar11 = local_10;
            }
            uVar12 = (ulong)(uVar11 - uVar5);
            uVar11 = (1 << (ulong)uVar5) - 1U & (uint)(uVar10 >> (uVar12 & 0x3f));
            if ((int)uVar11 < 1 << (ulong)(uVar5 - 1 & 0x1f)) {
              uVar11 = uVar11 + (-1 << (ulong)uVar5) + 1;
            }
            local_38 = (byte)uVar2;
            *(short *)(lVar8 + (long)(int)(&DAT_00131068)[iVar3] * 2) =
                 (short)((long)(int)uVar11 << ((ulong)local_38 & 0x3f));
          }
        }
        puVar9 = *(undefined8 **)(param_1 + 0x28);
        *puVar9 = local_28;
        puVar9[1] = local_20;
        *(ulong *)(lVar14 + 0x18) = uVar10;
        *(uint *)(lVar14 + 0x20) = uVar11;
      }
      else {
        iVar4 = *(int *)(lVar14 + 0x28) + -1;
      }
      *(int *)(lVar14 + 0x28) = iVar4;
    }
    *(int *)(lVar14 + 0x3c) = *(int *)(lVar14 + 0x3c) + -1;
    uVar7 = 1;
  }
  else {
LAB_0012e4dc:
    uVar7 = 0;
  }
  return uVar7;
}

