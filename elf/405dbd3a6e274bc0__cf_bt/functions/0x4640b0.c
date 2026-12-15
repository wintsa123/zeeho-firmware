// 功能：功能未能确认；函数体调用了 FUN_0045832c、FUN_0045cb38。
// rea decompile_all
// name: FUN_004640b0
// address: 0x4640b0
// body: available
// range: 0x4640b0-0x46428b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004640b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0045832c(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0045cb38(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0046254c(param_1,param_2,param_3,param_4);
      if (iVar1 == 0) {
        iVar1 = FUN_004632bc(param_1,param_2,param_3,param_4);
        if (iVar1 == 0) {
          iVar1 = FUN_004633b0(param_1,param_2,param_3,param_4);
          if (iVar1 == 0) {
            iVar1 = FUN_0046362c(param_1,param_2,param_3,param_4);
            if (iVar1 == 0) {
              iVar1 = FUN_00463e8c(param_1,param_2,param_3,param_4);
              if (iVar1 == 0) {
                iVar1 = FUN_004630bc(param_1,param_2,param_3,param_4);
                if (iVar1 == 0) {
                  iVar1 = FUN_0045e630(param_1,param_2,param_3,param_4);
                  if (iVar1 == 0) {
                    uVar2 = FUN_0044e47c("unknown image type");
                  }
                  else {
                    uVar2 = 1;
                  }
                }
                else {
                  uVar2 = 1;
                }
              }
              else {
                uVar2 = 1;
              }
            }
            else {
              uVar2 = 1;
            }
          }
          else {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

