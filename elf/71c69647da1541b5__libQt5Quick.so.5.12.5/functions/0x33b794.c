// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0033b794
// address: 0x33b794
// body: available
// range: 0x33b794-0x33ba23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033b794(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0033ab10(param_1);
      return;
    case 1:
      FUN_0033ab28(param_1);
      return;
    case 2:
      FUN_0033ab40(param_1);
      return;
    case 3:
      FUN_0033ab58(param_1,*(undefined8 *)param_4[1]);
      return;
    case 4:
      FUN_0033ab8c(param_1);
      return;
    case 5:
      FUN_0033aba4(param_1,*(undefined8 *)param_4[1]);
      return;
    case 6:
      FUN_0033abd8(param_1,*(undefined8 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    puVar5 = (undefined4 *)*param_4;
    if ((((param_3 == 5) || (param_3 == 6)) || (param_3 == 3)) && (*(int *)param_4[1] == 0)) {
      uVar2 = FUN_0033c5cc();
      goto LAB_0033b878;
    }
  }
  else {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar4 = (code *)*puVar1;
      if (pcVar4 == FUN_0033ab10) {
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar4 == FUN_0033ab28) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else if (pcVar4 == FUN_0033ab40) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      else if (pcVar4 == FUN_0033ab58) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
      }
      else if (pcVar4 == FUN_0033ab8c) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 4;
      }
      else if (pcVar4 == FUN_0033aba4) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 5;
      }
      else {
        if (pcVar4 != FUN_0033abd8) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 6;
      }
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    if (param_2 != 0xb) {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        if (param_3 == 1) {
          FUN_0033b4f0(param_1,*param_4);
          return;
        }
        return;
      }
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        FUN_0033b3bc(&local_10);
        puVar1 = local_10;
        local_10 = &QListData::shared_null;
        local_8 = *param_4;
        *param_4 = puVar1;
        FUN_0022a0e4();
        FUN_0022a0e4(&local_10);
        return;
      }
      if (param_3 == 2) {
        uVar3 = FUN_0033ada0();
        *param_4 = uVar3;
        return;
      }
      if (param_3 == 0) {
        *(undefined1 *)param_4 = *(undefined1 *)(*(long *)(param_1 + 8) + 0x178);
        return;
      }
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    if (param_3 == 2) {
      uVar2 = FUN_0033c7e4();
      goto LAB_0033b878;
    }
  }
  uVar2 = 0xffffffff;
LAB_0033b878:
  *puVar5 = uVar2;
  return;
}

