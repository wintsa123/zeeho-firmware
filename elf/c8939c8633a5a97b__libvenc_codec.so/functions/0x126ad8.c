// 功能：功能未能确认；可见对 __EncAdapterMemFlushCache、log10 的调用。
// rea decompile_all
// name: h264UpdateMbInfo
// address: 0x126ad8
// body: available
// range: 0x126ad8-0x126db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint h264UpdateMbInfo(long param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  uint *puVar6;
  long lVar7;
  double dVar8;
  long local_20;
  int local_14;
  int local_10;
  uint local_c;
  byte *local_8;
  
  uVar5 = *(undefined8 *)(param_1 + 0x1660);
  local_10 = 0;
  local_14 = 0;
  local_20 = 0;
  puVar6 = *(uint **)(param_1 + 0x1af8);
  uVar4 = *(int *)(param_1 + 0xf38) * *(int *)(param_1 + 0xf3c);
  *puVar6 = uVar4;
  local_8 = *(byte **)(param_1 + 0x1ae0);
  __EncAdapterMemFlushCache
            (uVar5,*(undefined8 *)(param_1 + 0x1ae0),*(undefined4 *)(param_1 + 0x1ad4));
  for (local_c = 0; local_c < uVar4; local_c = local_c + 1) {
    bVar2 = *local_8;
    bVar3 = local_8[1];
    uVar1 = *(uint *)(local_8 + 2) & 0xffffff;
    local_8 = local_8 + 6;
    *(byte *)(*(long *)(puVar6 + 2) + (ulong)local_c * 0x10) = bVar2;
    *(char *)(*(long *)(puVar6 + 2) + (ulong)local_c * 0x10 + 1) = (char)(bVar3 & 0x3f);
    *(uint *)(*(long *)(puVar6 + 2) + (ulong)local_c * 0x10 + 4) = uVar1;
    if (uVar1 == 0) {
      *(undefined8 *)(*(long *)(puVar6 + 2) + (ulong)local_c * 0x10 + 8) = 0x4058ff5c28f5c28f;
    }
    else {
      lVar7 = *(long *)(puVar6 + 2);
      dVar8 = log10(66585600.0 / (double)uVar1);
      *(double *)(lVar7 + (ulong)local_c * 0x10 + 8) = dVar8 * 10.0;
    }
    local_14 = local_14 + (uint)bVar2;
    local_10 = local_10 + (bVar3 & 0x3f);
    local_20 = local_20 + (ulong)uVar1;
  }
  *(int *)(param_1 + 0x1ae8) = local_14;
  *(int *)(param_1 + 0x1aec) = local_10;
  *(long *)(param_1 + 0x1af0) = local_20;
  __EncAdapterMemFlushCache
            (uVar5,*(undefined8 *)(param_1 + 0x1ae0),*(undefined4 *)(param_1 + 0x1ad4));
  uVar4 = _GLOBAL_LOG_LEVEL;
  if (_GLOBAL_LOG_LEVEL < 3) {
    uVar4 = printf("%s: %s <%s:%u>: frame:%d, sum_mad:%d, sum_qp:%d, sum_sse:%lld\n\n",
                   _BitStreamReset,"cedarc","h264UpdateMbInfo",0x511,*(int *)(param_1 + 0x3e0),
                   *(int *)(param_1 + 0x1ae8),*(int *)(param_1 + 0x1aec),
                   *(longlong *)(param_1 + 0x1af0));
  }
  return uVar4;
}

