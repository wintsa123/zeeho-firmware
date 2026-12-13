// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_003c3438
// address: 0x3c3438
// body: available
// range: 0x3c3438-0x3c365f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003c3438(long *param_1,int param_2,int param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char local_20 [24];
  char *pcStack_8;
  
  if ((param_3 < 1 || param_2 < 0) || (*(int *)((long)param_1 + 0x24) < param_2)) {
    return 0;
  }
  lVar8 = param_1[5];
  if (*param_1 != 0) {
    FUN_003c1864(*(undefined8 *)(*param_1 + 8),lVar8,param_2,param_3 + param_2 + -1);
  }
  if (*(int *)((long)param_1 + 0x24) == 0) {
    FUN_003c7760(param_1 + 3,param_3 * (int)param_1[4]);
    *(int *)((long)param_1 + 0x24) = param_3;
  }
  else {
    *(int *)((long)param_1 + 0x24) = param_3 + *(int *)((long)param_1 + 0x24);
    iVar2 = FUN_003c6b90(param_1,0,param_2);
    for (iVar5 = 0; iVar5 < (int)param_1[4]; iVar5 = iVar5 + 1) {
      local_20[0] = '\0';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      FUN_003c7d48(param_1 + 3,iVar2,param_3,local_20);
      iVar2 = iVar2 + *(int *)((long)param_1 + 0x24);
    }
  }
  if (*(int *)(*param_4 + 0xc) != *(int *)(*param_4 + 8)) {
    iVar2 = FUN_001fa21c(param_4);
    lVar9 = 0;
    iVar5 = param_3 * (int)param_1[4];
    if (iVar2 < iVar5) {
      iVar5 = iVar2;
    }
    for (; iVar2 = (int)lVar9, iVar2 < iVar5; lVar9 = lVar9 + 1) {
      lVar6 = *(long *)(*param_4 + (*(int *)(*param_4 + 8) + lVar9) * 8 + 0x10);
      lVar7 = lVar6;
      if (lVar6 != 0) {
        lVar4 = *(long *)(lVar6 + 8);
        if (*(long *)(lVar4 + 8) == 0) {
          FUN_003c20d4(lVar4,*param_1);
          *(long *)(lVar4 + 8) = lVar8;
        }
        else {
          local_20[0] = '\x02';
          local_20[1] = '\0';
          local_20[2] = '\0';
          local_20[3] = '\0';
          local_20[4] = '\0';
          local_20[5] = '\0';
          local_20[6] = '\0';
          local_20[7] = '\0';
          local_20[8] = '\0';
          local_20[9] = '\0';
          local_20[10] = '\0';
          local_20[0xb] = '\0';
          local_20[0xc] = '\0';
          local_20[0xd] = '\0';
          local_20[0xe] = '\0';
          local_20[0xf] = '\0';
          lVar7 = 0;
          local_20[0x10] = '\0';
          local_20[0x11] = '\0';
          local_20[0x12] = '\0';
          local_20[0x13] = '\0';
          local_20[0x14] = '\0';
          local_20[0x15] = '\0';
          local_20[0x16] = '\0';
          local_20[0x17] = '\0';
          pcStack_8 = "default";
          QMessageLogger::warning
                    (local_20,
                     "QStandardItem::insertColumns: Ignoring duplicate insertion of item %p",lVar6);
        }
      }
      iVar1 = 0;
      if (param_3 != 0) {
        iVar1 = iVar2 / param_3;
      }
      uVar3 = FUN_003c6b90(param_1,iVar1,(iVar2 - iVar1 * param_3) + param_2);
      FUN_003c2018(param_1 + 3,uVar3,lVar7);
      if (lVar7 != 0) {
        *(undefined4 *)(*(long *)(lVar7 + 8) + 0x30) = uVar3;
      }
    }
  }
  if (*param_1 != 0) {
    FUN_003c33ec(*(undefined8 *)(*param_1 + 8),lVar8,param_2,param_3);
  }
  return 1;
}

