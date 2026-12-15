// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xbc 处的操作。
// rea decompile_all
// name: FUN_00115e30
// address: 0x115e30
// body: available
// range: 0x115e30-0x11604f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115ec4 to 0x115dd0 FUN_00115dd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x115ff0 to 0x1147e0 FUN_001147e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11604c to 0x1149d4 FUN_001149d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115e30(long *param_1,char param_2,uint param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  
  lVar3 = *param_1;
  lVar9 = *(long *)(lVar3 + 0x1e8);
  if (param_3 < 0xd) {
LAB_00115e6c:
    puVar7 = *(undefined8 **)(lVar3 + 0x9d8);
  }
  else if (param_3 < 0xf) {
    puVar7 = *(undefined8 **)(lVar3 + 0x9e8);
  }
  else {
    if (param_3 != 0xf) goto LAB_00115e6c;
    puVar7 = *(undefined8 **)(lVar3 + 0x9e0);
  }
  plVar1 = param_1 + 0xa6;
  if (param_2 == '\0') {
    *(int *)(param_1 + 0xbc) = (int)param_1[0xbc] + 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  if (puVar7 != (undefined8 *)0x0) {
    for (iVar5 = 0; iVar5 < (int)param_1[0xbc]; iVar5 = iVar5 + 1) {
      if (puVar7 == (undefined8 *)0x0) goto LAB_00115e94;
      puVar7 = (undefined8 *)puVar7[1];
    }
    if (puVar7 != (undefined8 *)0x0) {
      pcVar8 = (char *)*puVar7;
      if (*pcVar8 == '*') {
        pcVar8 = pcVar8 + 1;
        *(undefined4 *)((long)param_1 + 0x5e4) = 1;
      }
      else {
        *(undefined4 *)((long)param_1 + 0x5e4) = 0;
      }
      uVar4 = FUN_00131d54(plVar1,"%s",pcVar8);
      if ((int)uVar4 == 0) {
        *(uint *)((long)param_1 + 0x5ec) = param_3;
        return uVar4;
      }
      return uVar4;
    }
  }
LAB_00115e94:
  if (param_3 == 0xe) {
    uVar4 = FUN_001149d4(param_1,0);
    return uVar4;
  }
  if (param_3 == 0xf) {
LAB_00115fc4:
    uVar4 = 0;
  }
  else {
    if (param_3 == 0xd) {
      if (*(int *)(lVar9 + 0x20) != 0) {
        *(undefined4 *)((long)param_1 + 0x5ec) = 0;
        goto LAB_00115fc4;
      }
      if (param_1[0xc1] != -1) {
        FUN_0010c4e0();
        uVar4 = FUN_001147e0(param_1,param_1[0xc1]);
        return uVar4;
      }
      if ((*(byte *)(lVar3 + 0xf24) >> 4 & 1) == 0) {
        uVar4 = FUN_00131d54(plVar1,"SIZE %s",param_1[0xb7]);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar6 = 0x18;
      }
      else {
        uVar4 = FUN_00131d54(plVar1,"RETR %s",param_1[0xb7]);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar6 = 0x20;
      }
    }
    else {
      if (*(char *)((long)param_1 + 0x5c2) != '\0') {
LAB_00115eb4:
        uVar4 = FUN_00115dd0(param_1);
        return uVar4;
      }
      iVar5 = *(int *)(lVar3 + 0xbfc);
      iVar2 = *(int *)(lVar3 + 0xbf8);
      *(undefined4 *)((long)param_1 + 0x5e4) = 0;
      *(uint *)(param_1 + 0xbd) = (uint)(iVar5 == 2);
      if ((iVar2 == 2) && (*(int *)((long)param_1 + 0x5c4) == 0)) goto LAB_00115eb4;
      if (((*(byte *)((long)param_1 + 0x39c) >> 1 & 1) == 0) || (lVar3 = param_1[0xb4], lVar3 == 0))
      {
        if ((int)param_1[0xb6] == 0) goto LAB_00115eb4;
        *(undefined4 *)((long)param_1 + 0x5c4) = 1;
        lVar3 = *(long *)param_1[0xb5];
      }
      else {
        *(undefined4 *)((long)param_1 + 0x5c4) = 0;
      }
      uVar4 = FUN_00131d54(plVar1,"CWD %s",lVar3);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar6 = 0x10;
    }
    *(undefined4 *)((long)param_1 + 0x5ec) = uVar6;
  }
  return uVar4;
}

