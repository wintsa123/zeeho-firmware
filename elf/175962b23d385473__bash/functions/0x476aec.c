// 功能：功能未能确认；检查条件 param_3 == 0x7c。
// rea decompile_all
// name: glob_patscan
// address: 0x476aec
// body: available
// range: 0x476aec-0x476c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * glob_patscan(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  
  if (param_1 != param_2) {
    pbVar7 = (byte *)0x0;
    bVar6 = 0;
    bVar3 = false;
    bVar4 = false;
    iVar5 = 0;
    while (bVar2 = *param_1, bVar2 != 0) {
      if (param_2 <= param_1) {
        return param_1;
      }
      pbVar1 = param_1 + 1;
      if (bVar3) {
LAB_00476bfc:
        bVar3 = false;
      }
      else if (bVar2 == 0x5b) {
        bVar2 = *pbVar1;
        if (bVar4) {
          if ((bVar2 < 0x3e) && ((0x2400400000000000U >> ((ulong)bVar2 & 0x3f) & 1) != 0)) {
            bVar6 = bVar2;
          }
        }
        else {
          if (bVar2 == 0x21 || bVar2 == 0x5e) {
            pbVar7 = param_1 + 2;
            bVar3 = bVar4;
          }
          else {
            pbVar7 = pbVar1;
          }
          bVar4 = true;
        }
      }
      else if (bVar2 < 0x5c) {
        if (bVar2 == 0x28) {
          if (!bVar4) {
            iVar5 = iVar5 + 1;
            goto LAB_00476bfc;
          }
        }
        else if (bVar2 == 0x29) {
          if (!bVar4) {
            if (iVar5 < 1) {
              return pbVar1;
            }
            iVar5 = iVar5 + -1;
            bVar3 = bVar4;
          }
        }
      }
      else if (bVar2 == 0x5d) {
        if (!bVar4) goto LAB_00476bfc;
        if ((bVar6 == 0) || (bVar6 != param_1[-1])) {
          if (param_1 != pbVar7) {
            bVar4 = false;
            pbVar7 = (byte *)0x0;
          }
        }
        else {
          bVar6 = 0;
        }
      }
      else if (bVar2 < 0x5d) {
        bVar3 = true;
      }
      else if ((bVar2 == 0x7c) && (!bVar4 && iVar5 == 0)) {
        if (param_3 == 0x7c) {
          return pbVar1;
        }
        bVar3 = false;
        bVar4 = false;
        iVar5 = 0;
      }
      param_1 = pbVar1;
    }
  }
  return (byte *)0x0;
}

