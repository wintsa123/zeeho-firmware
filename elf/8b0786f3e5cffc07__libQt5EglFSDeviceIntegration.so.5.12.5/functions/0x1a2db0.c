// 功能：功能未能确认；可见对 QSocketNotifier::setEnabled、SUB81 的调用。
// rea decompile_all
// name: FUN_001a2db0
// address: 0x1a2db0
// body: available
// range: 0x1a2bdc-0x1a2ccf inclusive
// range: 0x1a2db0-0x1a2e57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a2dd4 to 0x1a2d74 FUN_001a2d74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a2dd8 to 0x1a2d88 FUN_001a2d88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a2ddc to 0x1a2d9c FUN_001a2d9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a2db0(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int __fd;
  uint uVar2;
  __pid_t __pid;
  undefined4 uVar3;
  ssize_t sVar4;
  int *piVar5;
  code *pcVar6;
  byte local_1;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_001a2d74();
      return;
    case 1:
      FUN_001a2d88();
      return;
    case 2:
      FUN_001a2d9c();
      return;
    case 3:
      QSocketNotifier::setEnabled(SUB81(*(undefined8 *)(param_1 + 0x20),0));
      __fd = *(int *)(param_1 + 0x1c);
      do {
        sVar4 = read(__fd,&local_1,1);
        if (sVar4 != -1) {
          if (sVar4 != 1) break;
          uVar2 = (uint)local_1;
          if (local_1 == 0xf) {
LAB_001a2c6c:
            uVar2 = FUN_001a2bac(param_1);
          }
          else if (local_1 < 0x10) {
            if (local_1 == 2) goto LAB_001a2c6c;
            break;
          }
          if (uVar2 == 0x12) {
            FUN_001a2820(0);
            FUN_001a28f8(param_1,0);
            FUN_001a2d9c(param_1);
          }
          else if (uVar2 == 0x14) {
            FUN_001a2d88(param_1);
            FUN_001a28f8(param_1,1);
            FUN_001a2820(1);
            __pid = getpid();
            kill(__pid,0x13);
          }
          break;
        }
        piVar5 = __errno_location();
      } while (*piVar5 == 4);
      QSocketNotifier::setEnabled(SUB81(*(undefined8 *)(param_1 + 0x20),0));
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_001a2d74) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar6 == FUN_001a2d88) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 1;
      }
      else {
        if (pcVar6 != FUN_001a2d9c) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 2;
      }
      *(undefined4 *)*param_4 = uVar3;
    }
  }
  return;
}

