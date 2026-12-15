// 功能：功能未能确认；可见对 fgetc 的调用。
// rea decompile_all
// name: FUN_0040ac8c
// address: 0x40ac8c
// body: available
// range: 0x40ac8c-0x40af13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ac8c(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  while( true ) {
    *(undefined4 *)(param_1 + 3) = 0;
    uVar1 = *(uint *)((long)param_1 + 0x2c);
    uVar2 = *(uint *)(param_1 + 6);
    uVar5 = fgetc((FILE *)param_1[1]);
    if ((uVar5 == 0xffffffff) || (DAT_00433d38 != 0)) {
      *(undefined4 *)(param_1 + 5) = 0xffffffff;
      return 0;
    }
    if (uVar5 == 0x22) break;
    if (((uVar5 & 0xff) != 0xef) || (*(int *)((long)param_1 + 0x24) != 0)) goto LAB_0040aeb8;
    FUN_0040ac20(param_1,uVar5);
    uVar5 = fgetc((FILE *)param_1[1]);
    if ((uVar5 & 0xff) != 0xbb) goto LAB_0040aeb8;
    FUN_0040ac20(param_1,uVar5);
    uVar5 = fgetc((FILE *)param_1[1]);
    if ((uVar5 & 0xff) != 0xbf) goto LAB_0040aeb8;
    *(undefined4 *)(param_1 + 3) = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 1;
  }
  iVar3 = *(int *)(param_1 + 4);
  uVar7 = 0;
  uVar5 = 0;
  while( true ) {
    uVar6 = fgetc((FILE *)param_1[1]);
    if (uVar2 == uVar6) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    if ((uVar6 != 0x22) || (uVar5 != 0x22)) break;
    uVar6 = 0;
LAB_0040add8:
    uVar5 = uVar6;
  }
  bVar4 = uVar5 == 0x22;
  if (((uVar2 == uVar6 || uVar1 == uVar6) && bVar4) ||
     ((uVar2 == uVar6 && uVar5 == 0xd && (uVar7 == 0x22)))) {
LAB_0040ad94:
    do {
      iVar3 = *(int *)(param_1 + 3);
      *(int *)(param_1 + 3) = iVar3 + -1;
    } while (*(char *)(param_1[2] + (long)(iVar3 + -1)) != '\"');
  }
  else {
    if (bVar4 && uVar6 == 0xffffffff) {
      uVar6 = 0xffffffff;
      goto LAB_0040ad94;
    }
    if (bVar4 && uVar6 != 0xd) {
      fprintf(stderr,"%s:%d: unescaped %c character\n",(char *)*param_1,*(int *)(param_1 + 4),'\"');
    }
    if (uVar6 != 0xffffffff) {
      FUN_0040ac20(param_1,uVar6);
      uVar7 = uVar5;
      goto LAB_0040add8;
    }
    fprintf(stderr,"%s:%d: unterminated %c-quoted field\n",(char *)*param_1,iVar3,'\"');
  }
  *(uint *)(param_1 + 5) = uVar6;
LAB_0040adb4:
  if (param_1[2] != 0) {
    *(undefined1 *)(param_1[2] + (long)*(int *)(param_1 + 3)) = 0;
  }
  *(undefined4 *)((long)param_1 + 0x24) = 1;
  return param_1[2];
LAB_0040aeb8:
  if (uVar5 == uVar1 || uVar5 == 0xffffffff) goto LAB_0040af04;
  if (uVar5 == uVar2) goto LAB_0040aecc;
  FUN_0040ac20(param_1,uVar5);
  uVar5 = fgetc((FILE *)param_1[1]);
  goto LAB_0040aeb8;
LAB_0040af04:
  if (uVar5 == uVar2) {
LAB_0040aecc:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    iVar3 = *(int *)(param_1 + 3);
    if ((0 < iVar3) && (*(char *)(param_1[2] + (long)iVar3 + -1) == '\r')) {
      *(int *)(param_1 + 3) = iVar3 + -1;
    }
  }
  *(uint *)(param_1 + 5) = uVar5;
  goto LAB_0040adb4;
}

