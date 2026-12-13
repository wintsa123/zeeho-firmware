// 功能：功能未能确认；检查 param_3 与掩码 0xffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00335a68
// address: 0x335a68
// body: available
// range: 0x335a68-0x335db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x335abc to 0x335944 FUN_00335944 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00335a68(uint *param_1,int param_2,ulong param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong extraout_x9;
  uint uVar10;
  
  uVar9 = 0xffff;
  uVar10 = (uint)param_3;
  if (param_3 < 0x10000) {
    uVar5 = (byte)(&DAT_004470c0)[param_2] | 0xd2800000 | uVar10 << 5;
    goto LAB_00335aac;
  }
  if (param_3 + 0x10000 < 0x10000) {
    uVar5 = (byte)(&DAT_004470c0)[param_2] | 0x92800000 | ~uVar10 << 5;
    goto LAB_00335aac;
  }
  if (param_3 < 0x100000000) {
    if ((param_3 & 0xffff) == 0) {
      uVar10 = (uint)(param_3 >> 0x10);
      uVar5 = 0xd2a00000;
    }
    else {
      if ((param_3 & 0xffff0000) != 0xffff0000) {
        uVar5 = (uint)(byte)(&DAT_004470c0)[param_2];
        if ((param_3 & 0xffff) == 0xffff) {
          uVar5 = (uint)(~param_3 >> 0xb) & 0x1fffe0 | uVar5 | 0x12a00000;
          goto LAB_00335aac;
        }
        uVar2 = FUN_00333748(param_3,0x10);
        if (uVar2 == 0) {
          iVar3 = FUN_00335944(param_1,(uVar10 & 0xffff) << 5 | uVar5 | 0xd2800000);
          if (iVar3 != 0) goto LAB_00335bac;
          uVar5 = (uint)(param_3 >> 0xb) & 0x1fffe0 | uVar5 | 0xf2a00000;
          goto LAB_00335aac;
        }
        uVar5 = uVar5 | 0x320003e0;
        goto LAB_00335b88;
      }
      uVar10 = ~uVar10;
      uVar5 = 0x12800000;
    }
    uVar5 = (byte)(&DAT_004470c0)[param_2] | uVar5 | uVar10 << 5;
  }
  else {
    uVar2 = FUN_00333748(param_3,0x20);
    if (uVar2 == 0) {
      if (extraout_x9 < param_3 + 0x100000000) {
        iVar8 = 4;
        iVar7 = 0;
        iVar3 = 0;
        uVar4 = param_3;
        do {
          if ((uVar4 & 0xffff) == 0) {
            iVar3 = iVar3 + 1;
          }
          else if ((uVar4 & 0xffff) == uVar9) {
            iVar7 = iVar7 + 1;
          }
          uVar4 = (long)uVar4 >> 0x10;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        if (iVar3 < iVar7) {
          uVar10 = 0;
          bVar6 = true;
          uVar9 = ~param_3;
          do {
            if ((uVar9 & 0xffff) != 0) {
              if (bVar6) {
                uVar5 = ((uint)uVar9 & 0xffff) << 5 | uVar10 |
                        (byte)(&DAT_004470c0)[param_2] | 0x92800000;
              }
              else {
                uVar5 = (~(uint)uVar9 & 0xffff) << 5 | uVar10 |
                        (byte)(&DAT_004470c0)[param_2] | 0xf2800000;
              }
              iVar3 = FUN_00335944(param_1,uVar5);
              if (iVar3 != 0) goto LAB_00335bac;
              bVar6 = false;
            }
            uVar10 = uVar10 + 0x200000;
            uVar9 = (long)uVar9 >> 0x10;
          } while (uVar10 != 0x800000);
        }
        else {
          uVar10 = 0;
          bVar6 = true;
          do {
            if ((param_3 & 0xffff) != 0) {
              if (bVar6) {
                uVar5 = 0xd2800000;
              }
              else {
                uVar5 = 0xf2800000;
              }
              iVar3 = FUN_00335944(param_1,(byte)(&DAT_004470c0)[param_2] | uVar5 |
                                           ((uint)param_3 & 0xffff) << 5 | uVar10);
              if (iVar3 != 0) goto LAB_00335bac;
              bVar6 = false;
            }
            uVar10 = uVar10 + 0x200000;
            param_3 = (long)param_3 >> 0x10;
          } while (uVar10 != 0x800000);
        }
        return 0;
      }
      bVar1 = (&DAT_004470c0)[param_2];
      if (uVar9 == (param_3 & 0xffff)) {
        uVar10 = 0x92a00000;
        uVar5 = (uint)(~param_3 >> 0xb);
      }
      else {
        iVar3 = FUN_00335944(param_1,(~uVar10 & 0xffff) << 5 | bVar1 | 0x92800000);
        if (iVar3 != 0) {
LAB_00335bac:
          return (ulong)*param_1;
        }
        uVar10 = 0xf2a00000;
        uVar5 = (uint)(param_3 >> 0xb);
      }
      uVar5 = uVar5 & 0x1fffe0 | bVar1 | uVar10;
      goto LAB_00335aac;
    }
    uVar5 = (byte)(&DAT_004470c0)[param_2] | 0xb20003e0;
LAB_00335b88:
    uVar5 = uVar5 | uVar2;
  }
LAB_00335aac:
  uVar9 = FUN_00335944(param_1,uVar5);
  return uVar9;
}

