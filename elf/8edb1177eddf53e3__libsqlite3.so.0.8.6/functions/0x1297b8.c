// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_001297b8
// address: 0x1297b8
// body: available
// range: 0x1297b8-0x129947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001297b8(long param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint local_10;
  uint local_c;
  undefined1 auStack_8 [8];
  
  lVar2 = FUN_00114150();
  *(long *)(param_1 + 0x60) = lVar2;
  if (param_3 < (long)((ulong)*(uint *)(param_1 + 0xb8) + lVar2)) {
LAB_001297f0:
    uVar3 = 0x65;
  }
  else {
    if ((param_2 != 0) || (lVar2 != *(long *)(param_1 + 0x68))) {
      uVar3 = FUN_00112b10(*(undefined8 *)(param_1 + 0x50),auStack_8,8,lVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      iVar1 = memcmp(auStack_8,&DAT_001aac40,8);
      if (iVar1 != 0) goto LAB_001297f0;
    }
    uVar3 = FUN_00114074(*(undefined8 *)(param_1 + 0x50),lVar2 + 8,param_4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_00114074(*(undefined8 *)(param_1 + 0x50),lVar2 + 0xc,param_1 + 0x34);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_00114074(*(undefined8 *)(param_1 + 0x50),lVar2 + 0x10,param_5);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (*(long *)(param_1 + 0x60) == 0) {
      uVar3 = FUN_00114074(*(undefined8 *)(param_1 + 0x50),lVar2 + 0x14,&local_c);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_00114074(*(undefined8 *)(param_1 + 0x50),lVar2 + 0x18,&local_10);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (local_10 == 0) {
        local_10 = *(uint *)(param_1 + 0xbc);
      }
      if ((((local_10 < 0x200) || (0xffe0 < local_c - 0x20)) || (0x10000 < local_10)) ||
         (((local_10 - 1 & local_10) != 0 || ((local_c - 1 & local_c) != 0)))) goto LAB_001297f0;
      uVar3 = FUN_00129694(param_1,&local_10,0xffffffff);
      *(uint *)(param_1 + 0xb8) = local_c;
    }
    *(ulong *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + (ulong)*(uint *)(param_1 + 0xb8);
  }
  return uVar3;
}

