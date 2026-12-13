// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x25 处的操作。
// rea decompile_all
// name: xtables_option_parse
// address: 0x1080bc
// body: available
// range: 0x1080bc-0x1081df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xtables_option_parse(long param_1)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  ulong extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  uVar1 = 1 << (ulong)(*(uint *)((long)puVar7 + 0xc) & 0x1f);
  uVar2 = (ulong)*(uint *)(puVar7 + 3);
  if (((*(uint *)(puVar7 + 3) >> 2 & 1) != 0) && ((uVar1 & *(uint *)(puVar7 + 2)) == 0))
  goto LAB_00108124;
  if ((uVar1 & *(uint *)(param_1 + 0x20)) == 0) goto LAB_00108124;
  uVar4 = *(undefined8 *)(param_1 + 8);
  uVar5 = *puVar7;
  pcVar3 = "%s: option \"--%s\" can only be used once.\n";
  pcVar6 = *(code **)(xt_params + 0x28);
  while( true ) {
    while( true ) {
      (*pcVar6)(2,pcVar3,uVar4,uVar5);
      uVar2 = extraout_x1;
LAB_00108124:
      if ((*(char *)(param_1 + 0x24) == '\0') || ((uVar2 & 1) != 0)) break;
      pcVar3 = "%s: option \"--%s\" cannot be inverted.\n";
      uVar4 = *(undefined8 *)(param_1 + 8);
      uVar5 = *puVar7;
      pcVar6 = *(code **)(xt_params + 0x28);
    }
    uVar1 = *(uint *)(puVar7 + 1);
    if ((uVar1 == 0) || (_optarg != 0)) break;
    pcVar3 = "%s: option \"--%s\" requires an argument.\n";
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar5 = *puVar7;
    pcVar6 = *(code **)(xt_params + 0x28);
  }
  *(undefined1 *)(param_1 + 0x25) = 1;
  if ((uVar1 < 0x16) && (*(code **)(&DAT_0011acc8 + (ulong)uVar1 * 8) != (code *)0x0)) {
    (**(code **)(&DAT_0011acc8 + (ulong)uVar1 * 8))(param_1);
  }
  *(uint *)(param_1 + 0x20) =
       *(uint *)(param_1 + 0x20) | 1 << (ulong)(*(uint *)((long)puVar7 + 0xc) & 0x1f);
  return;
}

