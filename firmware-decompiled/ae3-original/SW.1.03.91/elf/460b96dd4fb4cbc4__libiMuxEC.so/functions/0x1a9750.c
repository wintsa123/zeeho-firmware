// 功能：功能未能确认；可见对 usbmuxd_get_device_list、strcpy 的调用。
// rea decompile_all
// name: usbmuxd_get_device_by_udid
// address: 0x1a9750
// body: available
// range: 0x1a9750-0x1a9843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usbmuxd_get_device_by_udid(char *param_1,int *param_2)

{
  int *__ptr;
  int iVar1;
  int iVar2;
  int *__src;
  undefined8 uVar3;
  int *piVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_2 == (int *)0x0) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = usbmuxd_get_device_list(&local_8);
    __ptr = local_8;
    if (iVar1 < 0) {
      uVar3 = 0xffffffed;
    }
    else {
      iVar1 = *local_8;
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        __src = local_8 + 2;
        if (param_1 == (char *)0x0) {
          iVar2 = local_8[1];
          *param_2 = iVar1;
          param_2[1] = iVar2;
          uVar3 = 1;
          strcpy((char *)(param_2 + 2),(char *)__src);
        }
        else {
          piVar4 = local_8;
          do {
            iVar2 = strcmp(param_1,(char *)__src);
            if (iVar2 == 0) {
              iVar2 = piVar4[1];
              *param_2 = iVar1;
              param_2[1] = iVar2;
              uVar3 = 1;
              strcpy((char *)(param_2 + 2),(char *)__src);
              goto LAB_001a97dc;
            }
            piVar4 = piVar4 + 0xd;
            iVar1 = *piVar4;
            __src = __src + 0xd;
          } while (iVar1 != 0);
          uVar3 = 0;
        }
      }
LAB_001a97dc:
      free(__ptr);
    }
  }
  return uVar3;
}

