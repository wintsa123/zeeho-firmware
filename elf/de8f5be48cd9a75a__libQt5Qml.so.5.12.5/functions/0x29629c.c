// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0029629c
// address: 0x29629c
// body: available
// range: 0x29629c-0x2964d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029629c(QModelIndex *param_1,QModelIndex *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5)

{
  QModelIndex *pQVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  QModelIndex *pQVar5;
  long lVar6;
  QModelIndex *pQVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pQVar1 = param_1 + 0x18;
LAB_002962d8:
  if (0x180 < (long)param_2 - (long)param_1) {
    lVar4 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
    if (param_3 != 0) {
      pQVar7 = param_2 + -0x18;
      param_3 = param_3 + -1;
      pQVar5 = param_1 + (lVar4 >> 1) * 0x18;
      local_28 = param_4;
      uStack_20 = param_5;
      cVar2 = FUN_0028cbcc(&local_28,pQVar1,pQVar5);
      if (cVar2 == '\0') {
        cVar2 = FUN_0028cbcc(&local_28,pQVar1,pQVar7);
        if (cVar2 != '\0') goto LAB_00296404;
        cVar2 = FUN_0028cbcc(&local_28,pQVar5,pQVar7);
        if (cVar2 != '\0') goto LAB_002963e8;
      }
      else {
        cVar2 = FUN_0028cbcc(&local_28,pQVar5,pQVar7);
        if (cVar2 == '\0') {
          cVar2 = FUN_0028cbcc(&local_28,pQVar1,pQVar7);
          if (cVar2 != '\0') {
LAB_002963e8:
            goto LAB_00296408;
          }
LAB_00296404:
          pQVar7 = pQVar1;
          goto LAB_00296408;
        }
      }
      pQVar7 = pQVar5;
LAB_00296408:
      std::swap<QModelIndex>(param_1,pQVar7);
      pQVar5 = param_2;
      pQVar7 = pQVar1;
      local_38 = param_4;
      uStack_30 = param_5;
      do {
        cVar2 = FUN_0028cbcc(&local_38,pQVar7,param_1);
        if (cVar2 == '\0') {
          do {
            pQVar5 = pQVar5 + -0x18;
            cVar2 = FUN_0028cbcc(&local_38,param_1,pQVar5);
          } while (cVar2 != '\0');
          if (pQVar5 <= pQVar7) goto code_r0x00296468;
          std::swap<QModelIndex>(pQVar7,pQVar5);
        }
        pQVar7 = pQVar7 + 0x18;
      } while( true );
    }
    lVar6 = lVar4 + -2 >> 1;
    local_48 = param_4;
    uStack_40 = param_5;
    while( true ) {
      puVar3 = (undefined8 *)(param_1 + lVar6 * 0x18);
      local_70 = *puVar3;
      uStack_68 = puVar3[1];
      local_60 = puVar3[2];
      local_18 = local_70;
      uStack_10 = uStack_68;
      local_8 = local_60;
      FUN_0029609c(param_1,lVar6,lVar4,&local_70,param_4,param_5);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
    }
    while (lVar4 = (long)param_2 - (long)param_1, param_2 = param_2 + -0x18, 0x18 < lVar4) {
      FUN_00296240(param_1,param_2,param_2,&local_48);
    }
  }
  return;
code_r0x00296468:
  FUN_0029629c(pQVar7,param_2,param_3,param_4,param_5);
  param_2 = pQVar7;
  goto LAB_002962d8;
}

