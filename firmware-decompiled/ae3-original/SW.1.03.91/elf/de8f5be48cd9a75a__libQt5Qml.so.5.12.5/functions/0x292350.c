// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00292350
// address: 0x292350
// body: available
// range: 0x292350-0x292547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00292350(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar1 = param_1 + 1;
LAB_00292390:
  if (0x80 < (long)param_2 - (long)param_1) {
    if (param_3 != 0) {
      lVar4 = (long)param_2 - (long)param_1 >> 4;
      puVar5 = param_2 + -1;
      puVar6 = param_1 + lVar4;
      param_3 = param_3 + -1;
      local_10 = param_4;
      uStack_8 = param_5;
      cVar2 = FUN_0028b8ec(&local_10,puVar1,puVar6);
      if (cVar2 == '\0') {
        cVar2 = FUN_0028b8ec(&local_10,puVar1,puVar5);
        if (cVar2 != '\0') {
          uVar3 = *param_1;
          goto LAB_00292484;
        }
        cVar2 = FUN_0028b8ec(&local_10,puVar6,puVar5);
        uVar3 = *param_1;
        if (cVar2 != '\0') goto LAB_0029245c;
      }
      else {
        cVar2 = FUN_0028b8ec(&local_10,puVar6,puVar5);
        if (cVar2 == '\0') {
          cVar2 = FUN_0028b8ec(&local_10,puVar1,puVar5);
          uVar3 = *param_1;
          if (cVar2 != '\0') {
LAB_0029245c:
            *param_1 = param_2[-1];
            param_2[-1] = uVar3;
            goto LAB_0029248c;
          }
LAB_00292484:
          *param_1 = param_1[1];
          param_1[1] = uVar3;
          goto LAB_0029248c;
        }
        uVar3 = *param_1;
      }
      *param_1 = param_1[lVar4];
      param_1[lVar4] = uVar3;
LAB_0029248c:
      puVar5 = param_2;
      puVar6 = puVar1;
      local_20 = param_4;
      uStack_18 = param_5;
      do {
        cVar2 = FUN_0028b8ec(&local_20,puVar6,param_1);
        if (cVar2 == '\0') {
          do {
            puVar5 = puVar5 + -1;
            cVar2 = FUN_0028b8ec(&local_20,param_1,puVar5);
          } while (cVar2 != '\0');
          if (puVar5 <= puVar6) goto code_r0x002924d4;
          uVar3 = *puVar6;
          *puVar6 = *puVar5;
          *puVar5 = uVar3;
        }
        puVar6 = puVar6 + 1;
      } while( true );
    }
    local_30 = param_4;
    uStack_28 = param_5;
    FUN_00292258(param_1,param_2,param_2,param_4,param_5);
    while (8 < (long)param_2 - (long)param_1) {
      param_2 = param_2 + -1;
      FUN_002921f4(param_1,param_2,param_2,&local_30);
    }
  }
  return;
code_r0x002924d4:
  FUN_00292350(puVar6,param_2,param_3,param_4,param_5);
  param_2 = puVar6;
  goto LAB_00292390;
}

