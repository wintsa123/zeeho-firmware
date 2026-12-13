// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00292744
// address: 0x292744
// body: available
// range: 0x292744-0x29294b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00292744(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 local_18 [8];
  undefined8 *local_10;
  undefined8 uStack_8;
  
  puVar1 = param_1 + 1;
LAB_00292770:
  lVar4 = (long)param_2 - (long)param_1;
  if (0x80 < lVar4) {
    if (param_3 != 0) {
      lVar4 = lVar4 >> 4;
      puVar6 = param_2 + -1;
      param_3 = param_3 + -1;
      puVar7 = param_1 + lVar4;
      cVar2 = FUN_0026f79c(puVar1,puVar7);
      if (cVar2 == '\0') {
        cVar2 = FUN_0026f79c(puVar1,puVar6);
        if (cVar2 != '\0') {
          uVar3 = *param_1;
          goto LAB_002928f4;
        }
        cVar2 = FUN_0026f79c(puVar7,puVar6);
        uVar3 = *param_1;
        if (cVar2 != '\0') goto LAB_002928d0;
      }
      else {
        cVar2 = FUN_0026f79c(puVar7,puVar6);
        if (cVar2 == '\0') {
          cVar2 = FUN_0026f79c(puVar1,puVar6);
          uVar3 = *param_1;
          if (cVar2 != '\0') {
LAB_002928d0:
            *param_1 = param_2[-1];
            param_2[-1] = uVar3;
            goto LAB_00292860;
          }
LAB_002928f4:
          *param_1 = param_1[1];
          param_1[1] = uVar3;
          goto LAB_00292860;
        }
        uVar3 = *param_1;
      }
      *param_1 = param_1[lVar4];
      param_1[lVar4] = uVar3;
LAB_00292860:
      puVar6 = param_2;
      puVar7 = puVar1;
      do {
        cVar2 = FUN_0026f79c(puVar7,param_1);
        if (cVar2 == '\0') {
          do {
            puVar6 = puVar6 + -1;
            cVar2 = FUN_0026f79c(param_1,puVar6);
          } while (cVar2 != '\0');
          if (puVar6 <= puVar7) goto code_r0x0029289c;
          uVar3 = *puVar7;
          *puVar7 = *puVar6;
          *puVar6 = uVar3;
        }
        puVar7 = puVar7 + 1;
      } while( true );
    }
    lVar5 = (lVar4 >> 3) + -2 >> 1;
    local_18[0] = (undefined1)param_4;
    while( true ) {
      uStack_8 = param_1[lVar5];
      param_1[lVar5] = &QArrayData::shared_null;
      local_10 = &QArrayData::shared_null;
      FUN_00292548(param_1,lVar5,lVar4 >> 3,&uStack_8,param_4);
      FUN_001be5ec(&uStack_8);
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
      FUN_001be5ec(&local_10);
    }
    FUN_001be5ec(&local_10);
    while (8 < (long)param_2 - (long)param_1) {
      param_2 = param_2 + -1;
      FUN_002926e0(param_1,param_2,param_2,local_18);
    }
  }
  return;
code_r0x0029289c:
  FUN_00292744(puVar7,param_2,param_3,param_4);
  param_2 = puVar7;
  goto LAB_00292770;
}

