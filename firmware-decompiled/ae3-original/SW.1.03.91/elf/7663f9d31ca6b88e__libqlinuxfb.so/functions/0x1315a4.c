// 功能：功能未能确认；可见对 FT_List_Find、FT_List_Remove 的调用。
// rea decompile_all
// name: FT_Remove_Module
// address: 0x1315a4
// body: available
// range: 0x1315a4-0x131727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Remove_Module(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != (long *)0x0) {
    puVar5 = (undefined8 *)(param_1 + 0x18);
    puVar1 = puVar5 + *(uint *)(param_1 + 0x14);
    if (puVar5 < puVar1) {
      do {
        plVar6 = (long *)*puVar5;
        if (plVar6 == param_2) {
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) - 1;
          for (; puVar5 < puVar1 + -1; puVar5 = puVar5 + 1) {
            *puVar5 = puVar5[1];
          }
          puVar5 = (undefined8 *)*plVar6;
          puVar2 = (undefined8 *)plVar6[1];
          lVar7 = plVar6[2];
          puVar1[-1] = 0;
          if ((puVar2 != (undefined8 *)0x0) && (plVar6 == (long *)puVar2[0x26])) {
            puVar2[0x26] = 0;
          }
          if ((((uint)*puVar5 >> 1 & 1) != 0) && (puVar2 != (undefined8 *)0x0)) {
            uVar8 = *puVar2;
            lVar3 = FT_List_Find(puVar2 + 0x23,plVar6);
            if (lVar3 != 0) {
              if ((*(int *)(plVar6[3] + 0x48) == 0x6f75746c) && (plVar6[0xd] != 0)) {
                (**(code **)(*(long *)(plVar6[3] + 0x70) + 0x28))();
              }
              FT_List_Remove(puVar2 + 0x23,lVar3);
              FUN_0012d9b8(uVar8,lVar3);
              uVar8 = FUN_0012b2a0(puVar2,0x6f75746c,0);
              puVar2[0x25] = uVar8;
            }
          }
          if ((*(ulong *)*plVar6 & 1) != 0) {
            FT_List_Finalize(plVar6 + 4,FUN_00130494,plVar6[2],plVar6);
          }
          pcVar4 = (code *)puVar5[7];
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(plVar6);
          }
          FUN_0012d9b8(lVar7,plVar6);
          return 0;
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 < puVar1);
      return 0x22;
    }
  }
  return 0x22;
}

