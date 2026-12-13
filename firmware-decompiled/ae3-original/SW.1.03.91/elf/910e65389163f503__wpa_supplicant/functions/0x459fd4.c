// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00459fd4
// address: 0x459fd4
// body: available
// range: 0x459fd4-0x45a0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00459fd4(long param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  if (param_1 != 0) {
    pcVar1 = "ForceAuthorized";
    if (*(int *)(param_1 + 0x34) != 1) {
      pcVar1 = "ForceUnauthorized";
    }
    iVar2 = snprintf(param_2,param_3,
                     "dot1xSuppPaeState=%d\ndot1xSuppHeldPeriod=%u\ndot1xSuppAuthPeriod=%u\ndot1xSuppStartPeriod=%u\ndot1xSuppMaxStart=%u\ndot1xSuppSuppControlledPortStatus=%s\ndot1xSuppBackendPaeState=%d\n"
                     ,*(int *)(param_1 + 0x50),*(uint *)(param_1 + 0x68),*(uint *)(param_1 + 0x8c),
                     *(uint *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70),pcVar1 + 5,
                     *(int *)(param_1 + 0x7c));
    if ((-1 < iVar2) && (uVar4 = (ulong)iVar2, uVar4 < param_3)) {
      iVar3 = snprintf(param_2 + uVar4,param_3 - uVar4,
                       "dot1xSuppEapolFramesRx=%u\ndot1xSuppEapolFramesTx=%u\ndot1xSuppEapolStartFramesTx=%u\ndot1xSuppEapolLogoffFramesTx=%u\ndot1xSuppEapolRespFramesTx=%u\ndot1xSuppEapolReqIdFramesRx=%u\ndot1xSuppEapolReqFramesRx=%u\ndot1xSuppInvalidEapolFramesRx=%u\ndot1xSuppEapLengthErrorFramesRx=%u\ndot1xSuppLastEapolFrameVersion=%u\ndot1xSuppLastEapolFrameSource=%02x:%02x:%02x:%02x:%02x:%02x\n"
                       ,*(uint *)(param_1 + 0x90),*(uint *)(param_1 + 0x94),
                       *(uint *)(param_1 + 0x98),*(uint *)(param_1 + 0x9c),*(uint *)(param_1 + 0xa0)
                       ,*(uint *)(param_1 + 0xa4),*(uint *)(param_1 + 0xa8),
                       *(uint *)(param_1 + 0xac),*(uint *)(param_1 + 0xb0),*(uint *)(param_1 + 0xb4)
                       ,(uint)*(byte *)(param_1 + 0xb8),(uint)*(byte *)(param_1 + 0xb9),
                       (uint)*(byte *)(param_1 + 0xba),(uint)*(byte *)(param_1 + 0xbb),
                       (uint)*(byte *)(param_1 + 0xbc),(uint)*(byte *)(param_1 + 0xbd));
      if ((ulong)(long)iVar3 < param_3 - uVar4) {
        return iVar2 + iVar3;
      }
      return iVar2;
    }
  }
  return 0;
}

