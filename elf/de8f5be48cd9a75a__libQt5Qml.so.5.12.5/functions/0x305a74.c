// 功能：功能未能确认；可见对 QString::splitRef、versionString 的调用。
// rea decompile_all
// name: QQmlImports::completeQmldirPaths
// address: 0x305a74
// body: available
// range: 0x305a74-0x305ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlImports::completeQmldirPaths(QString const&, QStringList const&, int, int) */

void __thiscall
QQmlImports::completeQmldirPaths
          (QQmlImports *this,QString *param_1,QStringList *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *in_x8;
  int iVar4;
  undefined2 local_88 [4];
  undefined2 local_80 [4];
  long local_78;
  QQmlImports aQStack_70 [8];
  undefined8 *local_68;
  undefined8 *puStack_60;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  long lStack_48;
  undefined2 local_40 [4];
  long local_38;
  long local_30;
  undefined2 *local_28;
  undefined8 *local_20;
  long *plStack_18;
  undefined8 **local_10;
  QQmlImports *local_8;
  
  iVar4 = 0;
  QString::splitRef(&local_78,this,0x2e,1,1,param_4);
  *in_x8 = &QListData::shared_null;
  FUN_001c02bc(param_1);
  FUN_001d6f48();
  do {
    versionString(aQStack_70,(int)param_2,param_3,iVar4);
    FUN_00309aa4(&local_68,param_1);
    FUN_00309acc(&puStack_60,param_1);
    while( true ) {
      if (local_68 == puStack_60) break;
      local_58 = *local_68;
      FUN_001b9930();
      cVar1 = QString::endsWith(&local_58,0x2f,1);
      if ((cVar1 == '\0') && (cVar1 = QString::endsWith(&local_58,0x5c,1), cVar1 == '\0')) {
        FUN_001d14ec(&local_58,0x2f);
      }
      local_40[0] = 0x2f;
      FUN_00301248(&local_38,&local_78,local_40);
      local_20 = &local_58;
      plStack_18 = &local_38;
      local_10 = &local_20;
      local_8 = aQStack_70;
      iVar2 = FUN_0030b648(&local_10);
      QString::QString((QString *)&local_30,iVar2 + 7,0);
      local_28 = (undefined2 *)(local_30 + *(long *)(local_30 + 0x10));
      FUN_0030b674(&local_10,&local_28);
      FUN_00300a6c(7,&DAT_003976cb,&local_28);
      FUN_001cc110();
      FUN_001be5ec((QString *)&local_30);
      FUN_001be5ec(&local_38);
      if (iVar4 != 2) {
        for (iVar2 = *(int *)(local_78 + 4) + -2; -1 < iVar2; iVar2 = iVar2 + -1) {
          FUN_0030b274(auStack_50,&local_78,0,iVar2 + 1);
          local_88[0] = 0x2f;
          FUN_00301248(&lStack_48,auStack_50,local_88);
          local_20 = &local_58;
          plStack_18 = &lStack_48;
          local_10 = &local_20;
          local_8 = aQStack_70;
          FUN_0030b274(local_40,&local_78,iVar2 + 1,0xffffffff);
          local_80[0] = 0x2f;
          FUN_00301248(&local_38,local_40,local_80);
          iVar3 = FUN_0030b648(&local_10);
          QString::QString((QString *)&local_30,iVar3 + *(int *)(local_38 + 4) + 8,0);
          local_28 = (undefined2 *)(local_30 + *(long *)(local_30 + 0x10));
          FUN_0030b674(&local_10,&local_28);
          *local_28 = 0x2f;
          local_28 = local_28 + 1;
          FUN_001d5f3c(&local_38,&local_28);
          FUN_00300a6c(7,&DAT_003976cb,&local_28);
          FUN_001cc110();
          FUN_001be5ec((QString *)&local_30);
          FUN_001be5ec(&local_38);
          FUN_002cdebc(local_40);
          FUN_001be5ec(&lStack_48);
          FUN_002cdebc(auStack_50);
        }
      }
      FUN_001be5ec(&local_58);
      local_68 = local_68 + 1;
    }
    iVar4 = iVar4 + 1;
    FUN_001be5ec(aQStack_70);
  } while (iVar4 != 3);
  FUN_002cdebc(&local_78);
  return;
}

