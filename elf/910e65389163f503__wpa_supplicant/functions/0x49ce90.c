// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0049ce90
// address: 0x49ce90
// body: available
// range: 0x49ce90-0x49d08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0049ce90(long param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *__s1;
  char *__s2;
  undefined8 uVar7;
  
  if (*(long *)(param_1 + 0xd0) == 0) {
    return 0xffffffff;
  }
  lVar5 = FUN_0041c854(*(long *)(param_1 + 0xd0),0);
  if (lVar5 == 0) {
    uVar7 = *(undefined8 *)(param_1 + 0xd0);
LAB_0049cec4:
    FUN_0041654c(param_1,5,"Failed to parse the configuration file \'%s\' - exiting",uVar7);
    return 0xffffffff;
  }
  if ((*(long *)(param_1 + 0xd8) != 0) &&
     (lVar6 = FUN_0041c854(*(long *)(param_1 + 0xd8),lVar5), lVar6 == 0)) {
    uVar7 = *(undefined8 *)(param_1 + 0xd8);
    goto LAB_0049cec4;
  }
  __s2 = *(char **)(*(long *)(param_1 + 0xe0) + 0x38);
  *(undefined4 *)(lVar5 + 0x214) = 0xffffffff;
  __s1 = *(char **)(lVar5 + 0x38);
  if ((__s1 != (char *)0x0) == (__s2 != (char *)0x0)) {
    if (__s1 == (char *)0x0) {
      bVar3 = false;
      goto LAB_0049cf60;
    }
    iVar4 = strcmp(__s1,__s2);
    bVar3 = false;
    if (iVar4 == 0) goto LAB_0049cf60;
  }
  if (*(long *)(param_1 + 0x260) != 0) {
    FUN_0048fb90();
    *(undefined8 *)(param_1 + 0x260) = 0;
  }
  bVar3 = true;
LAB_0049cf60:
  FUN_0045b4dc(*(undefined8 *)(param_1 + 600));
  if (*(long *)(param_1 + 0x118) != 0) {
    if (3 < *(uint *)(param_1 + 0x268)) {
      *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
    }
    FUN_0049a8c8(param_1,3);
  }
  uVar1 = *(uint *)(param_1 + 0x150);
  if ((((uVar1 & 0xd42) != 0) || (uVar1 == 0x400000)) || (uVar1 == 0x800000)) {
    FUN_0045b2d4(*(undefined8 *)(param_1 + 600),0);
  }
  FUN_0045a114(*(undefined8 *)(param_1 + 600),0,0);
  FUN_004220e0(*(undefined8 *)(param_1 + 0x250),0);
  FUN_00422978(*(undefined8 *)(param_1 + 0x250),0);
  FUN_004220bc(*(undefined8 *)(param_1 + 0x250),*(undefined4 *)(*(long *)(param_1 + 0xe0) + 0x48));
  FUN_00422ecc(*(undefined8 *)(param_1 + 0x250));
  iVar4 = *(int *)(*(long *)(param_1 + 0xe0) + 0x24);
  FUN_00412140();
  iVar2 = *(int *)(lVar5 + 0x24);
  *(long *)(param_1 + 0xe0) = lVar5;
  if (iVar2 != iVar4) {
    FUN_004128fc(param_1);
  }
  if (bVar3) {
    uVar7 = FUN_0048fb1c(param_1);
    *(undefined8 *)(param_1 + 0x260) = uVar7;
  }
  FUN_0049b7fc(param_1);
  FUN_0049ce34(param_1);
  iVar4 = FUN_004a64dc(param_1);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x10c) = 1;
    FUN_004a66a8(param_1,0,0);
  }
  FUN_0041654c(param_1,2,"Reconfiguration completed");
  return 0;
}

