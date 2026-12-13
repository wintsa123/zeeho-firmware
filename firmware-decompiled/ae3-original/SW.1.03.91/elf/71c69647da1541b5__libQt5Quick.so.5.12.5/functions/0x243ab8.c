// 功能：功能未能确认；可见对 QUrl 的调用。
// rea decompile_all
// name: FUN_00243ab8
// address: 0x243ab8
// body: available
// range: 0x243ab8-0x243c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00243ab8(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00243480(param_1);
      break;
    case 1:
      FUN_00243498(param_1);
      break;
    case 2:
      FUN_002434b0(param_1);
      break;
    case 3:
      FUN_0024366c(param_1,param_4[1],*(undefined4 *)param_4[2]);
    }
  }
  else if (param_2 == 10) {
    puVar4 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar4;
    if (pcVar3 == FUN_00243480) {
      if (puVar4[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar3 == FUN_00243498) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 1;
      }
      else {
        if (pcVar3 != FUN_002434b0) {
          return;
        }
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 2;
      }
      *(undefined4 *)*param_4 = uVar1;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      puVar4 = &local_8;
      FUN_002437b8(puVar4);
      uVar2 = *param_4;
      *param_4 = local_8;
      local_8 = uVar2;
      FUN_0021a56c(puVar4);
    }
    else if (param_3 == 2) {
      *(undefined4 *)param_4 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x80);
    }
    else if (param_3 == 0) {
      FUN_0024363c((QUrl *)&local_8);
      uVar2 = *param_4;
      *param_4 = local_8;
      local_8 = uVar2;
      QUrl::~QUrl((QUrl *)&local_8);
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      FUN_002438d4(param_1,*param_4);
    }
    else if (param_3 == 1) {
      FUN_002437ec();
    }
  }
  return;
}

