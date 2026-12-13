// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00295eb0
// address: 0x295eb0
// body: available
// range: 0x295eb0-0x29609b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00295eb0(QModelIndex *param_1,QModelIndex *param_2,long param_3,undefined4 param_4)

{
  QModelIndex *pQVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  QModelIndex *pQVar5;
  long lVar6;
  QModelIndex *pQVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pQVar1 = param_1 + 0x18;
LAB_00295eec:
  if (0x180 < (long)param_2 - (long)param_1) {
    lVar4 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
    if (param_3 != 0) {
      pQVar7 = param_2 + -0x18;
      param_3 = param_3 + -1;
      pQVar5 = param_1 + (lVar4 >> 1) * 0x18;
      cVar2 = FUN_0026f068(pQVar1,pQVar5);
      if (cVar2 == '\0') {
        cVar2 = FUN_0026f068(pQVar1,pQVar7);
        if (cVar2 != '\0') goto LAB_0029604c;
        cVar2 = FUN_0026f068(pQVar5,pQVar7);
        if (cVar2 != '\0') goto LAB_00296034;
      }
      else {
        cVar2 = FUN_0026f068(pQVar5,pQVar7);
        if (cVar2 == '\0') {
          cVar2 = FUN_0026f068(pQVar1,pQVar7);
          if (cVar2 != '\0') {
LAB_00296034:
            goto LAB_00295fc0;
          }
LAB_0029604c:
          pQVar7 = pQVar1;
          goto LAB_00295fc0;
        }
      }
      pQVar7 = pQVar5;
LAB_00295fc0:
      std::swap<QModelIndex>(param_1,pQVar7);
      pQVar7 = pQVar1;
      pQVar5 = param_2;
      do {
        cVar2 = FUN_0026f068(pQVar7,param_1);
        if (cVar2 == '\0') {
          do {
            pQVar5 = pQVar5 + -0x18;
            cVar2 = FUN_0026f068(param_1,pQVar5);
          } while (cVar2 != '\0');
          if (pQVar5 <= pQVar7) goto code_r0x00296004;
          std::swap<QModelIndex>(pQVar7,pQVar5);
        }
        pQVar7 = pQVar7 + 0x18;
      } while( true );
    }
    local_20[0] = (undefined1)param_4;
    lVar6 = lVar4 + -2 >> 1;
    while( true ) {
      puVar3 = (undefined8 *)(param_1 + lVar6 * 0x18);
      local_40 = *puVar3;
      uStack_38 = puVar3[1];
      local_30 = puVar3[2];
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00295ccc(param_1,lVar6,lVar4,&local_40,param_4);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
    }
    while (0x18 < (long)param_2 - (long)param_1) {
      param_2 = param_2 + -0x18;
      FUN_00295e5c(param_1,param_2,param_2,local_20);
    }
  }
  return;
code_r0x00296004:
  FUN_00295eb0(pQVar7,param_2,param_3,param_4);
  param_2 = pQVar7;
  goto LAB_00295eec;
}

