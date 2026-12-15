// 功能：功能未能确认；可见将 60000 写入 pcVar5 偏移 0x120 处的操作。
// rea decompile_all
// name: FUN_00101e30
// address: 0x101e30
// body: available
// range: 0x101e30-0x101f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101e30(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  uint uVar6;
  ulong uVar7;
  uint *puVar8;
  uint extraout_w8;
  uint extraout_w8_00;
  uint uVar9;
  int extraout_w9;
  int extraout_w9_00;
  int iVar10;
  
  uVar6 = *(uint *)(param_1 + 0x18);
  pcVar5 = *(code **)(param_1 + 8);
  puVar8 = *(uint **)(param_1 + 0x10);
  if ((uVar6 & 3) == 0) {
    (**(code **)(_xt_params + 0x28))(2,"You have to specify --hashlimit");
  }
  if ((uVar6 >> 0xb & 1) == 0) {
    *(uint *)(pcVar5 + 0x120) = *puVar8 * 1000;
  }
  uVar9 = *(uint *)(pcVar5 + 0x110) & 0x20;
  if ((*(uint *)(pcVar5 + 0x110) >> 5 & 1) == 0) {
    if (*(ulong *)(pcVar5 + 0x108) < 0xf4241) goto LAB_00101ef0;
    FUN_00101b60();
  }
  else {
    if ((uVar6 >> 7 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uVar7 = *(ulong *)(pcVar5 + 0x108);
      uVar2 = FUN_00101b14(*(undefined8 *)(pcVar5 + 0x100));
      uVar4 = uVar2;
      iVar10 = extraout_w9;
      uVar9 = extraout_w8;
      if (uVar7 < uVar2) {
        pcVar5 = *(code **)(_xt_params + 0x28);
        uVar2 = (*pcVar5)(2,"burst cannot be smaller than %lub");
        iVar10 = extraout_w9_00;
        uVar9 = extraout_w8_00;
      }
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = (uVar7 & 0xffffffff) / uVar2;
      }
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = uVar7 / uVar2;
      }
      if (uVar7 != uVar1 * uVar4) {
        uVar3 = (ulong)((int)uVar3 + 1);
      }
      if (iVar10 == 0) {
        *(undefined4 *)(pcVar5 + 0x120) = 60000;
      }
    }
    *(ulong *)(pcVar5 + 0x108) = uVar3;
LAB_00101ef0:
    if ((uVar6 >> 0xc & 1) == 0) {
      return;
    }
    if (uVar9 == 0) {
      uVar3 = 0;
      if ((ulong)*puVar8 != 0) {
        uVar3 = *(ulong *)(pcVar5 + 0x100) / (ulong)*puVar8;
      }
      *(ulong *)(pcVar5 + 0x100) = uVar3;
    }
    if (*(int *)(pcVar5 + 0x124) != 0) {
      return;
    }
    if (uVar9 != 0) {
      uVar6 = 1;
      goto LAB_00101f18;
    }
  }
  uVar6 = *puVar8;
LAB_00101f18:
  *(uint *)(pcVar5 + 0x124) = uVar6;
  return;
}

