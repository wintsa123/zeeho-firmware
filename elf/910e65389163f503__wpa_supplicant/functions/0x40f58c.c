// 功能：功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0040f58c
// address: 0x40f58c
// body: available
// range: 0x40f58c-0x40f767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040f58c(undefined8 *param_1,long param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  void *__s2;
  char *pcVar4;
  void *__s1;
  undefined8 local_8;
  
  iVar1 = strcmp(param_4,"NULL");
  if (iVar1 == 0) {
    if (*(long *)(param_2 + 0x108) == 0) {
      return 1;
    }
    FUN_004161dc(2,"Unset configuration string \'password\'");
    FUN_00415934(*(undefined8 *)(param_2 + 0x108),*(undefined8 *)(param_2 + 0x110));
    *(undefined8 *)(param_2 + 0x108) = 0;
    *(undefined8 *)(param_2 + 0x110) = 0;
    return 0;
  }
  iVar1 = strncmp(param_4,"hash:",5);
  if (iVar1 == 0) {
    sVar3 = strlen(param_4 + 5);
    if (sVar3 == 0x20) {
      __s2 = malloc(0x10);
      if (__s2 == (void *)0x0) {
        return 0xffffffff;
      }
      iVar1 = FUN_00414b54(param_4 + 5,__s2,0x10);
      if (iVar1 == 0) {
        FUN_004162d4(1,*param_1,__s2,0x10);
        __s1 = *(void **)(param_2 + 0x108);
        if ((((__s1 == (void *)0x0) || (*(long *)(param_2 + 0x110) != 0x10)) ||
            (iVar1 = memcmp(__s1,__s2,0x10), iVar1 != 0)) || ((*(uint *)(param_2 + 0x294) & 1) == 0)
           ) {
          FUN_00415934(__s1,*(undefined8 *)(param_2 + 0x110));
          *(void **)(param_2 + 0x108) = __s2;
          *(undefined8 *)(param_2 + 0x110) = 0x10;
          *(uint *)(param_2 + 0x294) = *(uint *)(param_2 + 0x294) & 0xfffffffd | 1;
          return 0;
        }
        FUN_00415934(__s2,0x10);
        return 1;
      }
      free(__s2);
      pcVar4 = "Line %d: Invalid password hash";
    }
    else {
      pcVar4 = "Line %d: Invalid password hash length (expected 32 hex digits)";
    }
  }
  else {
    lVar2 = FUN_004153dc(param_4,&local_8);
    if (lVar2 != 0) {
      FUN_00416330(1,*param_1,lVar2,local_8);
      FUN_00415934(*(undefined8 *)(param_2 + 0x108),*(undefined8 *)(param_2 + 0x110));
      *(long *)(param_2 + 0x108) = lVar2;
      *(undefined8 *)(param_2 + 0x110) = local_8;
      *(uint *)(param_2 + 0x294) = *(uint *)(param_2 + 0x294) & 0xfffffffc;
      return 0;
    }
    pcVar4 = "Line %d: failed to parse password.";
  }
  FUN_004161dc(5,pcVar4,param_3);
  return 0xffffffff;
}

