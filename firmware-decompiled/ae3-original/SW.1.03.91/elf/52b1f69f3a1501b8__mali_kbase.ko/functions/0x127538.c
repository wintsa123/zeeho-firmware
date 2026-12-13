// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_tlstream_init
// address: 0x127538
// body: available
// range: 0x127538-0x1275c3 inclusive
// range: 0x1275c8-0x12765b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_tlstream_init(undefined2 *param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  ulong *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  _mcount();
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = *(uint *)(&DAT_0013e490 + (param_2 & 0xffffffff) * 0x10);
  if (uVar1 == 1) {
    *(undefined4 *)(param_1 + 0x10046) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x10046) = 0;
  }
  uVar8 = (uint)(uVar1 == 1);
  lVar5 = (param_2 & 0xffffffff) * 0x10;
  iVar3 = *(int *)(&DAT_0013e488 + lVar5);
  bVar4 = (&DAT_0013e494)[lVar5];
  puVar6 = (ulong *)(param_1 + 4);
  uVar2 = *(uint *)(&DAT_0013e48c + lVar5);
  while( true ) {
    *puVar6 = (ulong)((uVar2 & 0x7f) << 0x13 | (uVar1 & 7) << 0x10 | (uint)bVar4 | iVar3 << 0x1a) |
              (ulong)(uVar8 != 0) << 0x38;
    puVar6 = (ulong *)((long)puVar6 + 0x1004);
    if ((ulong *)(param_1 + 0x10044) == puVar6) break;
    uVar8 = *(uint *)(param_1 + 0x10046);
  }
  puVar7 = (undefined4 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 0x1004c) = param_3;
  do {
    while (*(int *)(param_1 + 0x10046) == 0) {
      *puVar7 = 8;
      puVar7 = puVar7 + 0x401;
      if (puVar7 == (undefined4 *)(param_1 + 0x10042)) goto LAB_00127638;
    }
    *puVar7 = 0xc;
    puVar7 = puVar7 + 0x401;
  } while (puVar7 != (undefined4 *)(param_1 + 0x10042));
LAB_00127638:
  *(undefined4 *)(param_1 + 0x10042) = 0;
  *(undefined4 *)(param_1 + 0x10044) = 0;
  return;
}

