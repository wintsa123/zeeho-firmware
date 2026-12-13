// 功能：功能未能确认；可见调用方 qAccessibleLocalizedActionDescription。
// rea decompile_all
// name: FUN_001f3470
// address: 0x1f3470
// body: available
// range: 0x1f3470-0x1f36bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001f3470(undefined8 *param_1,QString *param_2,QString *param_3)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = operator==(param_3,param_2);
  if (cVar1 == '\0') {
    cVar1 = operator==(param_3,param_2 + 8);
    if (cVar1 == '\0') {
      cVar1 = operator==(param_3,param_2 + 0x10);
      if (cVar1 == '\0') {
        cVar1 = operator==(param_3,param_2 + 0x18);
        if (cVar1 == '\0') {
          cVar1 = operator==(param_3,param_2 + 0x20);
          if (cVar1 == '\0') {
            cVar1 = operator==(param_3,param_2 + 0x28);
            if (cVar1 == '\0') {
              cVar1 = operator==(param_3,param_2 + 0x30);
              if (cVar1 == '\0') {
                cVar1 = operator==(param_3,param_2 + 0x38);
                if (cVar1 == '\0') {
                  cVar1 = operator==(param_3,param_2 + 0x40);
                  if (cVar1 == '\0') {
                    cVar1 = operator==(param_3,param_2 + 0x48);
                    if (cVar1 == '\0') {
                      cVar1 = operator==(param_3,param_2 + 0x50);
                      if (cVar1 == '\0') {
                        cVar1 = operator==(param_3,param_2 + 0x58);
                        if (cVar1 == '\0') {
                          *param_1 = &QArrayData::shared_null;
                          return param_1;
                        }
                        pcVar2 = "Goes to the next page";
                      }
                      else {
                        pcVar2 = "Goes back a page";
                      }
                    }
                    else {
                      pcVar2 = "Scrolls down";
                    }
                  }
                  else {
                    pcVar2 = "Scrolls up";
                  }
                }
                else {
                  pcVar2 = "Scrolls to the right";
                }
              }
              else {
                pcVar2 = "Scrolls to the left";
              }
            }
            else {
              pcVar2 = "Toggles the state";
            }
          }
          else {
            pcVar2 = "Sets the focus";
          }
        }
        else {
          pcVar2 = "Shows the menu";
        }
      }
      else {
        pcVar2 = "Decrease the value";
      }
    }
    else {
      pcVar2 = "Increase the value";
    }
  }
  else {
    pcVar2 = "Triggers the action";
  }
  FUN_001f3438(param_1,pcVar2,0,0xffffffff);
  return param_1;
}

