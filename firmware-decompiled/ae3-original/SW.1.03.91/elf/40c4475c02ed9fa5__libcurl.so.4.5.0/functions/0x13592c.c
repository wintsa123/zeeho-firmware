// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_0013592c
// address: 0x13592c
// body: available
// range: 0x13592c-0x135d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013592c(long *param_1,long *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_28 = 0;
  lVar7 = *param_2;
  if ((int)param_2[0x2f] == 2) {
    lVar4 = 0x18;
    if (*(int *)((long)param_2 + 0x25c) == -1) {
      lVar4 = 0;
    }
    if (*(int *)((long)param_2 + lVar4 + 0x2c0) == 2) goto LAB_00135a04;
    lVar4 = param_2[0x2c];
LAB_0013597c:
    lVar3 = 0x18;
    if (*(int *)((long)param_2 + 0x25c) == -1) {
      lVar3 = 0;
    }
    if (*(int *)((long)param_2 + lVar3 + 0x2c0) == 2) goto LAB_00135a10;
    lVar3 = param_2[0x32];
  }
  else {
LAB_00135a04:
    lVar4 = param_2[0x1a];
    if ((int)param_2[0x2f] == 2) goto LAB_0013597c;
LAB_00135a10:
    lVar3 = (long)(int)param_2[0x33];
  }
  lVar5 = *(long *)(lVar7 + 0xde8);
  local_20 = 0;
  uStack_18 = 0;
  if (lVar5 == 0) {
    lVar5 = *(long *)*param_1;
  }
  iVar1 = (int)param_1[1];
  local_8 = 0;
  *param_4 = 1;
  if (iVar1 == 0x10) {
    iVar1 = 0x43;
    if (*(int *)(*param_1 + 0xc) == param_3) {
      iVar1 = 0;
    }
    *param_4 = 2;
    *(undefined4 *)(param_1 + 1) = 0;
    return iVar1;
  }
  if ((1 < iVar1 - 0xeU) && (*(int *)(*param_1 + 8) != param_3)) {
LAB_00135a34:
    *param_4 = 2;
    *(undefined4 *)(param_1 + 1) = 0;
    return 0x43;
  }
  switch(iVar1) {
  case 0:
    *param_4 = 2;
    return 0;
  case 1:
    iVar1 = FUN_00140dd8(lVar7,param_2[0x42],param_2[0x43],&local_28,&local_8);
    goto LAB_00135b9c;
  case 2:
    uVar6 = 3;
    iVar1 = FUN_00140f00(lVar7,param_2[0x42],&local_28,&local_8);
    break;
  case 3:
    iVar1 = FUN_00140f00(lVar7,param_2[0x43],&local_28,&local_8);
    goto LAB_00135b9c;
  case 4:
    iVar1 = thunk_FUN_00140f00(lVar7,param_2[0x42],&local_28,&local_8);
    goto LAB_00135b9c;
  case 5:
    (**(code **)(*param_1 + 0x28))(*(undefined8 *)(lVar7 + 0x1110),&local_10);
    iVar1 = FUN_00140f9c(local_10,&local_20,&uStack_18);
    if (iVar1 == 0) {
      iVar1 = FUN_00141004(lVar7,local_20,param_2[0x42],param_2[0x43],&local_28,&local_8);
    }
    (*(code *)PTR_free_00161b20)(local_20);
    goto LAB_00135b9c;
  case 6:
    (**(code **)(*param_1 + 0x28))(*(undefined8 *)(lVar7 + 0x1110),&local_10);
    uVar6 = 7;
    iVar1 = FUN_00141880(lVar7,local_10,param_2[0x42],param_2[0x43],lVar5,&local_28,&local_8);
    break;
  case 7:
    puVar2 = &DAT_0014e745;
    goto LAB_00135bf8;
  case 8:
    uVar6 = 9;
    iVar1 = FUN_00142690(lVar7,param_2[0x42],param_2[0x43],lVar5,lVar4,param_2 + 0x96,&local_28,
                         &local_8);
    break;
  case 9:
    (**(code **)(*param_1 + 0x28))(*(undefined8 *)(lVar7 + 0x1110),&local_10);
    iVar1 = FUN_001424c0(lVar7,local_10,param_2 + 0x96);
    if (iVar1 == 0) {
      iVar1 = FUN_00142770(lVar7,param_2[0x42],param_2[0x43],param_2 + 0x96,&local_28,&local_8);
    }
LAB_00135b9c:
    uVar6 = 0x10;
    break;
  default:
    iVar1 = 1;
    FUN_00113d60(lVar7,"Unsupported SASL authentication mechanism");
    goto LAB_00135d5c;
  case 0xd:
    if (*(int *)((long)param_1 + 0x14) != 0x100) {
      iVar1 = FUN_00142cec(lVar7,param_2[0x42],0,0,param_2[0x45],&local_28,&local_8);
      goto LAB_00135b9c;
    }
    uVar6 = 0xe;
    iVar1 = FUN_00142cec(lVar7,param_2[0x42],lVar4,lVar3,param_2[0x45],&local_28,&local_8);
    break;
  case 0xe:
    if (*(int *)(*param_1 + 0xc) == param_3) {
      *param_4 = 2;
      *(undefined4 *)(param_1 + 1) = 0;
      return 0;
    }
    if (*(int *)(*param_1 + 8) != param_3) goto LAB_00135a34;
    puVar2 = &DAT_0014d949;
LAB_00135bf8:
    local_28 = (*(code *)PTR_strdup_00161b30)(puVar2);
    if (local_28 != 0) {
      uVar6 = 0x10;
      goto LAB_00135d74;
    }
    iVar1 = 0x1b;
    goto LAB_00135d5c;
  case 0xf:
    *(uint *)((long)param_1 + 0xc) =
         *(uint *)((long)param_1 + 0xc) ^ *(uint *)((long)param_1 + 0x14);
    iVar1 = FUN_0013550c(param_1,param_2,*(undefined1 *)((long)param_1 + 0x1a),param_4);
    uVar6 = (undefined4)param_1[1];
  }
  if (iVar1 == 0) {
    if (local_28 != 0) {
LAB_00135d74:
      iVar1 = (**(code **)(*param_1 + 0x20))(param_2,local_28);
    }
  }
  else if (iVar1 == 0x3d) {
    uVar6 = 0xf;
    iVar1 = (**(code **)(*param_1 + 0x20))(param_2,&DAT_0014ce93);
  }
  else {
LAB_00135d5c:
    uVar6 = 0;
    *param_4 = 2;
  }
  (*(code *)PTR_free_00161b20)(local_28);
  *(undefined4 *)(param_1 + 1) = uVar6;
  return iVar1;
}

