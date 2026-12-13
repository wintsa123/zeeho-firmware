// 功能：功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041c8e4
// address: 0x41c8e4
// body: available
// range: 0x41c8e4-0x41ca3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041c8e4(long param_1,byte *param_2,char *param_3)

{
  char *param7;
  byte bVar1;
  uint uVar2;
  uint param5;
  int iVar3;
  char *param3;
  char *param4;
  ulong uVar4;
  ulong __n;
  byte local_18 [24];
  
  uVar4 = *(ulong *)(param_1 + 0x80);
  if (uVar4 == 0) {
    return -2;
  }
  if ((byte *)(uVar4 - 1) < param_2) {
LAB_0041c8f4:
    iVar3 = -2;
  }
  else {
    bVar1 = *param_2;
    if (0x57 < bVar1) {
      param5 = bVar1 - 0x58;
      if (param5 < 0x99) {
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0;
        local_18[3] = 0;
        local_18[4] = 0;
        local_18[5] = 0;
        local_18[6] = 0;
        local_18[7] = 0;
        local_18[8] = 0;
        local_18[9] = 0;
        local_18[10] = 0;
        local_18[0xb] = 0;
        local_18[0xc] = 0;
        local_18[0xd] = 0;
        local_18[0xe] = 0;
        local_18[0xf] = 0;
        local_18[0x10] = 0;
        local_18[0x11] = 0;
        local_18[0x12] = 0;
        uVar2 = bVar1 - 0x51 >> 3;
        __n = (ulong)uVar2;
        if ((__n <= uVar4) && (param_2 + 0xc <= (byte *)(uVar4 - __n))) {
          memcpy(local_18,param_2 + 0xc,__n);
          if ((param5 & 7) != 0) {
            local_18[uVar2 - 1] = (byte)(0xff00 >> (param5 & 7)) & local_18[uVar2 - 1];
          }
          param3 = (char *)FUN_0041c790(param_1,param_2 + 4);
          param4 = (char *)FUN_0041057c(param_1,local_18,__n);
          param7 = "(BOGUS: Bottom of Stack NOT set!)";
          if ((param_2[3] & 1) != 0) {
            param7 = "(bottom)";
          }
          snprintf(param_3,0xa4,"RD: %s, %s/%d, label:%u %s",param3,param4,param5,
                   ((uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3]) >> 4,param7
                  );
          return uVar2 + 0xc;
        }
        goto LAB_0041c8f4;
      }
    }
    iVar3 = -1;
  }
  return iVar3;
}

