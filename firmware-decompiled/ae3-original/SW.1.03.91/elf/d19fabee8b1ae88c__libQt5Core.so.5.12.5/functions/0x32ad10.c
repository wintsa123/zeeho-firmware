// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_0032ad10
// address: 0x32ad10
// body: available
// range: 0x32ad10-0x32af53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0032ad10(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    uVar2 = *param_1;
    uVar1 = uVar2 & 0xffff0000;
    if (uVar1 == 0x80150000) goto LAB_0032adf8;
    if (uVar1 < 0x80150001) {
      if (uVar1 == 0x800d0000) {
        if (param_2 == 1) {
          return param_1;
        }
        goto LAB_0032aed0;
      }
      if (0x800d0000 < uVar1) {
        if (uVar1 != 0x80110000) {
          if (uVar1 < 0x80110001) {
            if (uVar1 != 0x800f0000) {
              bVar3 = uVar1 == 0x80100000;
LAB_0032adf4:
              if (!bVar3) goto LAB_0032add8;
            }
          }
          else if ((uVar1 != 0x80130000) && (uVar1 != 0x80140000)) {
            bVar3 = uVar1 == 0x80120000;
            goto LAB_0032adf4;
          }
        }
        goto LAB_0032adf8;
      }
      if (uVar1 == 0x80020000) goto LAB_0032adf8;
      if (uVar1 < 0x80020001) {
        if (uVar1 == 0x80000000) {
          return (uint *)0x0;
        }
        if (uVar1 != 0x80010000) goto LAB_0032add8;
        if (iVar5 == 0 && param_2 == 0) {
          return param_1;
        }
      }
      else {
        if (uVar1 != 0x80030000) {
          bVar3 = uVar1 == 0x80080000;
          goto LAB_0032adf4;
        }
        if (9 < (uVar2 & 0xffff)) {
          param_1 = param_1 + 2;
        }
      }
LAB_0032aed0:
      uVar4 = (ulong)(uVar2 >> 0x10) & 0x7fff;
      if (0x3d < (uint)uVar4) {
        return (uint *)0x0;
      }
      param_1 = param_1 + (byte)(&DAT_00444af4)[uVar4];
    }
    else {
      if (uVar1 == 0x80250000) {
LAB_0032adf8:
        iVar5 = iVar5 + 1;
        goto LAB_0032aed0;
      }
      if (uVar1 < 0x80250001) {
        if (uVar1 != 0x801a0000) {
          if (uVar1 < 0x801a0001) {
            if (uVar1 == 0x80180000) {
              uVar1 = uVar2 & 0xffff;
              if (0xe < uVar1) {
                if (uVar1 < 0x11) {
                  param_1 = param_1 + 1;
                }
                else if (uVar1 - 0x1b < 2) {
                  param_1 = param_1 + 3;
                }
              }
            }
            else {
              if (uVar1 != 0x80190000) goto LAB_0032add8;
              if (iVar5 == 0) {
                return param_1;
              }
              iVar5 = iVar5 + -1;
            }
            goto LAB_0032aed0;
          }
          if ((uVar1 != 0x80230000) && (uVar1 != 0x80240000)) {
            bVar3 = uVar1 == 0x80220000;
            goto LAB_0032adf4;
          }
        }
        goto LAB_0032adf8;
      }
      if (uVar1 == 0x802b0000) {
LAB_0032ae9c:
        param_1 = param_1 + param_1[1];
        goto LAB_0032aed0;
      }
      if (uVar1 < 0x802b0001) {
        if (uVar1 == 0x80260000) goto LAB_0032adf8;
        bVar3 = uVar1 == 0x80270000;
      }
      else {
        if ((uVar1 == 0x802f0000) || (uVar1 == 0x80310000)) goto LAB_0032ae9c;
        bVar3 = uVar1 == 0x802d0000;
      }
      if (bVar3) goto LAB_0032ae9c;
LAB_0032add8:
      if ((int)uVar2 < 0) goto LAB_0032aed0;
    }
    param_1 = param_1 + 1;
  } while( true );
}

