// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00434418
// address: 0x434418
// body: available
// range: 0x434418-0x4345f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00434418(undefined8 *param_1,char *param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 local_194;
  undefined1 auStack_190 [400];
  
  *(byte *)((long)param_1 + 0xd34) = *(byte *)((long)param_1 + 0xd34) & 0x3f;
  local_19c = 0;
  uStack_198 = 0;
  plVar7 = *(long **)*param_1;
  *(undefined4 *)(param_1 + 0x1a9) = 0;
  *(undefined8 *)((long)param_1 + 0xdcc) = 0;
  while( true ) {
    if (plVar7 == (long *)0x0) {
      FUN_004161dc(2,"P2P: Interface \'%s\' not found",param_2);
      return 0xffffffff;
    }
    iVar3 = strcmp((char *)((long)plVar7 + 0x54),param_2);
    if (iVar3 == 0) break;
    plVar7 = (long *)plVar7[6];
  }
  lVar8 = plVar7[0x23];
  if (lVar8 == 0) {
    pcVar6 = "P2P: No current SSID to use for invitation";
LAB_004345e8:
    FUN_004161dc(2,pcVar6);
    return 0xffffffff;
  }
  lVar9 = *plVar7;
  iVar3 = *(int *)(lVar8 + 0x3d4);
  *(long **)(lVar9 + 0xd0) = plVar7;
  bVar2 = false;
  if (iVar3 != 0) {
    lVar4 = FUN_00432ee0(plVar7[5],param_3,*(undefined8 *)(lVar8 + 0x18),
                         *(undefined8 *)(lVar8 + 0x20));
    bVar2 = lVar4 != 0;
  }
  if (*(int *)(lVar8 + 0x338) == 3) {
    plVar10 = plVar7 + 9;
    if (param_4 == 0) {
      param_4 = lVar9 + 0xd8;
    }
    uVar1 = *(undefined4 *)(lVar8 + 0x350);
    iVar3 = 1;
  }
  else {
    if (*(uint *)(plVar7 + 0x4d) < 6) {
      pcVar6 = "P2P: Not associated - cannot invite to current group";
      goto LAB_004345e8;
    }
    plVar10 = plVar7 + 0x20;
    if (param_4 == 0) {
      iVar3 = FUN_00427aec((long)plVar7 + 0xc6c);
      param_4 = 0;
      if (iVar3 == 0) {
        param_4 = (long)plVar7 + 0xc6c;
      }
    }
    if (plVar7[0x25] == 0) {
      uVar1 = *(undefined4 *)((long)plVar7 + 0x134);
    }
    else {
      uVar1 = *(undefined4 *)(plVar7[0x25] + 0x68);
    }
    iVar3 = 2;
  }
  *(undefined4 *)(plVar7[5] + 0xc64) = 0xffffffff;
  if (*(int *)(lVar9 + 0x110) != 0) {
    return 0xffffffff;
  }
  if (*(long *)(lVar9 + 0xb8) == 0) {
    return 0xffffffff;
  }
  local_194 = 100;
  uVar5 = FUN_00429750(plVar7,uVar1,&local_19c,&uStack_198,iVar3 == 1,auStack_190,&local_194);
  if ((int)uVar5 == 0) {
    FUN_0042abe0(*plVar7,local_19c);
    uVar5 = FUN_00449950(*(undefined8 *)(*plVar7 + 0xb8),param_3,iVar3,plVar10,
                         *(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20),local_19c,
                         param_4,bVar2,uStack_198,0xffffffff);
    return uVar5;
  }
  return uVar5;
}

