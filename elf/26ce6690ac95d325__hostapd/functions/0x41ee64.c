// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041ee64
// address: 0x41ee64
// body: available
// range: 0x41ee64-0x41ef5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041ee64(long param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if (param_1 != 0) {
    uVar3 = FUN_0042e068((*(int *)(param_1 + 0x2e0) == 2) + '\x01',*(undefined4 *)(param_1 + 0x2e4))
    ;
    if ((uint)uVar3 != 0) {
      iVar1 = snprintf(param_2,param_3,
                       "dot11RSNAStatsSTAAddress=%02x:%02x:%02x:%02x:%02x:%02x\ndot11RSNAStatsVersion=1\ndot11RSNAStatsSelectedPairwiseCipher=%02x-%02x-%02x-%d\ndot11RSNAStatsTKIPLocalMICFailures=%u\ndot11RSNAStatsTKIPRemoteMICFailures=%u\n"
                       ,(uint)*(byte *)(param_1 + 0x10),(uint)*(byte *)(param_1 + 0x11),
                       (uint)*(byte *)(param_1 + 0x12),(uint)*(byte *)(param_1 + 0x13),
                       (uint)*(byte *)(param_1 + 0x14),(uint)*(byte *)(param_1 + 0x15),
                       (uint)((ulong)uVar3 >> 0x18) & 0xff,(uint)((ulong)uVar3 >> 0x10) & 0xff,
                       (uint)((ulong)uVar3 >> 8) & 0xff,(uint)uVar3 & 0xff,
                       *(uint *)(param_1 + 0x2f8),*(uint *)(param_1 + 0x2fc));
      uVar4 = (ulong)iVar1;
      if (uVar4 < param_3) {
        iVar2 = snprintf(param_2 + uVar4,param_3 - uVar4,
                         "hostapdWPAPTKState=%d\nhostapdWPAPTKGroupState=%d\n",
                         *(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20));
        if ((-1 < iVar2) && ((ulong)(long)iVar2 < param_3 - uVar4)) {
          uVar4 = (ulong)(uint)(iVar1 + iVar2);
        }
        goto LAB_0041ee80;
      }
    }
  }
  uVar4 = 0;
LAB_0041ee80:
  return uVar4 & 0xffffffff;
}

