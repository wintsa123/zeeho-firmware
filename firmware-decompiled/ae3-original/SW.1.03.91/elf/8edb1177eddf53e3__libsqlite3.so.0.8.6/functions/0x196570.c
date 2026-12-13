// 功能：功能未能确认；可见对 sqlite3_prepare_v2、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00196570
// address: 0x196570
// body: available
// range: 0x196570-0x1967bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00196570(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  int local_1c;
  int local_18 [2];
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_1[0x10] != 0) goto LAB_00196714;
  uVar3 = FUN_0018d5a4();
  param_1[0xf] = uVar3;
  if (*(int *)((long)param_1 + 0x34) != 0) {
    return (int *)0x0;
  }
  puVar7 = (undefined8 *)*param_1;
  local_10 = 0;
  plVar4 = (long *)FUN_00194324(param_1,10);
  if (*(int *)((long)param_1 + 0x34) == 0) {
    puVar9 = (undefined8 *)(*plVar4 + (long)(int)plVar4[1]);
    *puVar9 = 0;
    puVar9[1] = 0;
    *(undefined4 *)(puVar9 + 2) = 0;
    iVar1 = FUN_0012fef0(*plVar4,(int)plVar4[1],&local_1c,&local_10);
    *(int *)((long)param_1 + 0x34) = iVar1;
    if ((iVar1 == 0) && (*(int *)(puVar7 + 0xf) != local_1c)) {
      *(undefined8 *)((long)puVar7 + 0x7c) = 0x400000fd2;
      local_18[0] = 0;
      *(undefined8 *)((long)puVar7 + 0x84) = 0x400000010;
      *(undefined4 *)((long)puVar7 + 0x8c) = 0x100000;
      local_8 = 0;
      lVar5 = FUN_001522a8(local_18,"SELECT k, v FROM %Q.\'%q_config\'",puVar7[1],puVar7[2]);
      if (lVar5 != 0) {
        local_18[0] = sqlite3_prepare_v2(*puVar7,lVar5,0xffffffff,&local_8,0);
        sqlite3_free(lVar5);
      }
      iVar1 = 0;
      if (local_18[0] == 0) {
        iVar1 = 0;
        while (iVar2 = sqlite3_step(local_8), iVar2 == 100) {
          uVar3 = sqlite3_column_text(local_8,0);
          uVar6 = sqlite3_column_value(local_8,1);
          iVar2 = sqlite3_stricmp(uVar3,"version");
          if (iVar2 == 0) {
            iVar1 = sqlite3_value_int(uVar6);
          }
          else {
            local_18[1] = 0;
            FUN_0013f284(puVar7,uVar3,uVar6,local_18 + 1);
          }
        }
        local_18[0] = sqlite3_finalize(local_8);
      }
      if (local_18[0] == 0) {
        if (iVar1 == 4) {
          iVar1 = 0;
LAB_001966e8:
          *(int *)(puVar7 + 0xf) = local_1c;
        }
        else {
          puVar9 = (undefined8 *)puVar7[0x14];
          local_18[0] = 1;
          if (puVar9 == (undefined8 *)0x0) goto LAB_001967b8;
          uVar3 = sqlite3_mprintf("invalid fts5 file format (found %d, expected %d) - run \'rebuild\'"
                                  ,iVar1,4);
          *puVar9 = uVar3;
          iVar1 = local_18[0];
          if (local_18[0] == 0) goto LAB_001966e8;
        }
      }
      else {
LAB_001967b8:
        iVar1 = local_18[0];
      }
      *(int *)((long)param_1 + 0x34) = iVar1;
    }
    sqlite3_free(plVar4);
    if (*(int *)((long)param_1 + 0x34) != 0) {
      FUN_00120b04(local_10);
      local_10 = 0;
    }
  }
  param_1[0x10] = local_10;
LAB_00196714:
  if (*(int *)((long)param_1 + 0x34) == 0) {
    piVar8 = (int *)param_1[0x10];
    *piVar8 = *piVar8 + 1;
  }
  else {
    piVar8 = (int *)0x0;
  }
  return piVar8;
}

