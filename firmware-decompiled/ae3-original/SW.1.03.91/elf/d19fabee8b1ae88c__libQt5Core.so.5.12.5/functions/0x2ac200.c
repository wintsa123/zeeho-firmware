// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_002ac200
// address: 0x2ac200
// body: available
// range: 0x2ac200-0x2ac55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ac2d8 to 0x2abfbc FUN_002abfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ac328 to 0x2abf70 FUN_002abf70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ac200(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  
  while( true ) {
    lVar7 = param_5;
    if (param_7 < param_5) {
      lVar7 = param_7;
    }
    if (param_4 <= lVar7) {
      puVar2 = (undefined8 *)FUN_002abfbc(param_1,param_2,param_6);
      while (puVar2 != param_6 && param_3 != param_2) {
        cVar1 = FUN_002ab11c(param_2,param_6);
        uVar3 = *param_1;
        if (cVar1 == '\0') {
          puVar4 = param_6 + 2;
          *param_1 = *param_6;
          *param_6 = uVar3;
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_6 + 1);
        }
        else {
          *param_1 = *param_2;
          *param_2 = uVar3;
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
          param_2 = param_2 + 2;
          puVar4 = param_6;
        }
        param_1 = param_1 + 2;
        param_6 = puVar4;
      }
      if (puVar2 == param_6) {
        return;
      }
      FUN_002abfbc(param_6,puVar2,param_1);
      return;
    }
    if (param_5 <= param_7) break;
    if (param_5 < param_4) {
      lVar7 = param_4 / 2;
      puVar2 = param_1 + lVar7 * 2;
      puVar4 = (undefined8 *)FUN_002a86b0(param_2,param_3,puVar2);
      lVar6 = (long)puVar4 - (long)param_2 >> 4;
    }
    else {
      lVar6 = param_5 / 2;
      puVar4 = param_2 + lVar6 * 2;
      puVar2 = (undefined8 *)FUN_002a8724(param_1,param_2,puVar4);
      lVar7 = (long)puVar2 - (long)param_1 >> 4;
    }
    param_4 = param_4 - lVar7;
    if (lVar6 < param_4 && lVar6 <= param_7) {
      if (lVar6 == 0) {
        puVar5 = puVar2;
      }
      else {
        uVar3 = FUN_002abfbc(param_2,puVar4,param_6);
        FUN_002abf70(puVar2,param_2,puVar4);
        puVar5 = (undefined8 *)FUN_002abfbc(param_6,uVar3,puVar2);
LAB_002ac430:
      }
    }
    else if (param_7 < param_4) {
      puVar5 = (undefined8 *)((long)puVar2 + ((long)puVar4 - (long)param_2));
      FUN_002ab3e4(puVar2,param_2,puVar4,0);
    }
    else {
      if (param_4 != 0) {
        uVar3 = FUN_002abfbc(puVar2,param_2,param_6);
        FUN_002abfbc(param_2,puVar4,puVar2);
        puVar5 = (undefined8 *)FUN_002abf70(param_6,uVar3,puVar4);
        goto LAB_002ac430;
      }
      puVar5 = puVar4;
    }
    FUN_002ac200(param_1,puVar2,puVar5,lVar7,lVar6,param_6,param_7,0);
    param_5 = param_5 - lVar6;
    param_1 = puVar5;
    param_2 = puVar4;
  }
  puVar2 = (undefined8 *)FUN_002abfbc(param_2,param_3,param_6);
  if (param_1 == param_2) {
LAB_002ac30c:
    FUN_002abf70(param_6,puVar2,param_3);
    return;
  }
  if (puVar2 != param_6) {
    param_2 = param_2 + -2;
    puVar2 = puVar2 + -2;
    puVar4 = param_3;
    while( true ) {
      while( true ) {
        cVar1 = FUN_002ab11c(puVar2,param_2);
        param_3 = puVar4 + -2;
        uVar3 = *param_3;
        if (cVar1 == '\0') break;
        *param_3 = *param_2;
        *param_2 = uVar3;
        *(undefined4 *)(puVar4 + -1) = *(undefined4 *)(param_2 + 1);
        if (param_1 == param_2) {
          puVar2 = puVar2 + 2;
          goto LAB_002ac30c;
        }
        param_2 = param_2 + -2;
        puVar4 = param_3;
      }
      *param_3 = *puVar2;
      *puVar2 = uVar3;
      *(undefined4 *)(puVar4 + -1) = *(undefined4 *)(puVar2 + 1);
      if (param_6 == puVar2) break;
      puVar2 = puVar2 + -2;
      puVar4 = param_3;
    }
  }
  return;
}

