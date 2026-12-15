// 功能：功能未能确认；可见调用方 QCborStreamReader::_currentStringChunkSize。
// rea decompile_all
// name: FUN_00304344
// address: 0x304344
// body: available
// range: 0x304344-0x3044af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00304344(long param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  byte local_9;
  byte local_8;
  byte bStack_7;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  if ((*(byte *)(param_1 + 0x17) & 0x14) == 0) {
    return 0x107;
  }
  lVar2 = FUN_0030412c(param_1,&local_9,0,1);
  if (lVar2 == 0) {
LAB_003043a0:
    uVar3 = 0x101;
  }
  else {
    if (local_9 == 0xff) {
      return 0x107;
    }
    if ((local_9 & 0xe0) != *(byte *)(param_1 + 0x16)) {
      return 0x104;
    }
    uVar1 = local_9 & 0x1f;
    local_9 = (byte)uVar1;
    if (uVar1 < 0x18) {
      uVar5 = 1;
      *param_3 = (ulong)uVar1;
    }
    else {
      if (0x1b < uVar1) {
        return 0x105;
      }
      lVar2 = *(long *)(param_1 + 8);
      uVar5 = (long)(1 << (ulong)(uVar1 - 0x18 & 0x1f)) + 1;
      if ((ulong)(long)(*(int *)(*(long *)(lVar2 + 8) + 4) - *(int *)(lVar2 + 0x44)) < uVar5)
      goto LAB_003043a0;
      if (uVar1 < 0x1a) {
        if (uVar1 == 0x19) {
          FUN_003040f4(lVar2,&local_8,1,2);
          uVar4 = (ulong)((uint)bStack_7 | (CONCAT11(bStack_7,local_8) & 0xff00ff) << 8);
        }
        else {
          FUN_003040f4(lVar2,&local_8,1);
          uVar4 = (ulong)local_8;
        }
      }
      else if (uVar1 == 0x1a) {
        FUN_003040f4(lVar2,&local_8,1,4);
        uVar1 = CONCAT22(uStack_6,CONCAT11(bStack_7,local_8));
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar4 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
      }
      else {
        FUN_003040f4(lVar2,&local_8,1,8);
        uVar4 = CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(bStack_7,local_8)));
        uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
        uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
        uVar4 = uVar4 >> 0x20 | uVar4 << 0x20;
      }
      *param_3 = uVar4;
    }
    uVar3 = 0;
    *param_2 = uVar5;
  }
  return uVar3;
}

