// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00402048
// address: 0x402048
// body: available
// range: 0x402048-0x402183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00402048(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_1,"tcp4");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"udp4");
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"ah4");
      if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"esp4"), iVar1 == 0)) {
        uVar2 = 4;
      }
      else {
        iVar1 = strcmp(param_1,"sctp4");
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = strcmp(param_1,"tcp6");
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"udp6");
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"ah6");
              if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"esp6"), iVar1 == 0)) {
                uVar2 = 8;
              }
              else {
                iVar1 = strcmp(param_1,"sctp6");
                if (iVar1 == 0) {
                  uVar2 = 7;
                }
                else {
                  iVar1 = strcmp(param_1,"ether");
                  uVar2 = 0;
                  if (iVar1 == 0) {
                    uVar2 = 0x12;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}

