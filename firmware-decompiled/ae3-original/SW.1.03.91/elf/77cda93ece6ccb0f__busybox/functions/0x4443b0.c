// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_004443b0
// address: 0x4443b0
// body: available
// range: 0x4443b0-0x4444e3 inclusive
// range: 0x4444e8-0x44451b inclusive
// range: 0x444520-0x444543 inclusive
// range: 0x444548-0x4445d3 inclusive
// range: 0x4445d8-0x44461f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004443b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 *param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong local_10;
  code *local_8;
  
  if (DAT_00529d50 < 1) {
    if (DAT_00529d50 != 0) goto joined_r0x00444558;
  }
  else {
    DAT_00529d50 = DAT_00529d50 + 1;
    if (DAT_00529d50 < 0x65) goto joined_r0x00444558;
    DAT_00529d50 = 0;
  }
  if ((DAT_00529d12 == '\0') &&
     (iVar2 = FUN_0046b040(param_1,param_2,param_3,param_4,param_5), -1 < iVar2)) {
    return iVar2;
  }
joined_r0x00444558:
  if (DAT_00527ce0 == '\0') {
    uVar1 = FUN_0046a450(&local_10,"getgrnam_r",0,&local_8);
    if (uVar1 == 0) {
      DAT_00527cf0 = (ulong)local_8 ^ DAT_00525058;
      DAT_00527ce8 = local_10 ^ DAT_00525058;
    }
    else {
      DAT_00527ce8 = ~DAT_00525058;
    }
    DataMemoryBarrier(2,3);
    DAT_00527ce0 = '\x01';
  }
  else {
    local_10 = DAT_00527ce8 ^ DAT_00525058;
    local_8 = (code *)(DAT_00527cf0 ^ DAT_00525058);
    uVar1 = (uint)(local_10 == 0xffffffffffffffff);
  }
  if (uVar1 == 0) {
    lVar3 = tpidr_el0;
    do {
      FUN_0046fd28(local_8);
      uVar1 = (*local_8)(param_1,param_2,param_3,param_4,(undefined *)0x80 + lVar3);
      if ((uVar1 == 0xfffffffe) && (*(int *)((undefined *)0x80 + lVar3) == 0x22)) {
        *param_5 = 0;
        return 0x22;
      }
      iVar2 = FUN_004696b0(&local_10,"getgrnam_r",0,&local_8,uVar1,0);
    } while (iVar2 == 0);
    if (uVar1 == 1) {
      *param_5 = param_2;
      *(undefined4 *)((undefined *)0x80 + lVar3) = 0;
      return 0;
    }
    *param_5 = 0;
    if (uVar1 < 2) {
      *(undefined4 *)((undefined *)0x80 + lVar3) = 0;
      return 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
    lVar3 = tpidr_el0;
    *param_5 = 0;
  }
  if ((*(int *)((undefined *)0x80 + lVar3) == 0x22) && (uVar1 != 0xfffffffe)) {
    *(undefined4 *)((undefined *)0x80 + lVar3) = 0x16;
    return 0x16;
  }
  return *(int *)((undefined *)0x80 + lVar3);
}

