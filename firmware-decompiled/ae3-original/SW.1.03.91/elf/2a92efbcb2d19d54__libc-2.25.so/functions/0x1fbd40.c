// 功能：功能未能确认；可见对 time 的调用。
// rea decompile_all
// name: FUN_001fbd40
// address: 0x1fbd40
// body: available
// range: 0x1fbd40-0x1fbe8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001fbd40(undefined4 param_1,undefined8 param_2,int *param_3,uint *param_4)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  long *plVar9;
  int local_4;
  
  if (*(long *)(param_3 + 2) != -1) {
    iVar8 = 6;
    do {
      local_4 = 0;
      do {
        iVar2 = *param_3;
        if (iVar2 != 0) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_3,0x10);
        if (bVar5) {
          *param_3 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 != 0) {
        local_4 = iVar2;
      }
      if (local_4 == 0) {
        plVar9 = *(long **)(param_3 + 2);
        if (plVar9 != (long *)0xffffffffffffffff) {
          if (plVar9 == (long *)0x0) {
LAB_001fbdd4:
            plVar9 = (long *)FUN_001fba68(param_1,param_2,param_3 + 2);
            if (plVar9 == (long *)0xffffffffffffffff) goto LAB_001fbe7c;
            lVar6 = *plVar9;
          }
          else {
            lVar6 = *plVar9;
            if (*(int *)(lVar6 + 0xc) == 0) {
              lVar6 = *(long *)(lVar6 + 0x10);
              uVar7 = time((time_t *)0x0);
              if (lVar6 + 300U < uVar7) goto LAB_001fbdd4;
              lVar6 = *plVar9;
            }
            if ((ulong)plVar9[4] < (ulong)(long)*(int *)(lVar6 + 0x2c)) goto LAB_001fbdd4;
          }
          uVar3 = *(uint *)(lVar6 + 8);
          *param_4 = uVar3;
          if ((uVar3 & 1) == 0) {
            plVar1 = plVar9 + 3;
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar5) {
                *(int *)plVar1 = (int)*plVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
LAB_001fbe10:
            *param_3 = 0;
            return plVar9;
          }
        }
LAB_001fbe7c:
        plVar9 = (long *)0xffffffffffffffff;
        goto LAB_001fbe10;
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return (long *)0xffffffffffffffff;
}

