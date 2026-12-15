// 功能：功能未能确认；可见对 __printf_chk 的调用。
// rea decompile_all
// name: FUN_00115860
// address: 0x115860
// body: available
// range: 0x115860-0x1159ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115860(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  byte bVar6;
  
  uVar3 = *(uint *)(param_2 + 8);
  iVar4 = *(int *)(param_2 + 0x20) + 1;
  *(int *)(param_2 + 0x20) = iVar4;
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (*(int *)(param_2 + 4) < (int)(iVar4 * uVar3)) {
    memset((void *)(param_2 + 0xa8),0,
           -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
  }
  else {
    iVar4 = FUN_0012e8bc(param_2 + 0x28,1,0x7f,param_1);
    if (iVar4 != 0x7f) {
      FUN_0012b2d0(param_1,"*** Warning : short read (%d != %d).\n",iVar4,0x7f);
    }
    if (*(char *)(param_2 + 0x28) != -0x10) {
      __printf_chk(1,"Error A : %02X\n");
    }
    bVar6 = *(byte *)(param_2 + 0x29);
    if (bVar6 != 0x7e) {
      __printf_chk(1,"Error 1 : %02X\n",bVar6);
    }
    lVar5 = 0;
    do {
      lVar2 = param_2 + lVar5;
      lVar5 = lVar5 + 1;
      bVar6 = *(byte *)(lVar2 + 0x2a) ^ bVar6;
    } while (lVar5 != 0x7b);
    if ((bVar6 & 0x7f) != *(byte *)(param_2 + 0xa5)) {
      FUN_0012b2d0(param_1,"Block %d : checksum is %02X should be %02X\n",
                   *(undefined1 *)(param_2 + 0x2c));
    }
    lVar5 = 0;
    do {
      lVar2 = param_2 + 0x2d + lVar5;
      pbVar1 = (byte *)(param_2 + 0x2d + lVar5);
      iVar4 = (int)lVar5;
      lVar5 = lVar5 + 2;
      *(uint *)(param_2 + (long)(iVar4 >> 1) * 4 + 0xa8) =
           (uint)*pbVar1 * 0x2000000 + (uint)*(byte *)(lVar2 + 1) * 0x40000 + -0x80000000;
    } while (lVar5 != 0x78);
  }
  return 1;
}

