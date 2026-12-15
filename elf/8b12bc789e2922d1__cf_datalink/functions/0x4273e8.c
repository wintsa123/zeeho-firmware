// 功能：功能未能确认；可见将 200 写入 param_2 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_004273e8
// address: 0x4273e8
// body: available
// range: 0x4273e8-0x4275ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004273e8(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined1 uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  plVar7 = *(long **)(param_1 + 0x210);
  plVar9 = *(long **)(param_1 + 0x218);
  if (plVar9 == plVar7) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0x20);
  if (99 < iVar1 - 200U) {
    return 0;
  }
  lVar4 = *(long *)(param_2 + 0x130);
  if ((*(long *)(param_2 + 0xc0) == 0) && (*(long *)(param_2 + 0x148) != 0)) {
    if (lVar4 == 0) {
      *(long **)(param_1 + 0x218) = plVar7;
      if (iVar1 == 0xce) {
        *(undefined4 *)(param_2 + 0x20) = 200;
        return 0;
      }
      return 0;
    }
  }
  else {
    lVar10 = *(long *)(param_2 + 0xc0);
    if (lVar4 == 0) goto LAB_0042745c;
  }
  lVar10 = lVar4;
LAB_0042745c:
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = 0;
  if ((ulong)((long)plVar9 - (long)plVar7 >> 4) < 0x401) {
    lVar4 = lVar10 + -1;
    uVar11 = 0;
    do {
      lVar6 = *plVar7;
      lVar5 = plVar7[1];
      if (lVar6 != -1) {
        bVar2 = lVar5 == -1 || lVar10 <= lVar5;
LAB_004274e4:
        if (bVar2) {
          plVar7[1] = lVar4;
        }
        if (-1 < lVar6) goto LAB_004274f4;
LAB_004275a8:
        if (local_18 == (long *)0x0) goto LAB_00427474;
        uVar8 = 1;
        goto LAB_004275b0;
      }
      if (lVar5 != -1) {
        bVar2 = lVar10 == 0;
        lVar6 = lVar10 - lVar5;
        *plVar7 = lVar6;
        plVar7[1] = lVar4;
        goto LAB_004274e4;
      }
      lVar6 = 0;
      *plVar7 = 0;
      plVar7[1] = lVar4;
LAB_004274f4:
      lVar5 = plVar7[1];
      if (lVar10 <= lVar5 || lVar5 < lVar6) goto LAB_004275a8;
      if (local_10 != local_18) {
        plVar3 = local_18;
        do {
          if ((*plVar3 <= lVar5) && (lVar6 <= plVar3[1])) {
            uVar11 = uVar11 + 1;
            if (2 < uVar11) goto LAB_004275a8;
            break;
          }
          plVar3 = plVar3 + 2;
        } while (local_10 != plVar3);
      }
                    /* try { // try from 0042754c to 00427567 has its CatchHandler @ 004275f0 */
      FUN_0040fb90(&local_18,plVar7,plVar7 + 1);
      plVar7 = plVar7 + 2;
    } while (plVar9 != plVar7);
    FUN_00427100(param_1 + 0x210,lVar10);
    uVar8 = 0;
    if (local_18 != (long *)0x0) {
LAB_004275b0:
      operator_delete(local_18);
    }
  }
  else {
LAB_00427474:
    uVar8 = 1;
  }
  return uVar8;
}

