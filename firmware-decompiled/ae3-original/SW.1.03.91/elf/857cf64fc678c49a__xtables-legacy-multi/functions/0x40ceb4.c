// 功能：功能未能确认；可见对 xtables_find_match、xtables_calloc 的调用。
// rea decompile_all
// name: FUN_0040ceb4
// address: 0x40ceb4
// body: available
// range: 0x40ceb4-0x40cfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ceb4(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined2 *puVar4;
  char *pcVar5;
  code *pcVar6;
  long lVar7;
  
  lVar7 = *(long *)(xt_params + 0x20);
  if (*(int *)(param_1 + 0xc0) == 0) goto LAB_0040ceec;
  pcVar6 = *(code **)(xt_params + 0x28);
  pcVar5 = "unexpected ! flag before --match";
  uVar2 = 2;
  while( true ) {
    param_1 = (*pcVar6)(uVar2,pcVar5);
LAB_0040ceec:
    lVar3 = xtables_find_match(optarg,3,param_1 + 0xd0);
    lVar1 = *(long *)(lVar3 + 0x28) + 0x20;
    puVar4 = (undefined2 *)xtables_calloc(1,lVar1);
    pcVar5 = *(char **)(lVar3 + 0x18);
    *(undefined2 **)(lVar3 + 0xb0) = puVar4;
    *puVar4 = (short)lVar1;
    if (pcVar5 == (char *)0x0) {
      strcpy((char *)(puVar4 + 1),*(char **)(lVar3 + 0x10));
    }
    else {
      strcpy((char *)(puVar4 + 1),pcVar5);
      if ((*(byte *)(lVar3 + 0x21) & 1) == 0) {
        fprintf(stderr,
                "Notice: the %s match is converted into %s match in rule listing and saving.\n",
                *(char **)(lVar3 + 0x10),*(char **)(lVar3 + 0x18));
      }
    }
    *(undefined1 *)(*(long *)(lVar3 + 0xb0) + 0x1f) = *(undefined1 *)(lVar3 + 0x20);
    FUN_0040c318(lVar3);
    if (*(long *)(lVar3 + 8) == lVar3) {
      return;
    }
    if (*(long *)(lVar3 + 0x88) == 0) {
      if (*(long *)(lVar3 + 0x70) != 0) {
        lVar7 = xtables_merge_options
                          (*(undefined8 *)(xt_params + 0x18),lVar7,*(long *)(lVar3 + 0x70),
                           lVar3 + 0xa8);
      }
    }
    else {
      lVar7 = xtables_options_xfrm
                        (*(undefined8 *)(xt_params + 0x18),lVar7,*(long *)(lVar3 + 0x88),
                         lVar3 + 0xa8);
    }
    if (lVar7 != 0) break;
    pcVar5 = "can\'t alloc memory!";
    pcVar6 = *(code **)(xt_params + 0x28);
    uVar2 = 1;
  }
  *(long *)(xt_params + 0x20) = lVar7;
  return;
}

