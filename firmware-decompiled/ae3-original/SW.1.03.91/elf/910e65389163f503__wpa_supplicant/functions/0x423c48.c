// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00423c48
// address: 0x423c48
// body: available
// range: 0x423c48-0x423d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00423c48(long param_1,void *param_2,ulong param_3,undefined8 *param_4,long param_5,
            undefined8 param_6,undefined4 *param_7,undefined8 param_8,undefined8 param_9,
            uint param_10,undefined2 *param_11)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long local_10 [2];
  
  if ((param_3 < 0x41) &&
     ((((param_10 & 0x30000) == 0 || (param_5 != 0)) && (lVar4 = FUN_0041b438(0x90), lVar4 != 0))))
  {
    memcpy((void *)(lVar4 + 0x18),param_2,param_3);
    *(ulong *)(lVar4 + 0x58) = param_3;
    if (param_4 == (undefined8 *)0x0) {
      if ((param_10 != 0x20000) && ((param_10 & 0x30000) == 0)) {
        FUN_00425a14(param_2,param_3,param_7,param_8,lVar4 + 8,param_10);
      }
    }
    else {
      uVar3 = param_4[1];
      *(undefined8 *)(lVar4 + 8) = *param_4;
      *(undefined8 *)(lVar4 + 0x10) = uVar3;
    }
    FUN_0041af0c(local_10);
    uVar1 = *(uint *)(*(long *)(param_1 + 0x10) + 0x400);
    iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x404);
    *(uint *)(lVar4 + 0x68) = param_10;
    *(ulong *)(lVar4 + 0x60) = local_10[0] + (ulong)uVar1;
    *(ulong *)(lVar4 + 0x78) = (ulong)((uVar1 * iVar2) / 100) + local_10[0];
    if (param_11 != (undefined2 *)0x0) {
      *(byte *)(lVar4 + 0x74) = *(byte *)(lVar4 + 0x74) | 1;
      *(undefined2 *)(lVar4 + 0x72) = *param_11;
    }
    *(undefined4 *)(lVar4 + 0x6c) = *param_7;
    *(undefined4 *)(lVar4 + 0x6e) = *(undefined4 *)((long)param_7 + 2);
    *(undefined8 *)(lVar4 + 0x80) = param_9;
    uVar3 = FUN_004239f0(param_1,lVar4);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

