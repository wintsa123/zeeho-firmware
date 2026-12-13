// 功能：调用 BtPhoneData::recordListChanged 处理状态变化。
// rea decompile_all
// name: FUN_0061f458
// address: 0x61f458
// body: available
// range: 0x61f458-0x61f58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061f458(BtPhoneData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *local_10;
  uint *local_8;
  
  if (1 < **(uint **)(param_1 + 0x48)) {
    FUN_0060cd50(param_1 + 0x48,(*(uint **)(param_1 + 0x48))[1]);
  }
  puVar2 = *(uint **)(param_1 + 0x48);
  puVar1 = puVar2 + (long)(int)puVar2[2] * 2 + 4;
  if (1 < *puVar2) {
    FUN_0060cd50(param_1 + 0x48,puVar2[1]);
    puVar2 = *(uint **)(param_1 + 0x48);
  }
  puVar2 = puVar2 + (long)(int)puVar2[3] * 2 + 4;
  if (puVar2 != puVar1) {
    iVar3 = (int)((long)puVar2 - (long)puVar1 >> 3);
    local_10 = puVar2;
    local_8 = puVar1;
    FUN_0061c7a0(&local_8,&local_10,(0x1f - (int)LZCOUNT(iVar3)) * 2,0);
    local_10 = puVar1;
    if (iVar3 < 0x11) {
      local_8 = puVar2;
      FUN_0061c0a0(&local_10,&local_8);
      BtPhoneData::recordListChanged(param_1);
      return;
    }
    puVar1 = puVar1 + 0x20;
    local_8 = puVar1;
    FUN_0061c0a0(&local_10,&local_8);
    for (; puVar2 != puVar1; puVar1 = puVar1 + 2) {
      local_8 = puVar1;
      FUN_0061bf50(&local_8);
    }
  }
  BtPhoneData::recordListChanged(param_1);
  return;
}

