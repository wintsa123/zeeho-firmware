// 功能：功能未能确认；可见对 checkUbootSum、check_is_ubi 的调用。
// rea decompile_all
// name: burnNandUboot
// address: 0x1019ac
// body: available
// range: 0x1019ac-0x101aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a5b839dedf2dd8477b45d875e8e62e50a9fe865328420f9469b33c27ea4a95b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int burnNandUboot(undefined8 param_1)

{
  int param1;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *local_8;
  
  iVar1 = checkUbootSum(param_1);
  if (iVar1 == 0) {
    iVar1 = check_is_ubi();
    if (iVar1 == 0) {
      iVar1 = check_is_gpt();
      if (iVar1 == 0) {
        local_8 = "/dev/nanda";
      }
      else {
        local_8 = "/dev/nand0p1";
      }
    }
    else {
      local_8 = "/dev/mtd1";
    }
    iVar1 = open(local_8,2);
    if (iVar1 == -1) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      printf("ota-boot:[error]:open device node %s failed ! errno is %d : %s\n",local_8,iVar1,pcVar4
            );
      iVar2 = -1;
    }
    else {
      clearPageCache();
      iVar2 = ioctl(iVar1,0x7680,param_1);
      if (iVar2 != 0) {
        piVar3 = __errno_location();
        param1 = *piVar3;
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        printf("ota-boot:[error]:burnNandUboot failed ! errno is %d : %s\n",param1,pcVar4);
      }
      close(iVar1);
    }
  }
  else {
    puts("ota-boot:[error]:wrong uboot binary file!");
    iVar2 = -1;
  }
  return iVar2;
}

