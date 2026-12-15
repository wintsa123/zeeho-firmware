// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0016887c
// address: 0x16887c
// body: available
// range: 0x16887c-0x1689ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016887c(long param_1,char *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  long local_8;
  
  iVar1 = strcmp(param_2,"glyph-to-script-map");
  if (iVar1 == 0) {
    uVar2 = FUN_00168818(*param_3,&local_8,param_1);
    if ((int)uVar2 == 0) {
      param_3[1] = *(undefined8 *)(local_8 + 0x10);
      return uVar2;
    }
    return uVar2;
  }
  iVar1 = strcmp(param_2,"fallback-script");
  if (iVar1 == 0) {
    uVar4 = *(undefined4 *)((&PTR_LAB_001b5298)[*(uint *)(param_1 + 0x18)] + 8);
  }
  else {
    iVar1 = strcmp(param_2,"default-script");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_2,"increase-x-height");
      if (iVar1 == 0) {
        uVar2 = FUN_00168818(*param_3,&local_8,param_1);
        if ((int)uVar2 == 0) {
          *(undefined4 *)(param_3 + 1) = *(undefined4 *)(local_8 + 0x18);
          return uVar2;
        }
        return uVar2;
      }
      iVar1 = strcmp(param_2,"warping");
      if (iVar1 == 0) {
        uVar3 = *(undefined1 *)(param_1 + 0x20);
      }
      else {
        iVar1 = strcmp(param_2,"darkening-parameters");
        if (iVar1 == 0) {
          *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x24);
          *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)(param_1 + 0x28);
          *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)((long)param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x40);
          return 0;
        }
        iVar1 = strcmp(param_2,"no-stem-darkening");
        if (iVar1 != 0) {
          return 0xc;
        }
        uVar3 = *(undefined1 *)(param_1 + 0x21);
      }
      *(undefined1 *)param_3 = uVar3;
      return 0;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
  }
  *(undefined4 *)param_3 = uVar4;
  return 0;
}

