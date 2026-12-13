// 功能：功能未能确认；通过 param_1 + 6 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00155050
// address: 0x155050
// body: available
// range: 0x155050-0x15522b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00155050(uint *param_1,ulong param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *local_8;
  
  lVar13 = *(long *)(param_1 + 0x16);
  uVar10 = 4;
  do {
    uVar4 = (**(code **)(param_1 + 6))(&local_8,param_3,param_1);
    plVar3 = local_8;
    if (uVar4 == 0) {
      uVar10 = *param_1;
      uVar5 = param_1[1];
      uVar9 = (ulong)(uVar5 & (uint)param_2);
      lVar13 = *(long *)(param_1 + 4);
      *(short *)(local_8 + 4) = (short)param_1[0x1a];
      *(undefined2 *)((long)local_8 + 0x22) = 0;
      uVar2 = uVar5 * 2 + 1 & param_2;
      if (uVar10 <= uVar9) {
        uVar2 = uVar9;
      }
      local_8[2] = *(long *)(lVar13 + uVar2 * 8);
      local_8[3] = param_2;
      *(long **)(lVar13 + uVar2 * 8) = local_8;
      *(long *)(param_1 + 2) = *(long *)(param_1 + 2) + -1;
      FUN_00154138(param_1);
      lVar12 = *(long *)(param_1 + 0x16);
      lVar13 = *(long *)(lVar12 + 0x10);
      if (lVar13 == 0) {
        *plVar3 = (long)plVar3;
        plVar3[1] = (long)plVar3;
      }
      else {
        puVar7 = *(undefined8 **)(lVar13 + 8);
        *(long **)(lVar13 + 8) = plVar3;
        *puVar7 = plVar3;
        *plVar3 = lVar13;
        plVar3[1] = (long)puVar7;
      }
      pcVar8 = *(code **)(param_1 + 8);
      *(long **)(lVar12 + 0x10) = plVar3;
      *(int *)(lVar12 + 0x28) = *(int *)(lVar12 + 0x28) + 1;
      lVar13 = (*pcVar8)(plVar3,param_1);
      uVar2 = lVar13 + *(long *)(lVar12 + 0x20);
      *(ulong *)(lVar12 + 0x20) = uVar2;
      if (*(ulong *)(lVar12 + 0x18) <= uVar2) {
        lVar13 = *(long *)(lVar12 + 0x10);
        *(short *)((long)plVar3 + 0x22) = *(short *)((long)plVar3 + 0x22) + 1;
        if (lVar13 != 0) {
          lVar6 = *(long *)(lVar13 + 8);
          do {
            if (lVar13 == lVar6) {
              lVar11 = 0;
            }
            else {
              lVar11 = *(long *)(lVar6 + 8);
            }
            if (*(short *)(lVar6 + 0x22) < 1) {
              FUN_001542ac(lVar6,lVar12);
            }
          } while ((lVar11 != 0) &&
                  (lVar6 = lVar11, *(ulong *)(lVar12 + 0x18) < *(ulong *)(lVar12 + 0x20)));
        }
        *(short *)((long)plVar3 + 0x22) = *(short *)((long)plVar3 + 0x22) + -1;
      }
LAB_0015518c:
      *param_4 = local_8;
      return uVar4;
    }
    if (((uVar4 & 0xff) != 0x40) || (uVar5 = FUN_00154388(lVar13,uVar10), uVar5 == 0)) {
      local_8 = (long *)0x0;
      goto LAB_0015518c;
    }
    if (uVar10 == uVar5) {
      uVar5 = uVar10 * 2;
      uVar4 = *(uint *)(lVar13 + 0x28);
      bVar1 = uVar10 <= uVar5;
      uVar10 = uVar4;
      if ((bVar1) && (uVar5 < uVar4)) {
        uVar10 = uVar5;
      }
    }
  } while( true );
}

