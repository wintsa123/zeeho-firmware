// 功能：功能未能确认；可见对 xtables_option_parse 的调用。
// rea decompile_all
// name: FUN_001010d0
// address: 0x1010d0
// body: available
// range: 0x1010d0-0x1011b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce7657f6e82255ba056fc73066892bb0ce497425a5e3d402557d0c9c568854fb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001010d0(long param_1)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = *(uint **)(param_1 + 0x18);
  xtables_option_parse();
  switch(*(undefined4 *)(*(long *)(param_1 + 0x10) + 0xc)) {
  case 0:
    *(undefined1 *)((long)puVar4 + 0xe) = 0;
    uVar1 = *(uint *)(param_1 + 0x28);
    uVar3 = *(uint *)(param_1 + 0x2c);
    *puVar4 = uVar1;
    uVar3 = uVar3 | uVar1;
    goto LAB_00101120;
  case 1:
    uVar2 = 1;
    goto LAB_0010117c;
  case 2:
    uVar2 = 2;
LAB_0010117c:
    *(undefined1 *)((long)puVar4 + 0xe) = uVar2;
    break;
  case 3:
    *(undefined1 *)((long)puVar4 + 0xe) = 0;
    uVar3 = *(uint *)(param_1 + 0x28);
    *puVar4 = 0;
    uVar3 = ~uVar3;
    goto LAB_00101120;
  case 4:
    *(undefined1 *)((long)puVar4 + 0xe) = 0;
    uVar3 = *(uint *)(param_1 + 0x28);
    *puVar4 = uVar3;
    goto LAB_00101120;
  case 5:
    *(undefined1 *)((long)puVar4 + 0xe) = 0;
    *puVar4 = *(uint *)(param_1 + 0x28);
    puVar4[1] = 0;
    break;
  case 6:
    *(undefined1 *)(puVar4 + 3) = 0;
    goto LAB_0010119c;
  case 7:
    *(undefined1 *)(puVar4 + 3) = 1;
LAB_0010119c:
    *(undefined1 *)((long)puVar4 + 0xd) = *(undefined1 *)(param_1 + 0x28);
    break;
  case 8:
    *(undefined1 *)((long)puVar4 + 0xe) = 0;
    *puVar4 = *(uint *)(param_1 + 0x28);
    uVar3 = *(uint *)(param_1 + 0x2c);
LAB_00101120:
    puVar4[1] = uVar3;
    break;
  case 0xb:
    uVar3 = *(uint *)(param_1 + 0x28);
    puVar4[1] = uVar3;
    puVar4[2] = uVar3;
  }
  return;
}

