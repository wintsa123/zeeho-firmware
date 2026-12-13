// 功能：功能未能确认；可见对 SUB168、plist_new_array 的调用。
// rea decompile_all
// name: plist_from_bin
// address: 0x19c650
// body: available
// range: 0x19c650-0x19c77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void plist_from_bin(int *param_1,uint param_2,undefined8 *param_3)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  long lVar8;
  int *local_38;
  ulong uStack_30;
  ulong local_28;
  char local_20;
  byte local_1f;
  int *local_18;
  undefined4 local_10;
  long local_8;
  
  if ((((param_2 < 0x28) || (*param_1 != 0x696c7062)) || ((short)param_1[1] != 0x7473)) ||
     (*(short *)((long)param_1 + 6) != 0x3030)) {
    return;
  }
  uStack_30 = (ulong)param_2;
  piVar1 = (int *)((long)param_1 + (uStack_30 - 0x20));
  uVar2 = (*(ulong *)(piVar1 + 2) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(piVar1 + 2) & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  local_28 = uVar2 >> 0x20 | uVar2 << 0x20;
  uVar2 = (*(ulong *)(piVar1 + 6) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(piVar1 + 6) & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  local_1f = *(byte *)((long)piVar1 + 6);
  local_20 = *(char *)((long)piVar1 + 7);
  uVar3 = (*(ulong *)(piVar1 + 4) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(piVar1 + 4) & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar4 = uVar3 >> 0x20;
  if ((((local_1f != 0 && local_20 != '\0') && (local_28 != 0 && (uVar4 | uVar3 << 0x20) < local_28)
       ) && (local_18 = (int *)((long)param_1 + (uVar2 >> 0x20 | uVar2 << 0x20)),
            param_1 + 2 <= local_18 && local_18 < piVar1)) &&
     ((auVar5._8_8_ = 0, auVar5._0_8_ = local_28, auVar6._8_8_ = 0,
      auVar6._0_8_ = CONCAT71(0,local_1f), lVar8 = local_28 * CONCAT71(0,local_1f),
      SUB168(auVar5 * auVar6,8) == 0 &&
      ((-1 < lVar8 && ((int *)((long)local_18 + lVar8) <= piVar1)))))) {
    local_10 = 0;
    local_38 = param_1;
    local_8 = plist_new_array();
    if (local_8 != 0) {
      uVar7 = FUN_0019b638(&local_38,uVar4);
      *param_3 = uVar7;
      plist_free(local_8);
    }
  }
  return;
}

