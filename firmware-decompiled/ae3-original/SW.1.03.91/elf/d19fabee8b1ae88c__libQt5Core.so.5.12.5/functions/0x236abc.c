// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00236abc
// address: 0x236abc
// body: available
// range: 0x236abc-0x236cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x236acc to 0x23e074 FUN_0023e074 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00236abc(long param_1,long param_2)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar8 = FUN_0023e074(0x1a66);
    return uVar8;
  }
  if (*(int *)(param_2 + 4) == 0) {
    return 0xffff;
  }
  uVar8 = 0xffff;
  uVar2 = *(ushort *)(param_1 + 0x58);
  uVar3 = *(ushort *)(param_1 + 0x42);
  lVar12 = 0;
  do {
    if ((ulong)uVar3 << 1 == lVar12) {
      return uVar8;
    }
    lVar13 = *(long *)(param_1 + 0x38) +
             (ulong)*(ushort *)(*(long *)(param_1 + 0x30) + lVar12) * 0x18;
    lVar10 = *(long *)(lVar13 + 8);
    uVar4 = *(ushort *)(lVar13 + 0x12);
    for (lVar13 = 0; (int)lVar13 < (int)(uint)uVar4; lVar13 = lVar13 + 1) {
      uVar6 = *(ushort *)(lVar10 + lVar13 * 2);
      uVar14 = (ulong)uVar6;
      if (uVar6 < uVar2) {
        lVar1 = *(long *)(param_1 + 0x50);
        uVar5 = *(ushort *)(*(long *)(param_1 + 0x48) + uVar14 * 0x10 + 8);
        if (uVar5 != 0) {
          if (uVar5 < 7) {
            FUN_0022fc70(param_2);
            uVar15 = 0xffff;
            *(undefined4 *)(param_2 + 0xc) = 0;
            while( true ) {
              if (*(uint *)(param_2 + 4) <= *(uint *)(param_2 + 0xc)) break;
              if ((*(uint *)(lVar1 + uVar14 * 4) &
                  (*(uint *)(*(long *)(param_2 + 0x18) + (ulong)*(uint *)(param_2 + 0xc) * 0x14 + 4)
                  ^ 0xffffffff)) == 0) {
LAB_00236bfc:
                uVar7 = FUN_0022fe84(param_2);
                uVar11 = (ulong)uVar7;
                if (uVar7 != 0) goto LAB_00236c8c;
                uVar9 = uVar15;
              }
              else {
                uVar9 = FUN_00231d64(param_1,uVar6,param_2,0xffffffff,0);
                if ((int)uVar9 != 0) {
                  if ((int)uVar9 == 0xffff) goto LAB_00236bfc;
                  goto LAB_00236c3c;
                }
              }
              uVar15 = uVar9 & 0xffffffff;
            }
            if ((int)uVar15 != 0) {
              uVar11 = uVar15;
              goto LAB_00236c8c;
            }
            FUN_0022fce8(param_2);
LAB_00236bdc:
            uVar8 = 0;
          }
          else if (uVar5 == 8) {
            uVar11 = 0xffff;
            *(int *)(param_2 + 0xc) = *(int *)(param_2 + 4) + -1;
            do {
              if ((*(uint *)(lVar1 + uVar14 * 4) &
                  (*(uint *)(*(long *)(param_2 + 0x18) + (ulong)*(uint *)(param_2 + 0xc) * 0x14 + 4)
                  ^ 0xffffffff)) == 0) {
LAB_00236c74:
                *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
              }
              else {
                uVar9 = FUN_00231d64(param_1,uVar6,param_2,0xffffffff,0);
                if ((int)uVar9 != 0) {
                  if ((int)uVar9 != 0xffff) {
LAB_00236c3c:
                    return uVar9 & 0xffffffff;
                  }
                  goto LAB_00236c74;
                }
                uVar11 = 0;
              }
            } while (-1 < *(int *)(param_2 + 0xc));
            if ((int)uVar11 == 0) goto LAB_00236bdc;
LAB_00236c8c:
            if ((int)uVar11 != 0xffff) {
              return uVar11;
            }
          }
        }
      }
    }
    lVar12 = lVar12 + 2;
  } while( true );
}

