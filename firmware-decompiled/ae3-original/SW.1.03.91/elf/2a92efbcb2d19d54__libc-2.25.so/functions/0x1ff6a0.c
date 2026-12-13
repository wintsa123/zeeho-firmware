// 功能：功能未能确认；检查条件 param_3[2] != 0。
// rea decompile_all
// name: _dl_vsym
// address: 0x1ff6a0
// body: available
// range: 0x1ff6a0-0x1ff757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_vsym(undefined8 param_1,undefined8 param_2,byte *param_3,undefined8 param_4)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *local_18;
  uint local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  bVar2 = *param_3;
  local_c = 1;
  local_10 = 0;
  if ((bVar2 != 0) && (local_10 = (uint)bVar2, param_3[1] != 0)) {
    lVar1 = (ulong)param_3[1] + (ulong)bVar2 * 0x10;
    local_10 = (uint)lVar1;
    if (param_3[2] != 0) {
      lVar1 = (ulong)param_3[2] + lVar1 * 0x10;
      local_10 = (uint)lVar1;
      if (param_3[3] != 0) {
        lVar1 = (ulong)param_3[3] + lVar1 * 0x10;
        local_10 = (uint)lVar1;
        if (param_3[4] != 0) {
          uVar3 = (ulong)param_3[4] + lVar1 * 0x10;
          local_10 = (uint)uVar3;
          pbVar4 = param_3 + 5;
          bVar2 = param_3[5];
          while (bVar2 != 0) {
            pbVar4 = pbVar4 + 1;
            uVar3 = (ulong)bVar2 + uVar3 * 0x10;
            uVar3 = uVar3 ^ uVar3 >> 0x18 & 0xf0;
            local_10 = (uint)uVar3;
            bVar2 = *pbVar4;
          }
          local_10 = local_10 & 0xfffffff;
        }
      }
    }
  }
  local_8 = 0;
  local_18 = param_3;
  FUN_001ff2a8(param_1,param_2,param_4,&local_18,0);
  return;
}

