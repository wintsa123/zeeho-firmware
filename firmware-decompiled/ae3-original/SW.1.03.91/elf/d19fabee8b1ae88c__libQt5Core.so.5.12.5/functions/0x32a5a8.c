// 功能：功能未能确认；检查条件 param_1[2] != 0x92。
// rea decompile_all
// name: FUN_0032a5a8
// address: 0x32a5a8
// body: available
// range: 0x32a5a8-0x32a6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a5a8(ushort *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  uint uVar4;
  uint uVar3;
  ulong uVar5;
  
LAB_0032a5b8:
  do {
    for (; uVar1 = *param_1, uVar1 == 0x8d; param_1 = param_1 + (long)(int)(param_1[1] + 1) + 1) {
LAB_0032a608:
      if (param_1[2] != 0x92) {
        return;
      }
      if (param_1[param_1[1]] != 0x79) {
        return;
      }
    }
    uVar3 = (uint)uVar1;
    uVar4 = (uint)uVar1;
    if (0x8d < uVar1) {
      if (uVar1 != 0x99) {
        if (uVar1 < 0x9a) {
          if (uVar1 < 0x94) goto LAB_0032a6c0;
          bVar2 = uVar4 == 0x97;
LAB_0032a650:
          if (!bVar2) {
            return;
          }
        }
        else if (uVar1 != 0x9d) {
          if (uVar1 < 0x9e) {
            bVar2 = uVar1 == 0x9b;
            goto LAB_0032a650;
          }
          if (uVar4 != 0x9f) {
            if (uVar4 != 0xa4) {
              return;
            }
            uVar5 = (ulong)param_1[2] + 3;
            goto LAB_0032a6b4;
          }
        }
      }
      param_1 = param_1 + (int)((uint)param_1[1] + (uint)(byte)(&DAT_00448388)[(int)uVar3]);
      goto LAB_0032a5b8;
    }
    if (uVar1 == 0x77) {
      uVar5 = (ulong)param_1[3];
    }
    else if (uVar3 < 0x78) {
      if (uVar3 < 4) {
        return;
      }
      if (uVar1 < 6) {
        if (param_2 == 0) {
          return;
        }
      }
      else if (uVar4 != 0x76) {
        return;
      }
LAB_0032a6c0:
      uVar5 = (ulong)(byte)(&DAT_00448388)[(int)uVar4];
    }
    else {
      if (uVar1 < 0x7f) {
        return;
      }
      if (0x81 < uVar1) {
        if (uVar3 != 0x88) {
          return;
        }
        goto LAB_0032a608;
      }
      if (param_2 == 0) {
        return;
      }
      do {
        param_1 = param_1 + param_1[1];
      } while (*param_1 == 0x78);
      uVar5 = (ulong)(byte)(&DAT_00448388)[(int)(uint)*param_1];
    }
LAB_0032a6b4:
    param_1 = param_1 + uVar5;
  } while( true );
}

