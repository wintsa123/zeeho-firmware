// 功能：功能未能确认；根据 param_1[1] & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_0041a228
// address: 0x41a228
// body: available
// range: 0x41a228-0x41a4e3 inclusive
// range: 0x41a4e8-0x41a52b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41a324 to 0x401d00 FUN_00401d00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a228(long *param_1,undefined8 *param_2,ulong param_3)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  uVar6 = param_3 >> 1;
  uVar9 = param_3 - uVar6;
  puVar10 = (undefined8 *)((long)param_2 + uVar6 * *param_1);
  if (1 < uVar6) {
    FUN_0041a228(param_1,param_2,uVar6);
  }
  if (1 < uVar9) {
    FUN_0041a228(param_1,puVar10,uVar9);
  }
  lVar1 = *param_1;
  pcVar2 = (code *)param_1[2];
  lVar3 = param_1[3];
  puVar5 = (undefined8 *)param_1[4];
  puVar7 = param_2;
  if ((ulong)param_1[1] < 4) {
    switch(param_1[1] & 0xffffffff) {
    case 0:
      if (uVar9 != 0 && uVar6 != 0) {
        iVar4 = (*pcVar2)(param_2,puVar10,lVar3);
        puVar8 = param_2;
        puVar11 = puVar10;
        if (iVar4 < 1) goto LAB_0041a3f4;
        do {
          puVar10 = (undefined8 *)((long)puVar11 + 4);
          uVar9 = uVar9 - 1;
          *(undefined4 *)puVar5 = *(undefined4 *)puVar11;
          while( true ) {
            puVar5 = (undefined8 *)((long)puVar5 + 4);
            if (uVar6 == 0 || uVar9 == 0) goto LAB_0041a2f4;
            iVar4 = (*pcVar2)(puVar7,puVar10,lVar3);
            puVar8 = puVar7;
            puVar11 = puVar10;
            if (0 < iVar4) break;
LAB_0041a3f4:
            puVar7 = (undefined8 *)((long)puVar8 + 4);
            uVar6 = uVar6 - 1;
            *(undefined4 *)puVar5 = *(undefined4 *)puVar8;
          }
        } while( true );
      }
      break;
    case 1:
      if (uVar9 != 0 && uVar6 != 0) {
        iVar4 = (*pcVar2)(param_2,puVar10,lVar3);
        puVar8 = param_2;
        puVar11 = puVar10;
        if (iVar4 < 1) goto LAB_0041a4d4;
        do {
          puVar10 = puVar11 + 1;
          uVar9 = uVar9 - 1;
          *puVar5 = *puVar11;
          while( true ) {
            puVar5 = puVar5 + 1;
            if (uVar6 == 0 || uVar9 == 0) goto LAB_0041a2f4;
            iVar4 = (*pcVar2)(puVar7,puVar10,lVar3);
            puVar8 = puVar7;
            puVar11 = puVar10;
            if (0 < iVar4) break;
LAB_0041a4d4:
            puVar7 = puVar8 + 1;
            uVar6 = uVar6 - 1;
            *puVar5 = *puVar8;
          }
        } while( true );
      }
      break;
    case 2:
      while (uVar6 != 0 && uVar9 != 0) {
        puVar8 = (undefined8 *)((long)puVar5 + lVar1);
        iVar4 = (*pcVar2)(puVar7,puVar10,lVar3);
        if (iVar4 < 1) {
          uVar6 = uVar6 - 1;
          puVar11 = puVar7;
          puVar7 = (undefined8 *)((long)puVar7 + lVar1);
        }
        else {
          uVar9 = uVar9 - 1;
          puVar11 = puVar10;
          puVar10 = (undefined8 *)((long)puVar10 + lVar1);
        }
        for (; puVar5 < puVar8; puVar5 = puVar5 + 1) {
          *puVar5 = *puVar11;
          puVar11 = puVar11 + 1;
        }
        puVar5 = puVar8;
      }
      break;
    case 3:
      if (uVar9 != 0 && uVar6 != 0) {
        iVar4 = (*pcVar2)(*param_2,*puVar10,lVar3);
        puVar8 = param_2;
        puVar11 = puVar10;
        if (iVar4 < 1) goto LAB_0041a464;
        do {
          puVar10 = puVar11 + 1;
          uVar9 = uVar9 - 1;
          *puVar5 = *puVar11;
          while( true ) {
            puVar5 = puVar5 + 1;
            if (uVar6 == 0 || uVar9 == 0) goto LAB_0041a2f4;
            iVar4 = (*pcVar2)(*puVar7,*puVar10,lVar3);
            puVar8 = puVar7;
            puVar11 = puVar10;
            if (0 < iVar4) break;
LAB_0041a464:
            puVar7 = puVar8 + 1;
            uVar6 = uVar6 - 1;
            *puVar5 = *puVar8;
          }
        } while( true );
      }
      break;
    default:
      goto switchD_0041a33c_default;
    }
  }
  else {
switchD_0041a33c_default:
    for (; uVar6 != 0 && uVar9 != 0; uVar6 = uVar6 - 1) {
      while (iVar4 = (*pcVar2)(puVar7,puVar10,lVar3), 0 < iVar4) {
        uVar9 = uVar9 - 1;
        puVar5 = (undefined8 *)FUN_0043b060(puVar5,puVar10,lVar1);
        puVar10 = (undefined8 *)((long)puVar10 + lVar1);
        if (uVar6 == 0 || uVar9 == 0) goto LAB_0041a2f4;
      }
      puVar5 = (undefined8 *)FUN_0043b060(puVar5,puVar7,lVar1);
      puVar7 = (undefined8 *)((long)puVar7 + lVar1);
    }
  }
LAB_0041a2f4:
  if (uVar6 != 0) {
    FUN_00401d00(puVar5,puVar7,lVar1 * uVar6);
  }
  FUN_00401d00(param_2,param_1[4],(param_3 - uVar9) * lVar1);
  return;
}

