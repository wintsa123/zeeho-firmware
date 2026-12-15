// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_001c400c
// address: 0x1c400c
// body: available
// range: 0x1c400c-0x1c422b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c400c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  puVar8 = param_1 + 2;
LAB_001c403c:
  lVar5 = (long)param_2 - (long)param_1;
  if (0x100 < lVar5) {
    if (param_3 != 0) {
      lVar5 = lVar5 >> 5;
      puVar9 = param_2 + -2;
      param_3 = param_3 + -1;
      puVar7 = param_1 + lVar5 * 2;
      cVar4 = FUN_001c3c74(puVar8,puVar7);
      uVar2 = *(undefined4 *)(param_1 + 1);
      uVar10 = *param_1;
      if (cVar4 == '\0') {
        cVar4 = FUN_001c3c74(puVar8,puVar9);
        if (cVar4 != '\0') goto LAB_001c4158;
        cVar4 = FUN_001c3c74(puVar7,puVar9);
        if (cVar4 != '\0') goto LAB_001c412c;
      }
      else {
        cVar4 = FUN_001c3c74(puVar7,puVar9);
        if (cVar4 == '\0') {
          cVar4 = FUN_001c3c74(puVar8,puVar9);
          if (cVar4 != '\0') {
LAB_001c412c:
            *param_1 = param_2[-2];
            param_2[-2] = uVar10;
            *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + -1);
            *(undefined4 *)(param_2 + -1) = uVar2;
            goto LAB_001c4170;
          }
LAB_001c4158:
          *param_1 = param_1[2];
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_1 + 3);
          param_1[2] = uVar10;
          *(undefined4 *)(param_1 + 3) = uVar2;
          goto LAB_001c4170;
        }
      }
      *param_1 = param_1[lVar5 * 2];
      param_1[lVar5 * 2] = uVar10;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar7 + 1);
      *(undefined4 *)(puVar7 + 1) = uVar2;
LAB_001c4170:
      puVar7 = puVar8;
      puVar9 = param_2;
      do {
        cVar4 = FUN_001c3c74(puVar7,param_1);
        if (cVar4 == '\0') {
          do {
            puVar3 = puVar9;
            puVar9 = puVar3 + -2;
            cVar4 = FUN_001c3c74(param_1,puVar9);
          } while (cVar4 != '\0');
          if (puVar9 <= puVar7) goto code_r0x001c41b4;
          uVar10 = *puVar7;
          *puVar7 = *puVar9;
          *puVar9 = uVar10;
          uVar2 = *(undefined4 *)(puVar7 + 1);
          *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar3 + -1);
          *(undefined4 *)(puVar3 + -1) = uVar2;
        }
        puVar7 = puVar7 + 2;
      } while( true );
    }
    lVar6 = (lVar5 >> 4) + -2 >> 1;
    puVar8 = param_1 + lVar6 * 2;
    while( true ) {
      FUN_001c3cac(param_1,lVar6,lVar5 >> 4,*puVar8,puVar8[1]);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      puVar8 = puVar8 + -2;
    }
    while (puVar8 = param_2 + -2, 0x10 < (long)param_2 - (long)param_1) {
      uVar10 = *puVar8;
      uVar1 = param_2[-1];
      *puVar8 = *param_1;
      *(undefined4 *)(param_2 + -1) = *(undefined4 *)(param_1 + 1);
      FUN_001c3cac(param_1,0,(long)puVar8 - (long)param_1 >> 4,uVar10,uVar1);
      param_2 = puVar8;
    }
  }
  return;
code_r0x001c41b4:
  FUN_001c400c(puVar7,param_2,param_3,param_4);
  param_2 = puVar7;
  goto LAB_001c403c;
}

