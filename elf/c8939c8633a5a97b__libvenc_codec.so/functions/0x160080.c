// 功能：功能未能确认；可见对 getNowUs、h265MorphologyFilter 的调用。
// rea decompile_all
// name: H265UpdateSmartFuntion
// address: 0x160080
// body: available
// range: 0x160080-0x160377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int H265UpdateSmartFuntion(long param_1)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int local_1c;
  long local_18;
  long local_10;
  int local_8;
  int local_4;
  
  lVar6 = *(long *)(param_1 + 0x7650);
  uVar2 = *(uint *)(param_1 + 0x6058);
  local_10 = *(long *)(param_1 + 0x7658);
  local_18 = local_10 + (ulong)uVar2;
  lVar7 = getNowUs();
  local_1c = 0;
  for (local_4 = 0; local_4 < *(int *)(param_1 + 0x6044); local_4 = local_4 + 1) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x6048); local_8 = local_8 + 1) {
      bVar3 = *(byte *)(lVar6 + (ulong)(uint)(local_1c * 2));
      bVar4 = *(byte *)(lVar6 + (ulong)(local_1c * 2 + 1));
      lVar1 = local_10 + 1;
      *(bool *)local_10 = (bVar3 & 0x33) != 0;
      local_10 = local_10 + 2;
      *(bool *)lVar1 = (bVar3 & 0xcc) != 0;
      lVar1 = local_18 + 1;
      *(bool *)local_18 = (bVar4 & 0x33) != 0;
      local_18 = local_18 + 2;
      *(bool *)lVar1 = (bVar4 & 0xcc) != 0;
      local_1c = local_1c + 1;
    }
    local_10 = local_10 + (ulong)uVar2;
    local_18 = local_18 + (ulong)uVar2;
  }
  lVar6 = getNowUs();
  *(long *)(param_1 + 0x76e0) = *(long *)(param_1 + 0x76e0) + (lVar6 - lVar7);
  lVar6 = getNowUs();
  iVar5 = h265MorphologyFilter(param_1);
  if (-1 < iVar5) {
    lVar7 = getNowUs();
    *(long *)(param_1 + 0x76e8) = *(long *)(param_1 + 0x76e8) + (lVar7 - lVar6);
    memset(*(void **)(param_1 + 0x7670),0,(ulong)*(uint *)(param_1 + 0x7678));
    memset(*(void **)(param_1 + 0x7680),0,(ulong)*(uint *)(param_1 + 0x7688));
    lVar6 = getNowUs();
    h265ClusterMb(param_1);
    lVar7 = getNowUs();
    *(long *)(param_1 + 0x76f0) = *(long *)(param_1 + 0x76f0) + (lVar7 - lVar6);
    lVar6 = getNowUs();
    h265RegionClusterMb(param_1);
    lVar7 = getNowUs();
    *(long *)(param_1 + 0x76f8) = *(long *)(param_1 + 0x76f8) + (lVar7 - lVar6);
  }
  return iVar5;
}

