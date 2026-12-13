// 功能：功能未能确认；函数体调用了 FUN_0011e408。
// rea decompile_all
// name: FUN_0011e500
// address: 0x11e500
// body: available
// range: 0x11e500-0x11e653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e500(long param_1,ulong *param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  int extraout_w8;
  long extraout_x9;
  ulong uVar9;
  ulong extraout_x11;
  undefined8 uVar10;
  undefined8 extraout_x12;
  int *piVar11;
  int *extraout_x13;
  int extraout_w14;
  int extraout_w15;
  int local_4;
  
  uVar9 = (ulong)(uint)(int)param_3;
  iVar2 = *(int *)(param_1 + 0x14);
  piVar11 = &local_4;
  uVar7 = 0;
  plVar6 = *(long **)(param_1 + 0x20);
  uVar10 = 0x82;
  uVar8 = ~(*param_2 | param_2[1]);
  do {
    if ((iVar2 < 1) || ((*(ushort *)((long)plVar6 + 0x12) >> 1 & 1) != 0)) {
      iVar2 = (int)uVar9 - (int)uVar7;
      if (iVar2 < *(short *)((long)param_2 + 0x16)) {
        *(short *)((long)param_2 + 0x16) = (short)iVar2;
      }
      return;
    }
    if (((plVar6[7] & param_2[1]) != 0) && ((plVar6[7] & uVar8) == 0)) {
      lVar3 = (long)(int)(*(ushort *)((long)param_2 + 0x2c) - 1);
      for (lVar4 = lVar3 << 3; lVar4 != (lVar3 - (ulong)*(ushort *)((long)param_2 + 0x2c)) * 8;
          lVar4 = lVar4 + -8) {
        plVar5 = *(long **)(param_2[7] + lVar4);
        if (plVar5 != (long *)0x0) {
          if (plVar6 == plVar5) goto LAB_0011e5b8;
          uVar1 = *(uint *)(plVar5 + 3);
          if ((-1 < (int)uVar1) &&
             (plVar6 == (long *)(*(long *)(param_1 + 0x20) +
                                (-(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6)))
             ) goto LAB_0011e5b8;
        }
      }
      if ((short)plVar6[2] < 1) {
        *(short *)((long)param_2 + 0x16) = *(short *)((long)param_2 + 0x16) + (short)plVar6[2];
      }
      else {
        *(short *)((long)param_2 + 0x16) = *(short *)((long)param_2 + 0x16) + -1;
        if (((uint)uVar10 & (uint)*(ushort *)((long)plVar6 + 0x14)) != 0) {
          iVar2 = FUN_0011e408(*(undefined8 *)(*plVar6 + 0x18),piVar11);
          if ((iVar2 == 0) || (2 < local_4 + 1U)) {
            local_4 = extraout_w14;
          }
          else {
            local_4 = extraout_w15;
          }
          param_1 = extraout_x9;
          uVar9 = extraout_x11;
          uVar10 = extraout_x12;
          piVar11 = extraout_x13;
          iVar2 = extraout_w8;
          if ((int)uVar7 < local_4) {
            uVar7 = (ulong)(uint)(int)(short)local_4;
          }
        }
      }
    }
LAB_0011e5b8:
    iVar2 = iVar2 + -1;
    plVar6 = plVar6 + 8;
  } while( true );
}

