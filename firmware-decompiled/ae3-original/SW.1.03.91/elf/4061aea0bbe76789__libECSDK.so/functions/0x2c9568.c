// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: fdevent_set
// address: 0x2c9568
// body: available
// range: 0x2c9568-0x2c966b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* fdevent_set(fdevent*, unsigned int) */

void fdevent_set(fdevent *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar8 = *(ushort *)(param_1 + 0x18);
  uVar1 = param_2 & 0xff;
  if (uVar1 != (uVar8 & 0xff)) {
    if ((uVar8 >> 8 & 1) == 0) {
      uVar9 = uVar8 & 0xff00 | (ushort)uVar1;
      *(ushort *)(param_1 + 0x18) = uVar9;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x10);
      uVar2 = uVar7 + 0x3f;
      if (-1 < (int)uVar7) {
        uVar2 = uVar7;
      }
      iVar3 = (int)uVar2 >> 6;
      uVar2 = uVar7 & 0x3f;
      if (-1 < (int)-uVar7) {
        uVar2 = -(-uVar7 & 0x3f);
      }
      uVar10 = 1L << ((ulong)uVar2 & 0x3f);
      uVar11 = ~uVar10;
      uVar9 = uVar8 & 0xff00 | (ushort)uVar1;
      uVar4 = (&DAT_00540748)[iVar3] | uVar10;
      if ((param_2 & 1) == 0) {
        uVar4 = uVar11 & (&DAT_00540748)[iVar3];
      }
      uVar5 = uVar10 | (&DAT_005407c8)[iVar3];
      if ((param_2 & 2) == 0) {
        uVar5 = uVar11 & (&DAT_005407c8)[iVar3];
      }
      uVar10 = (&DAT_00540848)[iVar3] | uVar10;
      if ((param_2 & 4) == 0) {
        uVar10 = uVar11 & (&DAT_00540848)[iVar3];
      }
      (&DAT_00540748)[iVar3] = uVar4;
      (&DAT_005407c8)[iVar3] = uVar5;
      (&DAT_00540848)[iVar3] = uVar10;
      *(ushort *)(param_1 + 0x18) = uVar9;
    }
    if (((uVar8 >> 9 & 1) != 0) &&
       (uVar1 = (uint)*(ushort *)(param_1 + 0x1a) & (uVar1 ^ 0xffffffff),
       *(short *)(param_1 + 0x1a) = (short)uVar1, uVar1 == 0)) {
      puVar6 = *(undefined8 **)(param_1 + 8);
      *puVar6 = *(undefined8 *)param_1;
      *(undefined8 **)(*(long *)param_1 + 8) = puVar6;
      *(undefined8 *)param_1 = 0;
      *(undefined8 *)(param_1 + 8) = 0;
      *(ushort *)(param_1 + 0x18) = uVar9 & 0xfdff;
    }
  }
  return;
}

