// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041c378
// address: 0x41c378
// body: available
// range: 0x41c378-0x41c4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0041c378(long param_1,byte *param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  size_t sVar6;
  char *pcVar7;
  ulong uVar8;
  byte *pbVar9;
  
  uVar8 = *(ulong *)(param_1 + 0x80);
  if ((uVar8 != 0) && (param_2 <= (byte *)(uVar8 - 1))) {
    bVar2 = *param_2;
    bVar4 = bVar2 >> 3;
    uVar3 = (ulong)bVar4;
    if ((uVar3 <= uVar8) && (param_2 = param_2 + 1, param_2 <= (byte *)(uVar8 - uVar3))) {
      cVar1 = bVar4 + 1;
      sVar6 = strlen(param_3);
      pbVar9 = param_2;
      if (bVar2 != 0) {
        pbVar9 = param_2 + uVar3;
        pcVar7 = (char *)FUN_0041c080(param_1,param_2,bVar2);
        snprintf(param_3 + (sVar6 & 0xffffffff),(ulong)(0xa4 - (int)sVar6),", Source %s",pcVar7);
      }
      uVar8 = *(ulong *)(param_1 + 0x80);
      if (uVar8 == 0) {
        return cVar1;
      }
      if ((byte *)(uVar8 - 1) < pbVar9) {
        return cVar1;
      }
      bVar2 = *pbVar9;
      bVar5 = bVar2 >> 3;
      if (uVar8 < bVar5) {
        return cVar1;
      }
      if ((byte *)(uVar8 - bVar5) < pbVar9 + 1) {
        return cVar1;
      }
      cVar1 = bVar4 + 2 + bVar5;
      sVar6 = strlen(param_3);
      if (bVar2 == 0) {
        return cVar1;
      }
      pcVar7 = (char *)FUN_0041c080(param_1,pbVar9 + 1,bVar2);
      snprintf(param_3 + (sVar6 & 0xffffffff),(ulong)(0xa4 - (int)sVar6),", Group %s",pcVar7);
      return cVar1;
    }
  }
  return '\0';
}

