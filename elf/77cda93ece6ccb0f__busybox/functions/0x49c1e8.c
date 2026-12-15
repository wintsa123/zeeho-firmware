// 功能：功能未能确认；可见对 DAT_00529060 执行掩码为 4 的按位或操作。
// rea decompile_all
// name: FUN_0049c1e8
// address: 0x49c1e8
// body: available
// range: 0x49c1e8-0x49c2fb inclusive
// range: 0x49c300-0x49c36b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0049c1e8(long param_1,ulong param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 **ppuVar4;
  undefined1 **ppuVar3;
  undefined8 uVar5;
  undefined8 local_b8;
  long lStack_b0;
  undefined8 local_a8;
  long local_a0;
  undefined1 *local_98 [16];
  undefined1 *puStack_18;
  undefined4 local_10;
  
  if (param_1 == 0) {
    if (DAT_00528fb0 == 0) {
      return 0;
    }
    iVar1 = FUN_00405430(2,&DAT_00528fb8,0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    DAT_00529060 = DAT_00529060 | 4;
    DAT_00528fb0 = 0;
    uVar5 = FUN_00419a78(0x1b,&DAT_00528fd8,0);
    return uVar5;
  }
  if (DAT_00528fb0 != 0) {
    iVar1 = FUN_00405430(2,&DAT_00528fb8,0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    DAT_00529060 = DAT_00529060 | 4;
    iVar1 = FUN_00419a78(0x1b,&DAT_00528fd8,0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  DAT_00528fa8 = param_2 >> 1;
  local_98[0] = &LAB_0049c190;
  ppuVar3 = &puStack_18;
  do {
    ppuVar4 = ppuVar3 + -1;
    *ppuVar3 = (undefined1 *)0xffffffffffffffff;
    ppuVar3 = ppuVar4;
  } while (local_98 != ppuVar4);
  local_10 = 0x10000004;
  DAT_00528f98 = param_3;
  DAT_00528fa0 = param_4;
  DAT_00528fb0 = param_1;
  iVar1 = FUN_00419a78(0x1b,local_98,&DAT_00528fd8);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  local_a8 = 0;
  iVar2 = FUN_0049c370();
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = 1000000 / iVar2;
  }
  lStack_b0 = (long)iVar1;
  local_b8 = local_a8;
  local_a0 = lStack_b0;
  uVar5 = FUN_00405430(2,&local_b8,&DAT_00528fb8);
  return uVar5;
}

