// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0033426c
// address: 0x33426c
// body: available
// range: 0x33426c-0x33445f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033426c(long *param_1,long param_2)

{
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar6 = param_1[1];
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x334460);
    (*pcVar3)();
  }
  lVar5 = *(long *)(param_2 + -8);
  lVar4 = *(long *)(*(long *)(lVar5 + 0x80) + 8);
  uVar2 = *(uint *)(lVar4 + 0x74) | *(uint *)(lVar4 + 0x70);
  *(byte *)(lVar6 + 0x1c8) = (byte)uVar2 & 1;
  *(byte *)(lVar6 + 0x1c9) = (byte)(uVar2 >> 1) & 1;
  *(byte *)(lVar6 + 0x1ca) = (byte)(uVar2 >> 4) & 1;
  *(byte *)(lVar6 + 0x1cb) = (byte)(uVar2 >> 2) & 1;
  *(byte *)(lVar6 + 0x1cc) = (byte)(uVar2 >> 3) & 1;
  *(byte *)(lVar6 + 0x1cd) = (byte)(uVar2 >> 5) & 1;
  *(byte *)(lVar6 + 0x1ce) = (byte)(uVar2 >> 6) & 1;
  FUN_00335c8c(lVar6 + 0xc0,lVar5 + 0xc0);
  FUN_00335c8c(lVar6 + 200,lVar5 + 200);
  FUN_00335c8c(lVar6 + 0xd0,lVar5 + 0xd0);
  FUN_00335c8c(lVar6 + 0xd8,lVar5 + 0xd8);
  FUN_00335c8c(lVar6 + 0xe0,lVar5 + 0xe0);
  FUN_00335c8c(lVar6 + 0xe8,lVar5 + 0xe8);
  FUN_00335c8c(lVar6 + 0xf0,lVar5 + 0xf0);
  uVar7 = *(undefined8 *)(lVar5 + 0x1d8);
  *(undefined1 *)(lVar6 + 0x1d0) = *(undefined1 *)(lVar5 + 0x1d0);
  uVar1 = *(undefined1 *)(lVar5 + 0x1e0);
  *(undefined8 *)(lVar6 + 0x1d8) = uVar7;
  uVar7 = *(undefined8 *)(lVar5 + 0x1e8);
  *(undefined1 *)(lVar6 + 0x1e0) = uVar1;
  *(undefined8 *)(lVar6 + 0x1e8) = uVar7;
  *(undefined8 *)(lVar6 + 0x1f0) = *(undefined8 *)(lVar5 + 0x1f0);
  *(undefined8 *)(lVar6 + 0x1f8) = *(undefined8 *)(lVar5 + 0x1f8);
  FUN_00335e30(lVar5 + 0x88,0);
  FUN_00335e30(lVar5 + 0x90,0);
  FUN_00335e30(lVar5 + 0x98,0);
  FUN_00335e30(lVar5 + 0xa0,0);
  FUN_00335e30(lVar5 + 0xa8,0);
  FUN_00335e30(lVar5 + 0xb0,0);
  FUN_00335e30(lVar5 + 0xb8,0);
  FUN_00232258(lVar5 + 0xc0,0);
  FUN_00232258(lVar5 + 200,0);
  FUN_00232258(lVar5 + 0xd0,0);
  FUN_00232258(lVar5 + 0xd8,0);
  FUN_00232258(lVar5 + 0xe0,0);
  FUN_00232258(lVar5 + 0xe8,0);
  FUN_00232258(lVar5 + 0xf0,0);
                    /* WARNING: Could not recover jumptable at 0x00334450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))(param_1);
  return;
}

