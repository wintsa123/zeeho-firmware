// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00142288
// address: 0x142288
// body: available
// range: 0x142288-0x14244f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142288(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  code *pcVar7;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar7 = (code *)*puVar1;
      if (pcVar7 == FUN_0014212c) {
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar7 == FUN_00142154) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 1;
      }
      else {
        if (pcVar7 != FUN_00142184) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 2;
      }
      *(undefined4 *)*param_4 = uVar4;
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        uVar3 = *(undefined1 *)(param_1 + 0x88);
      }
      else {
        if (param_3 != 2) {
          if (param_3 == 0) {
            uVar5 = *(undefined8 *)(param_1 + 0x70);
            FUN_001203c4();
            *param_4 = uVar5;
            FUN_001221cc();
            return;
          }
          return;
        }
        uVar3 = *(undefined1 *)(param_1 + 0x89);
      }
      *(undefined1 *)param_4 = uVar3;
      return;
    }
    if (param_2 != 2) {
      return;
    }
    pcVar6 = (char *)*param_4;
    if (param_3 != 1) {
      if (param_3 == 2) {
        cVar2 = *pcVar6;
        goto LAB_00142334;
      }
      if (param_3 != 0) {
        return;
      }
      goto LAB_00142304;
    }
    cVar2 = *pcVar6;
    if (*(char *)(param_1 + 0x88) == cVar2) {
      return;
    }
    *(char *)(param_1 + 0x88) = cVar2;
    goto LAB_001422e0;
  }
  switch(param_3) {
  case 0:
    FUN_0014212c(param_1,param_4[1]);
    break;
  case 1:
    cVar2 = *(char *)param_4[1];
    goto LAB_001422e0;
  case 2:
    FUN_00142184(param_1,*(undefined1 *)param_4[1]);
    break;
  case 3:
    pcVar6 = (char *)param_4[1];
LAB_00142304:
    FUN_0014221c(param_1,pcVar6);
    break;
  case 4:
    cVar2 = *(char *)param_4[1];
    if (*(char *)(param_1 + 0x88) == cVar2) {
      return;
    }
    *(char *)(param_1 + 0x88) = cVar2;
LAB_001422e0:
    FUN_00142154(param_1,cVar2);
    break;
  case 5:
    cVar2 = *(char *)param_4[1];
LAB_00142334:
    FUN_001427d0(param_1,cVar2);
  }
  return;
}

