// 功能：功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041c230
// address: 0x41c230
// body: available
// range: 0x41c230-0x41c377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041c230(long param_1,byte *param_2,uint param_3,char *param_4)

{
  char *param6;
  byte bVar1;
  uint uVar2;
  uint param4;
  void *pvVar3;
  char *param3;
  ulong __n;
  ulong uVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = *(ulong *)(param_1 + 0x80);
  if ((uVar4 < 4) || ((byte *)(uVar4 - 4) < param_2)) {
    return -2;
  }
  if (param_3 < 4) {
    return -3;
  }
  bVar1 = *param_2;
  if (0x17 < bVar1) {
    param4 = bVar1 - 0x18;
    if (param4 < 0x81) {
      local_10 = 0;
      uStack_8 = 0;
      uVar2 = bVar1 - 0x11 >> 3;
      __n = (ulong)uVar2;
      if ((uVar4 < __n) || ((byte *)(uVar4 - __n) < param_2 + 4)) {
        return -2;
      }
      pvVar3 = memcpy(&local_10,param_2 + 4,__n);
      if ((param4 & 7) != 0) {
        *(byte *)((long)pvVar3 + (ulong)(uVar2 - 1)) =
             (byte)(0xff00 >> (param4 & 7)) & *(byte *)((long)pvVar3 + (ulong)(uVar2 - 1));
      }
      param3 = (char *)FUN_00411038(param_1,pvVar3);
      param6 = "(BOGUS: Bottom of Stack NOT set!)";
      if ((param_2[3] & 1) != 0) {
        param6 = "(bottom)";
      }
      snprintf(param_4,0xa4,"%s/%d, label:%u %s",param3,param4,
               ((uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3]) >> 4,param6);
      return uVar2 + 4;
    }
  }
  return -1;
}

