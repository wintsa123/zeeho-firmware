// 功能：功能未能确认。
// rea decompile_all
// name: _dl_call_pltexit
// address: 0x10d320
// body: available
// range: 0x10d320-0x10d44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_call_pltexit(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong local_18;
  undefined8 local_10;
  ulong uStack_8;
  
  lVar4 = ((param_2 & 0xffffffff) / 0x18) * 0x20;
  lVar3 = *(long *)(param_1 + 0x328) + lVar4;
  local_10 = *(undefined8 *)(*(long *)(param_1 + 0x328) + lVar4);
  lVar4 = *(long *)(*(long *)(*(long *)(lVar3 + 8) + 0x68) + 8);
  puVar5 = (ulong *)(*(long *)(*(long *)(*(long *)(lVar3 + 8) + 0x70) + 8) +
                    (ulong)*(uint *)(lVar3 + 0x10) * 0x18);
  local_18 = *puVar5;
  uStack_8 = puVar5[2];
  uVar8 = local_18 & 0xffffffff;
  if (DAT_0012bdd8 != 0) {
    uVar7 = 0;
    lVar9 = DAT_0012bdd0;
    do {
      uVar6 = (uint)uVar7;
      lVar2 = uVar7 * 0x10 + 0x468;
      uVar1 = uVar6 + 1;
      uVar7 = (ulong)uVar1;
      if ((*(code **)(lVar9 + 0x30) != (code *)0x0) &&
         ((2 >> ((uVar6 & 0xf) << 1) & *(uint *)(lVar3 + 0x14)) == 0)) {
        (**(code **)(lVar9 + 0x30))
                  (&local_18,*(undefined4 *)(lVar3 + 0x10),param_1 + lVar2,
                   *(long *)(lVar3 + 8) + lVar2,param_3,param_4,uVar8 + lVar4);
      }
      lVar9 = *(long *)(lVar9 + 0x40);
    } while (uVar1 < DAT_0012bdd8);
  }
  return;
}

