// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_00465f70
// address: 0x465f70
// body: available
// range: 0x465f70-0x466147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00465f70(long param_1,long param_2,int *param_3)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  undefined4 uVar5;
  int iVar6;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (*(int *)(lVar2 + 0x1b8) == 0) {
    param_3 = (int *)0x0;
  }
  if (*(int *)(lVar2 + 0x1c0) != 0) {
    if (*(int *)(param_2 + 0xd0) != 0) {
      return 0;
    }
    plVar4 = *(long **)(lVar2 + 0x370);
    iVar6 = 0x1000;
    do {
      plVar1 = plVar4;
      while( true ) {
        if (plVar1 == (long *)0x0) goto LAB_00465fb8;
        if (*(int *)(plVar1 + 1) == iVar6) break;
        plVar1 = (long *)*plVar1;
      }
      iVar6 = iVar6 + 1;
    } while( true );
  }
  if (*(int *)(lVar2 + 0x1b8) != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0xd0) == 0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    if (*param_3 != 0) {
      plVar4 = *(long **)(lVar2 + 0x370);
      if (plVar4 == (long *)0x0) {
        puVar3 = &DAT_004e7c3f;
        if (param_3[2] == 0) {
          puVar3 = &DAT_005034e4;
        }
        FUN_00416d54(param_1,param_2 + 0x10,1,1,"missing vlan and wildcard for vlan=%d%s",param_3[1]
                     ,puVar3);
        goto LAB_004660a4;
      }
      iVar6 = *(int *)((long)plVar4 + 8);
LAB_00466028:
      if (*(int *)((long)plVar4 + 8) != -1) {
        if (0 < *(int *)((long)plVar4 + 0xac)) {
          *(int *)((long)plVar4 + 0xac) = *(int *)((long)plVar4 + 0xac) + 1;
          FUN_00416d54(param_1,param_2 + 0x10,1,1,"updated existing dynamic VLAN interface \'%s\'",
                       (long)plVar4 + 0x94);
        }
        uVar5 = 0;
        goto LAB_004660f0;
      }
      if (param_3 == (int *)0x0) {
        puVar3 = &DAT_005034e4;
        iVar6 = -1;
      }
      else {
        iVar6 = param_3[1];
        puVar3 = &DAT_004e7c3f;
        if (param_3[2] == 0) {
          puVar3 = &DAT_005034e4;
        }
      }
      FUN_00416d54(param_1,param_2 + 0x10,1,1,"could not add dynamic VLAN interface for vlan=%d%s",
                   iVar6,puVar3);
      uVar5 = 0xffffffff;
    }
  }
  iVar6 = 0;
  plVar4 = (long *)0x0;
LAB_004660f0:
  lVar2 = (long)plVar4 + 0xc;
  if (plVar4 == (long *)0x0) {
    lVar2 = 0;
  }
  *(int *)(param_2 + 0xd0) = iVar6;
  *(long *)(param_2 + 0xd8) = lVar2;
  return uVar5;
LAB_00465fb8:
  if (plVar4 == (long *)0x0) goto code_r0x00465fbc;
  if (*(int *)(plVar4 + 1) == -1) goto LAB_00466028;
  plVar4 = (long *)*plVar4;
  goto LAB_00465fb8;
code_r0x00465fbc:
  FUN_00416d54(param_1,param_2 + 0x10,1,1,"per_sta_vif missing wildcard");
LAB_004660a4:
  iVar6 = 0;
  uVar5 = 0xffffffff;
  goto LAB_004660f0;
}

