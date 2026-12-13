// 功能：功能未能确认；可见对 strcmp、create_device_tracker 的调用。
// rea decompile_all
// name: host_service_to_socket
// address: 0x2e7e80
// body: available
// range: 0x2e7e80-0x2e8063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e7f04 to 0x1ed370 create_local_socket (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e7f70 to 0x1ed370 create_local_socket (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e7f7c to 0x1e6920 create_device_tracker (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e7f90 to 0x1ed370 create_local_socket (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e8010 to 0x1ed370 create_local_socket (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* host_service_to_socket(char const*, char const*) */

undefined8 host_service_to_socket(char *param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *__ptr;
  char *pcVar3;
  
  iVar1 = strcmp(param_1,"track-devices");
  if (iVar1 == 0) {
    uVar2 = create_device_tracker();
    return uVar2;
  }
  iVar1 = strncmp(param_1,"wait-for-",9);
  if (iVar1 == 0) {
    __ptr = malloc(0x18);
    if (param_2 == (char *)0x0) {
      *(undefined8 *)(__ptr + 2) = 0;
      iVar1 = strncmp(param_1 + 9,"local",5);
    }
    else {
      pcVar3 = strdup(param_2);
      *(char **)(__ptr + 2) = pcVar3;
      iVar1 = strncmp(param_1 + 9,"local",5);
    }
    if (iVar1 == 0) {
      *__ptr = 1;
      __ptr[4] = 2;
    }
    else {
      iVar1 = strncmp(param_1 + 9,"usb",3);
      if (iVar1 == 0) {
        *__ptr = 0;
        __ptr[4] = 2;
      }
      else {
        iVar1 = strncmp(param_1 + 9,"any",3);
        if (iVar1 != 0) {
          free(__ptr);
          return 0;
        }
        *__ptr = 2;
        __ptr[4] = 2;
      }
    }
    iVar1 = FUN_002e70d8(0x2e6fb0,__ptr);
    uVar2 = create_local_socket(iVar1);
    return uVar2;
  }
  iVar1 = strncmp(param_1,"connect:",8);
  if (iVar1 == 0) {
    pcVar3 = strdup(param_1 + 8);
    iVar1 = FUN_002e70d8(&LAB_002e7ad0,pcVar3);
    if (iVar1 == -1) {
      free(pcVar3);
    }
    uVar2 = create_local_socket(iVar1);
    return uVar2;
  }
  iVar1 = strncmp(param_1,"ghost:",6);
  if (iVar1 != 0) {
    return 0;
  }
  if (param_1[6] == '\0') {
    iVar1 = FUN_002e7628(0);
    uVar2 = create_local_socket(iVar1);
    return uVar2;
  }
  iVar1 = FUN_002e7628(param_1 + 6);
  uVar2 = create_local_socket(iVar1);
  return uVar2;
}

