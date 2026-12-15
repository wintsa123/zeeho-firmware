// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002b2d44
// address: 0x2b2d44
// body: available
// range: 0x2b2d44-0x2b2eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002b2d44(undefined4 *param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  
  lVar7 = *(long *)*param_2;
  lVar1 = lVar7 + 8;
  if (*(char *)(lVar7 + 0x99) == '\0') {
    FUN_003582e8();
    FUN_003582ec();
    _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x2b2d88);
    (*pcVar3)();
  }
  lVar9 = *(long *)(lVar7 + 0x78);
  uVar8 = *(uint *)(lVar7 + 0x60);
  *(uint *)(*(long *)(lVar7 + 0x58) + 0x4c) =
       *(uint *)(*(long *)(lVar7 + 0x58) + 0x4c) & (*(uint *)(lVar7 + 0x70) ^ 0xffffffff);
  uVar2 = *(uint *)(lVar7 + 0x80);
  *(uint *)(lVar9 + 0x4c) = *(uint *)(lVar9 + 0x4c) & (*(uint *)(lVar7 + 0x90) ^ 0xffffffff);
  FUN_002b5170(lVar1,0x9b297d4a);
  FUN_002b5170(lVar1,uVar8 & 0x1f | 0x9360fd40);
  FUN_002b5170(lVar1,uVar2 & 0x1f | 0x131f7d40);
  FUN_002b5170(lVar1,0xd3407d4a);
  uVar8 = (uVar8 & 0x1f) << 0x10;
  if (uVar2 == 0x1f) {
    uVar4 = 0x6b2063ff;
  }
  else {
    uVar4 = 0x6b00001f;
    uVar8 = (uVar2 & 0x1f) << 5 | uVar8;
  }
  FUN_002b5170(lVar1,uVar8 | uVar4);
  FUN_002b5170(lVar1,0x54000001);
  uVar5 = FUN_002b53dc(lVar1);
  FUN_002b5170(lVar1,0xd503201f);
  uVar6 = 0x82;
  if (*(char *)(lVar7 + 0x98) != '\0') {
    uVar6 = 0x86;
  }
  *param_1 = uVar5;
  param_1[1] = uVar6;
  param_1[2] = 1;
  FUN_002b6410(*(undefined8 *)*param_2,0x38000,10);
  return;
}

