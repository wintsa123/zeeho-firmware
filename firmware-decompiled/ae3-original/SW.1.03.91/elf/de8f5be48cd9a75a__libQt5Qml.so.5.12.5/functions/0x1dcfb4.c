// 功能：功能未能确认；可见对 QString::arg 的调用。
// rea decompile_all
// name: FUN_001dcfb4
// address: 0x1dcfb4
// body: available
// range: 0x1dcfb4-0x1dd273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001dcfb4(long param_1,long *param_2)

{
  long lVar1;
  QString *pQVar2;
  char cVar3;
  QString *pQVar4;
  long lVar5;
  undefined8 uVar6;
  QString *pQVar7;
  long *plVar8;
  code *pcVar9;
  undefined8 *local_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  QString *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)((long)param_2 + 0x44) == 0) {
    uVar6 = 1;
  }
  else {
    local_38 = &QListData::shared_null;
    (**(code **)(*param_2 + 0x70))(param_2,&local_38);
    local_30 = (**(code **)(*param_2 + 0x60))(param_2);
    if (*(int *)(*(long *)(param_1 + 0x20) + 0xc4) != 0) {
      local_30 = *(undefined1 (*) [16])(*(long *)(param_1 + 0x20) + 0xc0);
    }
    pQVar4 = (QString *)FUN_001b99a4(&local_38);
    pQVar2 = (QString *)(local_38 + (long)*(int *)((long)local_38 + 0xc) + 2);
    do {
      pQVar7 = pQVar4;
      if (pQVar2 == pQVar7) {
        uVar6 = 1;
        goto LAB_001dd23c;
      }
      lVar1 = (long)param_2 + 0xc;
      if (*(char *)(*(long *)(param_1 + 0x20) + 0xa7) != '\0') {
        FUN_001d5efc(&local_20,&DAT_00384340);
        cVar3 = QString::operator==(pQVar7,local_20,uStack_18);
        if (cVar3 == '\0') {
          FUN_001d5efc(&local_10,"arguments");
          cVar3 = QString::operator==(pQVar7,local_10,CONCAT44(local_4,local_8));
          if (cVar3 == '\0') goto LAB_001dd0cc;
        }
        local_10 = (QString *)&DAT_003843d0;
        (**(code **)(**(long **)(param_1 + 0x10) + 0x6e0))
                  (*(long **)(param_1 + 0x10),lVar1,&local_10);
        FUN_001be5ec(&local_10);
      }
LAB_001dd0cc:
      local_8 = 0;
      if (pQVar7 == (QString *)0x0) {
        local_4 = 0;
      }
      else {
        local_4 = *(undefined4 *)(*(long *)pQVar7 + 4);
      }
      local_10 = pQVar7;
      FUN_001dce00(param_1,&local_10,lVar1);
      FUN_001d5efc(&local_10,"arguments");
      cVar3 = QString::operator==(pQVar7,local_10,CONCAT44(local_4,local_8));
      if (cVar3 != '\0') {
        *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xd0) = 1;
      }
      if (((*(int *)((long)param_2 + 0x44) == 3) && (param_2[7] == 0)) && ((char)param_2[9] == '\0')
         ) {
        if ((long *)param_2[6] != (long *)0x0) {
          lVar5 = (**(code **)(*(long *)param_2[6] + 0x38))();
          if (lVar5 != 0) goto LAB_001dd12c;
        }
        local_10 = (QString *)&DAT_00384460;
        (**(code **)(**(long **)(param_1 + 0x10) + 0x6e0))
                  (*(long **)(param_1 + 0x10),lVar1,&local_10);
        goto LAB_001dd230;
      }
LAB_001dd12c:
      cVar3 = FUN_001db580(*(undefined8 *)(param_1 + 0x20),pQVar7,(param_2[7] == 0) + '\x02',
                           *(undefined4 *)((long)param_2 + 0x44),0,local_30);
      pQVar4 = pQVar7 + 8;
    } while (cVar3 != '\0');
    plVar8 = *(long **)(param_1 + 0x10);
    pcVar9 = *(code **)(*plVar8 + 0x6e0);
    local_10 = (QString *)&DAT_003844d0;
    QString::arg(&local_20,&local_10,pQVar7,0,0x20);
    (*pcVar9)(plVar8,lVar1,&local_20);
    FUN_001be5ec(&local_20);
LAB_001dd230:
    uVar6 = 0;
    FUN_001be5ec(&local_10);
LAB_001dd23c:
    FUN_001b9f7c(&local_38);
  }
  return uVar6;
}

