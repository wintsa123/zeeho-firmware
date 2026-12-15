// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00295b30
// address: 0x295b30
// body: available
// range: 0x295b30-0x295ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00295b30(long param_1,QModelIndex *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  QModelIndex *pQVar4;
  long lVar5;
  QModelIndex *pQVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
LAB_00295b6c:
  if (0x180 < (long)param_2 - param_1) {
    lVar3 = ((long)param_2 - param_1 >> 3) * -0x5555555555555555;
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_00295260(param_1,(QModelIndex *)(param_1 + 0x18),param_1 + (lVar3 >> 1) * 0x18,
                   param_2 + -0x18,param_4,param_5);
      pQVar4 = (QModelIndex *)(param_1 + 0x18);
      pQVar6 = param_2;
      local_28 = param_4;
      uStack_20 = param_5;
      do {
        cVar1 = FUN_0028c9d0(&local_28,pQVar4,param_1);
        if (cVar1 == '\0') {
          do {
            pQVar6 = pQVar6 + -0x18;
            cVar1 = FUN_0028c9d0(&local_28,param_1,pQVar6);
          } while (cVar1 != '\0');
          if (pQVar6 <= pQVar4) goto code_r0x00295c7c;
          std::swap<QModelIndex>(pQVar4,pQVar6);
        }
        pQVar4 = pQVar4 + 0x18;
      } while( true );
    }
    lVar5 = lVar3 + -2 >> 1;
    local_38 = param_4;
    uStack_30 = param_5;
    while( true ) {
      puVar2 = (undefined8 *)(param_1 + lVar5 * 0x18);
      local_60 = *puVar2;
      uStack_58 = puVar2[1];
      local_50 = puVar2[2];
      local_18 = local_60;
      uStack_10 = uStack_58;
      local_8 = local_50;
      FUN_00295930(param_1,lVar5,lVar3,&local_60,param_4,param_5);
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
    }
    while (0x18 < (long)param_2 - param_1) {
      param_2 = param_2 + -0x18;
      FUN_00295adc(param_1,param_2,param_2,&local_38);
    }
  }
  return;
code_r0x00295c7c:
  FUN_00295b30(pQVar4,param_2,param_3,param_4,param_5);
  param_2 = pQVar4;
  goto LAB_00295b6c;
}

