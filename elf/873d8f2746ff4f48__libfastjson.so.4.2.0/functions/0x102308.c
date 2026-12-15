// 功能：功能未能确认；函数体调用了 FUN_00106778、FUN_00106920。
// rea decompile_all
// name: FUN_00102308
// address: 0x102308
// body: available
// range: 0x102308-0x102493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10247c to 0x106778 FUN_00106778 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102308(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  undefined *puVar2;
  byte *pbVar3;
  
  pbVar3 = param_2;
  do {
    if ((&DAT_0011812c)[(int)(uint)*pbVar3] != '\0') {
      if (*pbVar3 == 0) {
        if (pbVar3 != param_2) {
          FUN_00106778(param_1,param_2,(int)pbVar3 - (int)param_2);
          return;
        }
        return;
      }
      if (pbVar3 != param_2) {
        FUN_00106778(param_1,param_2,(int)pbVar3 - (int)param_2);
      }
      bVar1 = *pbVar3;
      if (bVar1 == 0xc) {
        puVar2 = &DAT_00106aca;
LAB_00102394:
        FUN_00106778(param_1,puVar2,2);
      }
      else {
        if (bVar1 < 0xd) {
          if (bVar1 == 9) {
            puVar2 = &DAT_00106ac7;
          }
          else if (bVar1 == 10) {
            puVar2 = &DAT_00106ac1;
          }
          else {
            if (bVar1 != 8) goto LAB_001023bc;
            puVar2 = &DAT_00106abe;
          }
          goto LAB_00102394;
        }
        if (bVar1 == 0x22) {
          puVar2 = &DAT_00106acd;
          goto LAB_00102394;
        }
        if (0x22 < bVar1) {
          if (bVar1 == 0x2f) {
            puVar2 = &DAT_00106ad3;
          }
          else {
            if (bVar1 != 0x5c) goto LAB_001023bc;
            puVar2 = &DAT_00106ad0;
          }
          goto LAB_00102394;
        }
        if (bVar1 == 0xd) {
          puVar2 = &DAT_00106ac4;
          goto LAB_00102394;
        }
LAB_001023bc:
        FUN_00106920(param_1,"\\u00%c%c",fjson_hex_chars[bVar1 >> 4],
                     fjson_hex_chars[(ulong)bVar1 & 0xf]);
      }
      param_2 = pbVar3 + 1;
    }
    pbVar3 = pbVar3 + 1;
  } while( true );
}

