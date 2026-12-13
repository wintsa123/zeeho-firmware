// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0044ea34
// address: 0x44ea34
// body: available
// range: 0x44ea34-0x44ecf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0044ea34(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,int param_5,
            undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  
  memset(param_6,0,0xc);
  *param_6 = 8;
  param_6[2] = 0;
  param_6[1] = 0;
  iVar1 = FUN_0045ca48(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0045ccc0(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_00460b34(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0045f4fc(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_00460a2c(param_1);
          if (iVar1 == 0) {
            iVar1 = FUN_004581d4(param_1);
            if (iVar1 == 0) {
              iVar1 = FUN_00463898(param_1);
              if (iVar1 == 0) {
                iVar1 = FUN_00462608(param_1);
                if (iVar1 == 0) {
                  iVar1 = FUN_0045e8ec(param_1);
                  if (iVar1 == 0) {
                    FUN_0044e47c("unknown image type");
                    uVar2 = 0;
                  }
                  else {
                    uVar2 = FUN_0045ec24(param_1,param_2,param_3,param_4,param_5,param_6);
                  }
                }
                else {
                  uVar2 = FUN_00462938(param_1,param_2,param_3,param_4,param_5,param_6);
                  if (param_5 == 0) {
                    param_5 = *param_4;
                  }
                  uVar2 = FUN_004514a4(uVar2,*param_2,*param_3,param_5);
                }
              }
              else {
                uVar2 = FUN_00463904(param_1,param_2,param_3,param_4,param_5,param_6);
              }
            }
            else {
              uVar2 = FUN_00458134(param_1,param_2,param_3,param_4,param_5,param_6);
            }
          }
          else {
            uVar2 = FUN_004607f8(param_1,param_2,param_3,param_4,param_5,param_6);
          }
        }
        else {
          uVar2 = FUN_0045f6ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        }
      }
      else {
        uVar2 = FUN_0046241c(param_1,param_2,param_3,param_4,param_5,param_6);
      }
    }
    else {
      uVar2 = FUN_0045d558(param_1,param_2,param_3,param_4,param_5,param_6);
    }
  }
  else {
    uVar2 = FUN_0045c9fc(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}

