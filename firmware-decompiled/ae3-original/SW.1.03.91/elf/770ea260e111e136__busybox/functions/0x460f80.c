// 功能：功能未能确认；可见对 getenv 的调用。
// rea decompile_all
// name: FUN_00460f80
// address: 0x460f80
// body: available
// range: 0x460f80-0x46108b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00460f80(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  long local_100;
  long local_f8;
  long local_80;
  long local_78;
  
  uVar3 = FUN_0047c67c(param_2,&DAT_004ab2c5);
  if ((((uVar3 & 1) != 0) && (pcVar4 = getenv("PWD"), pcVar4 != (char *)0x0)) && (*pcVar4 == '/')) {
    pcVar5 = pcVar4;
    while (*pcVar5 != '\0') {
      pcVar7 = pcVar5 + 1;
      if ((*pcVar5 == '/') && (pcVar5[1] == '.')) {
        cVar1 = pcVar5[2];
        pcVar7 = pcVar5 + 2;
        if (cVar1 == '.') {
          cVar1 = pcVar5[3];
          pcVar7 = pcVar5 + 3;
        }
        if (cVar1 == '/' || cVar1 == '\0') goto LAB_00461064;
      }
      pcVar5 = pcVar7;
    }
    iVar2 = FUN_004076b0(pcVar4,&local_100);
    if (((iVar2 == 0) && (iVar2 = FUN_004076b0(&DAT_004a3173,&local_80), iVar2 == 0)) &&
       ((local_f8 == local_78 && (local_100 == local_80)))) {
      puts(pcVar4);
      goto LAB_00461014;
    }
  }
LAB_00461064:
  pcVar4 = (char *)FUN_00486dc0(0);
  if (pcVar4 == (char *)0x0) {
    return 1;
  }
  puts(pcVar4);
  free(pcVar4);
LAB_00461014:
  uVar6 = FUN_00408efc();
  return uVar6;
}

