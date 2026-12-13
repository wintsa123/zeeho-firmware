// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: nettle_ccm_set_nonce
// address: 0x10ed78
// body: available
// range: 0x10ed78-0x10efa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_ccm_set_nonce
               (long param_1,undefined8 param_2,code *UNRECOVERED_JUMPTABLE,undefined8 param_4,
               undefined8 param_5,ulong param_6,undefined8 param_7,int param_8)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  
  lVar2 = param_1 + 0x10;
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0010ec90(lVar2,param_4,param_5,(param_8 + -2) * 4 & 0x38,param_7);
  FUN_0010ec90(param_1,param_4,param_5,0,1);
  if (param_6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0010ee14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2,0x10,lVar2,lVar2);
    return;
  }
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 0x40;
  (*UNRECOVERED_JUMPTABLE)(param_2,0x10,lVar2,lVar2);
  uVar3 = *(uint *)(param_1 + 0x20);
  bVar4 = (byte)(param_6 >> 0x18);
  if (param_6 < 0x100000000) {
    if (param_6 < 0xff00) goto LAB_0010ef04;
    *(byte *)(param_1 + (ulong)uVar3 + 0x10) = ~*(byte *)(param_1 + (ulong)uVar3 + 0x10);
    lVar2 = param_1 + (ulong)(uVar3 + 1);
    *(byte *)(lVar2 + 0x10) = *(byte *)(lVar2 + 0x10) ^ 0xfe;
    lVar2 = param_1 + (ulong)(uVar3 + 2);
    *(byte *)(lVar2 + 0x10) = *(byte *)(lVar2 + 0x10) ^ bVar4;
    uVar1 = uVar3 + 3;
    *(uint *)(param_1 + 0x20) = uVar3 + 4;
  }
  else {
    *(byte *)(param_1 + (ulong)uVar3 + 0x10) = ~*(byte *)(param_1 + (ulong)uVar3 + 0x10);
    lVar2 = param_1 + (ulong)(uVar3 + 1);
    *(byte *)(lVar2 + 0x10) = ~*(byte *)(lVar2 + 0x10);
    lVar2 = param_1 + (ulong)(uVar3 + 2);
    *(byte *)(lVar2 + 0x10) = *(byte *)(lVar2 + 0x10) ^ (byte)(param_6 >> 0x38);
    lVar2 = param_1 + (ulong)(uVar3 + 3);
    *(byte *)(lVar2 + 0x10) = *(byte *)(lVar2 + 0x10) ^ (byte)(param_6 >> 0x30);
    lVar2 = param_1 + (ulong)(uVar3 + 4);
    *(byte *)(lVar2 + 0x10) = *(byte *)(lVar2 + 0x10) ^ (byte)(param_6 >> 0x28);
    lVar2 = param_1 + (ulong)(uVar3 + 5);
    *(byte *)(lVar2 + 0x10) = *(byte *)(lVar2 + 0x10) ^ (byte)(param_6 >> 0x20);
    lVar2 = param_1 + (ulong)(uVar3 + 6);
    *(byte *)(lVar2 + 0x10) = *(byte *)(lVar2 + 0x10) ^ bVar4;
    uVar1 = uVar3 + 7;
    *(uint *)(param_1 + 0x20) = uVar3 + 8;
  }
  *(byte *)(param_1 + (ulong)uVar1 + 0x10) =
       *(byte *)(param_1 + (ulong)uVar1 + 0x10) ^ (byte)(param_6 >> 0x10);
LAB_0010ef04:
  uVar3 = *(uint *)(param_1 + 0x20);
  *(byte *)(param_1 + (ulong)uVar3 + 0x10) =
       *(byte *)(param_1 + (ulong)uVar3 + 0x10) ^ (byte)(param_6 >> 8);
  *(uint *)(param_1 + 0x20) = uVar3 + 2;
  param_1 = param_1 + (ulong)(uVar3 + 1);
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) ^ (byte)param_6;
  return;
}

