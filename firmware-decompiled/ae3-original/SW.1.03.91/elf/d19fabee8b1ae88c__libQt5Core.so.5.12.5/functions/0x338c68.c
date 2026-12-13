// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_00338c68
// address: 0x338c68
// body: available
// range: 0x338c68-0x338ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x338e9c to 0x338b04 FUN_00338b04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00338c68(int *param_1,uint param_2,uint param_3,long param_4,uint param_5,long param_6)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  
  if (*param_1 != 0) {
    return (undefined8 *)0x0;
  }
  uVar6 = param_2 & 0xff;
  lVar4 = param_6;
  if (1 < uVar6) {
LAB_00338de0:
    lVar5 = lVar4;
    uVar7 = param_5;
    if (((param_3 >> 6 & 1) != 0) && ((param_5 >> 6 & 1) == 0)) {
      switch(uVar6) {
      case 2:
        uVar6 = 4;
        break;
      case 3:
        uVar6 = 5;
        break;
      case 4:
        uVar6 = 2;
        break;
      case 5:
        uVar6 = 3;
        break;
      case 6:
        uVar6 = 8;
        break;
      case 7:
        uVar6 = 9;
        break;
      case 8:
        uVar6 = 6;
        break;
      case 9:
        uVar6 = 7;
      }
      param_2 = param_2 & 0x1100;
      lVar5 = param_4;
      param_4 = lVar4;
      uVar7 = param_3;
      param_3 = param_5;
    }
    uVar3 = uVar6 << 10;
    if (uVar6 < 2) {
      uVar3 = 0x200;
    }
    iVar1 = FUN_00336c58(param_1,param_2 & 0x100 | 0x62 | uVar3,0,0,param_3,param_4,uVar7,lVar5);
    if (iVar1 == 0) {
      puVar2 = (undefined8 *)FUN_00338b04(param_1,param_2 & 0x1100 | uVar6);
      return puVar2;
    }
    return (undefined8 *)0x0;
  }
  if (((param_3 >> 6 & 1) != 0) && (param_4 == 0)) {
    lVar4 = 0;
    param_4 = param_6;
    param_3 = param_5;
    param_5 = 0x40;
  }
  if (((param_5 >> 6 & 1) == 0) || (lVar4 != 0)) goto LAB_00338de0;
  uVar7 = param_2 << 0x17 & 0x80000000;
  puVar2 = (undefined8 *)FUN_003357a4(param_1,0x20);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar2 = 0;
  puVar2[2] = (long)(int)(param_2 & 0x1000);
  if (*(undefined8 **)(param_1 + 10) == (undefined8 *)0x0) {
    *(undefined8 **)(param_1 + 4) = puVar2;
  }
  else {
    **(undefined8 **)(param_1 + 10) = puVar2;
  }
  *(undefined8 **)(param_1 + 10) = puVar2;
  puVar2[2] = (long)(int)(param_2 & 0x1000 | 0xc);
  if ((param_3 >> 7 & 1) == 0) {
    if ((param_3 >> 6 & 1) == 0) goto LAB_00338d5c;
    iVar1 = FUN_00335a68(param_1,0x1c,param_4);
  }
  else {
    iVar1 = FUN_00335db4(param_1,2 - ((int)~(param_2 << 0x17) >> 0x1f),0x1c,param_3,param_4);
  }
  if (iVar1 != 0) {
    return (undefined8 *)0x0;
  }
  param_3 = 0x1c;
LAB_00338d5c:
  if (uVar6 == 0) {
    uVar7 = uVar7 | 0x1000000;
  }
  iVar1 = FUN_00335944(param_1,(byte)(&DAT_004470c0)[(int)param_3] | 0xc0 | uVar7 ^ 0xb4000000);
  if (iVar1 != 0) {
    return (undefined8 *)0x0;
  }
  iVar1 = FUN_003382cc(param_1);
  if (iVar1 != 0) {
    return (undefined8 *)0x0;
  }
  puVar2[1] = *(undefined8 *)(param_1 + 0x1a);
  iVar1 = FUN_00335944(param_1,0xd61f0120);
  if (iVar1 == 0) {
    return puVar2;
  }
  return (undefined8 *)0x0;
}

