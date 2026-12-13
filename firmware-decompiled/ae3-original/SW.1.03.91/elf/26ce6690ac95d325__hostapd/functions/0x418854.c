// 功能：功能未能确认；检查条件 param_3[2] != 0。
// rea decompile_all
// name: FUN_00418854
// address: 0x418854
// body: available
// range: 0x418854-0x418b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00418854(long param_1,long param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  long *plVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x1b8);
  if (iVar2 == 0) {
    param_3 = (int *)0x0;
  }
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x1c0) == 0) {
    if ((iVar2 != 0) || (*(int *)(param_2 + 0xd0) == 0)) goto LAB_00418ad4;
  }
  else if (*(int *)(param_2 + 0xd0) != 0) {
LAB_00418ad4:
    iVar2 = FUN_00431fd0(param_3,*(undefined8 *)(param_2 + 0xd8));
    if (iVar2 == 0) {
      return 0;
    }
  }
  lVar3 = *(long *)(param_1 + 0x10);
  if (*(int *)(lVar3 + 0x1c0) != 0) {
    plVar6 = *(long **)(lVar3 + 0x3c8);
    iVar2 = 0x1000;
    do {
      plVar4 = plVar6;
      while( true ) {
        if (plVar4 == (long *)0x0) goto LAB_004188ac;
        if (*(int *)(plVar4 + 1) == iVar2) break;
        plVar4 = (long *)*plVar4;
      }
      iVar2 = iVar2 + 1;
    } while( true );
  }
  iVar2 = 0;
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    uVar7 = 0;
    iVar2 = 0;
    plVar6 = (long *)0x0;
    goto LAB_0041895c;
  }
  plVar6 = (long *)0x0;
  for (plVar4 = *(long **)(lVar3 + 0x3c8); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    iVar1 = FUN_00431fd0((long)plVar4 + 0xc,param_3);
    if (iVar1 == 0) {
      iVar2 = *(int *)(plVar4 + 1);
      goto LAB_004189c8;
    }
    if (*(int *)(plVar4 + 1) == -1) {
      plVar6 = plVar4;
    }
  }
  if (plVar6 == (long *)0x0) {
    uVar7 = 0xffffffff;
    pcVar5 = "";
    if (param_3[2] != 0) {
      pcVar5 = "+";
    }
    FUN_00428a48(param_1,param_2 + 0x10,1,1,"missing vlan and wildcard for vlan=%d%s",param_3[1],
                 pcVar5);
    goto LAB_0041895c;
  }
  plVar4 = plVar6;
  if (param_3[2] != 0) {
    iVar2 = 0x1000;
    do {
      plVar6 = (long *)*(long *)(*(long *)(param_1 + 0x10) + 0x3c8);
      while( true ) {
        if (plVar6 == (long *)0x0) goto LAB_004189c8;
        if (*(int *)(plVar6 + 1) == iVar2) break;
        plVar6 = (long *)*plVar6;
      }
      iVar2 = iVar2 + 1;
    } while( true );
  }
  iVar2 = param_3[1];
LAB_004189c8:
  if (*(int *)((long)plVar4 + 8) == -1) {
    plVar6 = (long *)FUN_00431c70(param_1,plVar4,iVar2,param_3);
    if (plVar6 == (long *)0x0) {
      if (param_3 == (int *)0x0) {
        pcVar5 = "";
        iVar2 = -1;
      }
      else {
        iVar2 = param_3[1];
        pcVar5 = "";
        if (param_3[2] != 0) {
          pcVar5 = "+";
        }
      }
      FUN_00428a48(param_1,param_2 + 0x10,1,1,"could not add dynamic VLAN interface for vlan=%d%s",
                   iVar2,pcVar5);
      goto LAB_00418a78;
    }
    pcVar5 = "added new dynamic VLAN interface \'%s\'";
LAB_00418aa4:
    FUN_00428a48(param_1,param_2 + 0x10,1,1,pcVar5,(long)plVar6 + 0x94);
  }
  else {
    plVar6 = plVar4;
    if (0 < *(int *)((long)plVar4 + 0xac)) {
      pcVar5 = "updated existing dynamic VLAN interface \'%s\'";
      *(int *)((long)plVar4 + 0xac) = *(int *)((long)plVar4 + 0xac) + 1;
      goto LAB_00418aa4;
    }
  }
  uVar7 = 0;
LAB_0041895c:
  iVar1 = *(int *)(param_2 + 0xd0);
  lVar3 = (long)plVar6 + 0xc;
  *(int *)(param_2 + 0xd0) = iVar2;
  if (plVar6 == (long *)0x0) {
    lVar3 = 0;
  }
  *(long *)(param_2 + 0xd8) = lVar3;
  if (iVar1 != 0 && iVar2 != iVar1) {
    FUN_00431d94(param_1);
  }
  return uVar7;
LAB_004188ac:
  if (plVar6 == (long *)0x0) goto code_r0x004188b0;
  plVar4 = plVar6;
  if (*(int *)(plVar6 + 1) == -1) goto LAB_004189c8;
  plVar6 = (long *)*plVar6;
  goto LAB_004188ac;
code_r0x004188b0:
  FUN_00428a48(param_1,param_2 + 0x10,1,1,"per_sta_vif missing wildcard");
LAB_00418a78:
  uVar7 = 0xffffffff;
  iVar2 = 0;
  goto LAB_0041895c;
}

