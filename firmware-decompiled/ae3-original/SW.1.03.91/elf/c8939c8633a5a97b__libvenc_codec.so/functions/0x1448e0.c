// 功能：功能未能确认；可见对 __EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: h265Init3dFilter
// address: 0x1448e0
// body: available
// range: 0x1448e0-0x144bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265Init3dFilter(undefined8 *param_1)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ushort uVar5;
  byte local_1;
  
  lVar3 = param_1[0xcd6];
  if (*(int *)((long)param_1 + 0x5fa4) == 0) {
    *(int *)(lVar3 + 0xa8) = (int)param_1[(long)*(int *)(param_1 + 0xcae) + 0xe77];
    *(byte *)((long)param_1 + 0xe6) = *(byte *)((long)param_1 + 0xe6) | 0x40;
  }
  else {
    *(byte *)((long)param_1 + 0xe6) = *(byte *)((long)param_1 + 0xe6) & 0xbf;
  }
  *(int *)(lVar3 + 0xac) = (int)param_1[(long)*(int *)((long)param_1 + 0x6574) + 0xe77];
  local_1 = *(char *)(param_1 + 0xe76) * -0x10 | 0x10U - *(char *)(param_1 + 0xe76);
  if (local_1 < 0xcc) {
    local_1 = 0xcc;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: filte3d_coef:%x\n",_BitStreamReset,"cedarc","h265Init3dFilter",0x1ac,
           (uint)local_1);
  }
  uVar4 = *param_1;
  uVar2 = *(int *)((long)param_1 + 0x606c) * *(int *)((long)param_1 + 0x6044) * 0x30;
  memset((void *)param_1[(long)*(int *)(param_1 + 0xcae) + 0xe7c],(uint)local_1,(ulong)uVar2);
  __EncAdapterMemFlushCache(uVar4,param_1[(long)*(int *)(param_1 + 0xcae) + 0xe7c],uVar2);
  if ((*(byte *)((long)param_1 + 0xe6) & 0x40) != 0) {
    bVar1 = *(byte *)(param_1 + 0xe76);
    if (*(int *)(param_1 + 0xd95) < 0x14) {
      uVar5 = (ushort)bVar1;
    }
    else if (*(int *)(param_1 + 0xd95) < 0x1f) {
      uVar5 = (ushort)bVar1 << 1;
    }
    else {
      uVar5 = (ushort)bVar1 * 3 & 0x1ff;
    }
    *(ushort *)((long)param_1 + 0x740a) = *(ushort *)((long)param_1 + 0x740a) & 0x7f | uVar5 << 7;
  }
  return;
}

