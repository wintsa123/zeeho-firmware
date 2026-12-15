// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00148b14
// address: 0x148b14
// body: available
// range: 0x148b14-0x148dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00148b14(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,int param_5,
            undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  
  memset(param_6,0,0xc);
  *param_6 = 8;
  param_6[2] = 0;
  param_6[1] = 0;
  iVar1 = FUN_00156bf0(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00156e68(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0015acdc(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_001596a4(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_0015abd4(param_1);
          if (iVar1 == 0) {
            iVar1 = FUN_00152314(param_1);
            if (iVar1 == 0) {
              iVar1 = FUN_0015da4c(param_1);
              if (iVar1 == 0) {
                iVar1 = FUN_0015c7bc(param_1);
                if (iVar1 == 0) {
                  iVar1 = FUN_00158a94(param_1);
                  if (iVar1 == 0) {
                    FUN_00148530("unknown image type");
                    uVar2 = 0;
                  }
                  else {
                    uVar2 = FUN_00158dcc(param_1,param_2,param_3,param_4,param_5,param_6);
                  }
                }
                else {
                  uVar2 = FUN_0015caec(param_1,param_2,param_3,param_4,param_5,param_6);
                  if (param_5 == 0) {
                    param_5 = *param_4;
                  }
                  uVar2 = FUN_0014b5e4(uVar2,*param_2,*param_3,param_5);
                }
              }
              else {
                uVar2 = FUN_0015dab8(param_1,param_2,param_3,param_4,param_5,param_6);
              }
            }
            else {
              uVar2 = FUN_00152274(param_1,param_2,param_3,param_4,param_5,param_6);
            }
          }
          else {
            uVar2 = FUN_0015a9a0(param_1,param_2,param_3,param_4,param_5,param_6);
          }
        }
        else {
          uVar2 = FUN_00159854(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        }
      }
      else {
        uVar2 = FUN_0015c5d0(param_1,param_2,param_3,param_4,param_5,param_6);
      }
    }
    else {
      uVar2 = FUN_00157700(param_1,param_2,param_3,param_4,param_5,param_6);
    }
  }
  else {
    uVar2 = FUN_00156ba4(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}

