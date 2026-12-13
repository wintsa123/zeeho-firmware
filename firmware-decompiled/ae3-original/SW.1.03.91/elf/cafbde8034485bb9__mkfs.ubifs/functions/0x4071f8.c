// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_004071f8
// address: 0x4071f8
// body: available
// range: 0x4071f8-0x407347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004071f8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  FILE *__stream;
  int iVar2;
  char *__format;
  undefined8 uVar3;
  char *__s1;
  char *param6;
  
  __stream = stderr;
  if (DAT_0041e378 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  param6 = (char *)*param_3;
  if (((uVar1 & 0xb000) == 0x2000) || ((uVar1 & 0xf000) == 0x1000)) {
    __s1 = (char *)*param_2;
    iVar2 = strcmp(__s1,"/");
    if (iVar2 == 0) {
      __s1 = "";
    }
    __format = 
    "Error: %s/%s both exists at UBIFS root at host, and is referred from the device table\n";
  }
  else {
    if (((uVar1 ^ *(uint *)(param_3 + 1)) & 0xf000) == 0) {
      if (2 < DAT_0041e380) {
        printf("mkfs.ubifs: %s: set UID %d, GID %d, mode %o for %s/%s as device table says\n",
               "override_attributes",*(int *)((long)param_3 + 0xc),*(int *)(param_3 + 2),
               *(uint *)(param_3 + 1),(char *)*param_2,param6);
      }
      uVar3 = *param_3;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((long)param_3 + 0xc);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 1);
      FUN_00406ddc(param_2[1],uVar3);
      return 0;
    }
    __s1 = (char *)*param_2;
    iVar2 = strcmp(__s1,"/");
    if (iVar2 == 0) {
      __s1 = "";
    }
    __format = 
    "Error: %s/%s is referred from the device table also exists in the UBIFS root directory at host, but the file type is different\n"
    ;
  }
  fprintf(__stream,__format,__s1,param6);
  return 0xffffffff;
}

