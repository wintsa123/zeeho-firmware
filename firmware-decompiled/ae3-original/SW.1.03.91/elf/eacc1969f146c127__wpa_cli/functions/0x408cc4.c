// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00408cc4
// address: 0x408cc4
// body: available
// range: 0x408cc4-0x408de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408cc4(byte *param_1,long param_2,byte *param_3,long param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined2 uVar4;
  
  pbVar1 = param_1 + param_2;
  pbVar2 = param_3 + param_4;
  do {
    if ((pbVar2 == param_3) || (pbVar1 <= param_1 + 4)) {
      *param_1 = 0;
      return;
    }
    bVar3 = *param_3;
    if (bVar3 == 0xd) {
      param_1[0] = 0x5c;
      param_1[1] = 0x72;
      param_1 = param_1 + 2;
    }
    else if (bVar3 < 0xe) {
      if (bVar3 == 9) {
        uVar4 = 0x745c;
      }
      else {
        if (bVar3 != 10) {
LAB_00408d4c:
          if ((byte)(bVar3 - 0x20) < 0x5f) {
            *param_1 = bVar3;
            param_1 = param_1 + 1;
          }
          else {
            snprintf((char *)param_1,(long)pbVar1 - (long)param_1,"\\x%02x",(uint)bVar3);
            param_1 = param_1 + 4;
          }
          goto LAB_00408d98;
        }
        uVar4 = 0x6e5c;
      }
LAB_00408d88:
      *(undefined2 *)param_1 = uVar4;
      param_1 = param_1 + 2;
    }
    else if (bVar3 == 0x22) {
      param_1[0] = 0x5c;
      param_1[1] = 0x22;
      param_1 = param_1 + 2;
    }
    else {
      if (bVar3 != 0x5c) {
        if (bVar3 != 0x1b) goto LAB_00408d4c;
        uVar4 = 0x655c;
        goto LAB_00408d88;
      }
      param_1[0] = 0x5c;
      param_1[1] = 0x5c;
      param_1 = param_1 + 2;
    }
LAB_00408d98:
    param_3 = param_3 + 1;
  } while( true );
}

