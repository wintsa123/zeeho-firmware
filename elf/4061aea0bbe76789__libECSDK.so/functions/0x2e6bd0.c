// 功能：功能未能确认；可见对 memcpy、get_adb_usb_ini 的调用。
// rea decompile_all
// name: usb_vendors_init
// address: 0x2e6bd0
// body: available
// range: 0x2e6bd0-0x2e6d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e6d54 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* usb_vendors_init() */

ulong usb_vendors_init(void)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  FILE *__stream;
  char *pcVar5;
  int *piVar6;
  char local_1000 [4096];
  
  memcpy(vendorIds,builtInVendorIds,0xf0);
  vendorIdCount = 0x3c;
  uVar4 = get_adb_usb_ini(local_1000,0x1000);
  if ((int)uVar4 == 0) {
    __stream = fopen(local_1000,"rt");
    if (__stream != (FILE *)0x0) {
      do {
        do {
          pcVar5 = fgets(local_1000,0x1000,__stream);
          if (pcVar5 == (char *)0x0) goto LAB_002e6cd8;
        } while (local_1000[0] == '#');
        uVar4 = strtol(local_1000,(char **)0x0,0);
        piVar6 = __errno_location();
        iVar2 = *piVar6;
        if (((iVar2 == 0x16) || (iVar2 == 0x22)) || (0x7fffffff < uVar4)) {
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar6 = iVar2;
          ecLog(2,4,"ERROR","Invalid content in %s. Quitting.","adb_usb.ini");
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar6 = iVar2;
                    /* WARNING: Subroutine does not return */
          exit(2);
        }
        uVar3 = vendorIdCount + 1;
        uVar1 = (ulong)vendorIdCount;
        vendorIdCount = uVar3;
        *(int *)(vendorIds + uVar1 * 4) = (int)uVar4;
      } while (uVar3 != 0x80);
LAB_002e6cd8:
      uVar3 = fclose(__stream);
      return (ulong)uVar3;
    }
    uVar4 = 0;
  }
  return uVar4;
}

