// 功能：功能未能确认；可见对 QHashData::firstNode、QQuickParticleData 的调用。
// rea decompile_all
// name: FUN_00124a58
// address: 0x124a58
// body: available
// range: 0x124a58-0x124b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124a58(long param_1)

{
  QHashData *pQVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *local_28;
  QHashData *local_20;
  QHashData *local_18;
  QHashData *pQStack_10;
  uint local_8;
  
  local_20 = *(QHashData **)(param_1 + 0x158);
  FUN_001203c4(local_20 + 0x10);
  if (((byte)local_20[0x28] & 1) == 0) {
    FUN_0012a368(&local_20);
  }
  pQVar1 = local_20;
  local_18 = (QHashData *)QHashData::firstNode(local_20);
  pQStack_10 = pQVar1;
  local_8 = 1;
  while ((local_8 != 0 && (pQStack_10 != local_18))) {
    FUN_001209e0(&local_28,local_18 + 0x10);
    while (local_8 != 0) {
      puVar3 = (undefined8 *)((long)local_28 + local_28[2]);
      puVar2 = (undefined8 *)FUN_00129f9c(&local_28);
      for (; puVar2 != puVar3; puVar3 = puVar3 + 1) {
        if ((QQuickParticleData *)*puVar3 != (QQuickParticleData *)0x0) {
          QQuickParticleData::~QQuickParticleData((QQuickParticleData *)*puVar3);
          operator_delete((void *)*puVar3);
        }
      }
      local_8 = 0;
    }
    FUN_00129fb4(&local_28);
    local_18 = (QHashData *)QHashData::nextNode((Node *)local_18);
    local_8 = local_8 ^ 1;
  }
  FUN_00129f1c(&local_20);
  local_20 = *(QHashData **)(param_1 + 0x158);
  *(undefined8 **)(param_1 + 0x158) = &QHashData::shared_null;
  local_28 = &QHashData::shared_null;
  FUN_00129f1c(&local_20);
  FUN_00129f1c(&local_28);
  return;
}

