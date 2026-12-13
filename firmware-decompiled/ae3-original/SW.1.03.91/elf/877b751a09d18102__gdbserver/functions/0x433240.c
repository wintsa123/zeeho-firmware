// 功能：功能未能确认；可见对 strcmp、std::__cxx11::string::empty 的调用。
// rea decompile_all
// name: FUN_00433240
// address: 0x433240
// body: available
// range: 0x433240-0x43349f inclusive
// range: 0x4334b4-0x4334bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433240(char *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  string asStack_20 [32];
  
  iVar2 = strcmp(param_1,"set debug 1");
  if (iVar2 == 0) {
    DAT_004ce358 = 1;
    FUN_0042fef4("Debug output enabled.\n");
  }
  else {
    iVar2 = strcmp(param_1,"set debug 0");
    if (iVar2 == 0) {
      DAT_004ce358 = 0;
      FUN_0042fef4("Debug output disabled.\n");
    }
    else {
      iVar2 = strcmp(param_1,"set debug-hw-points 1");
      if (iVar2 == 0) {
        DAT_004cb588 = 1;
        FUN_0042fef4("H/W point debugging output enabled.\n");
      }
      else {
        iVar2 = strcmp(param_1,"set debug-hw-points 0");
        if (iVar2 == 0) {
          DAT_004cb588 = 0;
          FUN_0042fef4("H/W point debugging output disabled.\n");
        }
        else {
          iVar2 = strcmp(param_1,"set remote-debug 1");
          if (iVar2 == 0) {
            DAT_004ce710 = 1;
            FUN_0042fef4("Protocol debug output enabled.\n");
          }
          else {
            iVar2 = strcmp(param_1,"set remote-debug 0");
            if (iVar2 == 0) {
              DAT_004ce710 = 0;
              FUN_0042fef4("Protocol debug output disabled.\n");
            }
            else {
              iVar2 = FUN_0042ffec(param_1,"set debug-format ");
              if (iVar2 == 0) {
                iVar2 = strcmp(param_1,"help");
                if (iVar2 == 0) {
                  FUN_0043266c();
                }
                else {
                  iVar2 = strcmp(param_1,"exit");
                  if (iVar2 == 0) {
                    DAT_004d07e8 = 1;
                  }
                  else {
                    FUN_0042fef4("Unknown monitor command.\n\n");
                    FUN_0043266c();
                    FUN_0042e574(param_2);
                  }
                }
              }
              else {
                FUN_00432ffc(asStack_20,param_1 + 0x11,1);
                cVar1 = std::__cxx11::string::empty();
                if (cVar1 != '\x01') {
                  std::__cxx11::string::c_str();
                    /* try { // try from 00433414 to 00433423 has its CatchHandler @ 004334a0 */
                  FUN_0042fef4();
                  FUN_0043266c();
                  FUN_0042e574(param_2);
                }
                std::__cxx11::string::~string(asStack_20);
              }
            }
          }
        }
      }
    }
  }
  return;
}

