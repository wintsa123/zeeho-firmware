// 功能：功能未能确认；可见对 QLocale 的调用。
// rea decompile_all
// name: FUN_0011465c
// address: 0x11465c
// body: available
// range: 0x11465c-0x11483b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011465c(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 != 10) {
      if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        switch(param_3) {
        case 0:
          uVar2 = FUN_00112a78(param_1);
          break;
        case 1:
          uVar2 = FUN_00112ae4(param_1);
          break;
        case 2:
          FUN_00112b54((QLocale *)&local_18,param_1);
          uVar3 = *param_4;
          *param_4 = local_18;
          local_18 = uVar3;
          QLocale::~QLocale((QLocale *)&local_18);
          return;
        case 3:
          local_18 = 0xffffffffffffffff;
          uStack_10 = 0;
          local_8 = 0;
          uVar2 = (**(code **)(*param_1 + 0x78))(param_1,&local_18);
          break;
        default:
          return;
        }
        *(undefined4 *)param_4 = uVar2;
        return;
      }
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 1) {
        FUN_00112af0(param_1,*(undefined4 *)*param_4);
        return;
      }
      if (param_3 == 2) {
        FUN_00112b84();
        return;
      }
      if (param_3 == 0) {
        FUN_00112a84(param_1,*(undefined4 *)*param_4);
        return;
      }
      return;
    }
    puVar4 = (undefined4 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00114620) {
      if (puVar1[1] == 0) {
        *puVar4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_00114634) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else {
      if (pcVar5 != FUN_00114648) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    goto LAB_001146d8;
  }
  switch(param_3) {
  case 0:
    FUN_00114620(param_1);
    break;
  case 1:
    FUN_00114634(param_1);
    break;
  case 2:
    FUN_00114648(param_1);
    break;
  case 3:
    uVar2 = FUN_00112bf4(param_1,*(undefined4 *)param_4[1]);
    goto LAB_001146d0;
  case 4:
    uVar2 = FUN_00112c14(param_1,*(undefined4 *)param_4[1]);
LAB_001146d0:
    puVar4 = (undefined4 *)*param_4;
    if (puVar4 != (undefined4 *)0x0) {
LAB_001146d8:
      *puVar4 = uVar2;
    }
  }
  return;
}

