// 功能：功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041d39c
// address: 0x41d39c
// body: available
// range: 0x41d39c-0x41d4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041d39c(long param_1,byte *param_2,int param_3,char *param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  char *param3;
  ulong __n;
  ulong uVar5;
  uint param4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar5 = *(ulong *)(param_1 + 0x80);
  if ((uVar5 == 0) || ((byte *)(uVar5 - 1) < param_2)) {
    return -2;
  }
  if (param_3 == 0) {
    return -3;
  }
  bVar1 = *param_2;
  if (bVar1 < 0x81) {
    param4 = (uint)bVar1;
    local_10 = 0;
    uStack_8 = 0;
    uVar2 = param4 + 7 >> 3;
    __n = (ulong)uVar2;
    if ((uVar5 < __n) || ((byte *)(uVar5 - __n) < param_2 + 1)) {
      iVar3 = -2;
    }
    else if (param_3 - 1U < uVar2) {
      iVar3 = -3;
    }
    else {
      pvVar4 = memcpy(&local_10,param_2 + 1,__n);
      if ((bVar1 & 7) != 0) {
        *(byte *)((long)pvVar4 + (ulong)(uVar2 - 1)) =
             (byte)(0xff00 >> (param4 & 7)) & *(byte *)((long)pvVar4 + (ulong)(uVar2 - 1));
      }
      param3 = (char *)FUN_00411038(param_1,pvVar4);
      snprintf(param_4,(ulong)param_5,"%s/%d",param3,param4);
      iVar3 = uVar2 + 1;
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}

