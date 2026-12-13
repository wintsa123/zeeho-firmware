// 功能：功能未能确认；可见对 checkUbootSum、open 的调用。
// rea decompile_all
// name: burnSdUboot
// address: 0x1027ac
// body: available
// range: 0x1027ac-0x1029a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a5b839dedf2dd8477b45d875e8e62e50a9fe865328420f9469b33c27ea4a95b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int burnSdUboot(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  void *__s;
  int local_8;
  int local_4;
  
  FUN_001020c0();
  iVar1 = checkUbootSum(param_1);
  if (iVar1 == 0) {
    iVar1 = open("/dev/mmcblk0",2);
    if (iVar1 == -1) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      printf("ota-boot:[error]:open device node failed ! errno is %d : %s\n",iVar1,pcVar4);
      local_4 = -1;
    }
    else {
      iVar2 = check_soc_is_secure();
      if (iVar2 == 0) {
        __s = malloc((long)DAT_001151d0);
        memset(__s,0,(long)DAT_001151d0);
        FUN_001021bc(iVar1,__s,(long)DAT_001151cc,(long)DAT_001151d0);
        free(__s);
        local_8 = getUbootstartsector(param_1);
        local_8 = local_8 << 9;
        if (local_8 < 1) {
          local_8 = DAT_001151c4;
        }
        local_4 = FUN_001021bc(iVar1,*param_1,(long)local_8,param_1[1]);
      }
      else {
        local_4 = FUN_001021bc(iVar1,*param_1,(long)DAT_001151c4,param_1[1]);
      }
      close(iVar1);
      if (local_4 < 0) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        printf("ota-boot:[error]:burnSdUboot failed! errno is %d : %s\n",iVar1,pcVar4);
      }
      else {
        local_4 = 0;
      }
    }
  }
  else {
    puts("ota-boot:[error]:illegal uboot binary file!");
    local_4 = -1;
  }
  return local_4;
}

