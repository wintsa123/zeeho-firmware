// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00133114
// address: 0x133114
// body: available
// range: 0x133114-0x13331f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133114(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  long *plVar7;
  undefined8 *local_10;
  long local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar6 = (undefined4 *)*param_4;
      if ((param_3 == 1) || (param_3 == 3)) {
        param_3 = *(int *)param_4[1];
        goto joined_r0x00133290;
      }
    }
    else {
      if (param_2 == 10) {
        puVar1 = (undefined8 *)param_4[1];
        pcVar5 = (code *)*puVar1;
        if (pcVar5 == FUN_00132a24) {
          if (puVar1[1] == 0) {
            *(undefined4 *)*param_4 = 0;
            return;
          }
          return;
        }
        if (pcVar5 == FUN_00132a38) {
          if (puVar1[1] != 0) {
            return;
          }
          uVar2 = 1;
        }
        else {
          if (pcVar5 != FUN_00132a68) {
            return;
          }
          if (puVar1[1] != 0) {
            return;
          }
          uVar2 = 2;
        }
        *(undefined4 *)*param_4 = uVar2;
        return;
      }
      if (param_2 != 0xb) {
        if (param_2 == 1) {
          plVar7 = (long *)*param_4;
          if (param_3 == 0) {
            *plVar7 = param_1[4];
            return;
          }
          if (param_3 == 1) {
            FUN_0013034c(&local_10,param_1 + 9);
            puVar1 = local_10;
            local_10 = &QListData::shared_null;
            local_8 = *plVar7;
            *plVar7 = (long)puVar1;
            FUN_00120574();
            FUN_00120574(&local_10);
            return;
          }
          return;
        }
        if (param_2 != 2) {
          return;
        }
        param_4 = (undefined8 *)*param_4;
        if (param_3 != 0) {
          if (param_3 != 1) {
            return;
          }
          goto LAB_0013319c;
        }
        uVar4 = *param_4;
        goto LAB_0013318c;
      }
      puVar6 = (undefined4 *)*param_4;
joined_r0x00133290:
      if (param_3 == 0) {
        uVar2 = FUN_0013047c();
        goto LAB_00133208;
      }
    }
    uVar2 = 0xffffffff;
LAB_00133208:
    *puVar6 = uVar2;
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00132a24(param_1);
    break;
  case 1:
    FUN_00132a38(param_1,*(undefined8 *)param_4[1]);
    break;
  case 2:
    FUN_00132a68(param_1,param_4[1]);
    break;
  case 3:
    uVar4 = *(undefined8 *)param_4[1];
LAB_0013318c:
    FUN_00132b0c(param_1,uVar4);
    break;
  case 4:
    param_4 = (undefined8 *)param_4[1];
LAB_0013319c:
    FUN_00132bb0(param_1,param_4);
    break;
  case 5:
    uVar3 = *(undefined1 *)param_4[1];
    goto LAB_001331ac;
  case 6:
    uVar3 = 0;
LAB_001331ac:
    FUN_00132f04(param_1,uVar3);
    break;
  case 7:
    (**(code **)(*param_1 + 0x168))(param_1);
  }
  return;
}

