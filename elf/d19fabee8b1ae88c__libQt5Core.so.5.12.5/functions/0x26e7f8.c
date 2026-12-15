// 功能：功能未能确认；可见对 isValid、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QUrl::toString
// address: 0x26e7f8
// body: available
// range: 0x26e7f8-0x26eab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::toString(QUrlTwoFlags<QUrl::UrlFormattingOption, QUrl::ComponentFormattingOption>) const */

QString * QUrl::toString(QString *param_1,QUrl *param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  char cVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_28;
  undefined2 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  *(undefined4 **)param_1 = &QArrayData::shared_null;
                    /* try { // try from 0026e820 to 0026eaaf has its CatchHandler @ 0026eab4 */
  cVar4 = isValid(param_2);
  if (cVar4 != '\0') {
    if (param_3 == 0x7f00000) {
      local_20 = (undefined2 *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QUrl: QUrl::FullyDecoded is not permitted when reconstructing the full URL");
      param_3 = 0;
    }
    if (((((param_3 >> 9 & 1) == 0) || ((param_3 >> 5 & 1) != 0)) ||
        (((*(byte *)(*(long *)param_2 + 0x48) >> 6 & 1) != 0 && ((param_3 >> 6 & 1) == 0)))) ||
       ((((char)*(byte *)(*(long *)param_2 + 0x48) < '\0' && ((param_3 >> 7 & 1) == 0)) ||
        (cVar4 = isLocalFile(param_2), cVar4 == '\0')))) {
      uVar2 = param_3 & 0xfeffffff;
      if ((param_3 & 0x2000000) == 0) {
        uVar2 = param_3 | 0x1000000;
      }
      if (((uVar2 & 1) == 0) && (lVar7 = *(long *)param_2, (*(byte *)(lVar7 + 0x48) & 1) != 0)) {
        FUN_00205470(param_1,*(int *)(*(long *)(lVar7 + 8) + 4) + 1 + *(int *)(*(long *)param_1 + 4)
                    );
        lVar8 = FUN_00205444(param_1);
        local_20 = (undefined2 *)(lVar8 + (long)*(int *)(*(long *)param_1 + 4) * 2);
        FUN_0019d45c(lVar7 + 8);
        puVar1 = local_20 + 1;
        *local_20 = 0x3a;
        local_20 = puVar1;
        QString::resize(param_1,(int)((ulong)((long)puVar1 -
                                             (*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10))
                                             ) >> 1));
      }
      cVar4 = QString::startsWith((QString *)(*(long *)param_2 + 0x28),0x2f,1);
      if (((uVar2 & 0x1e) == 0x1e) || ((*(byte *)(*(long *)param_2 + 0x48) & 0x1e) == 0)) {
        cVar5 = isLocalFile(param_2);
        if ((cVar5 != '\0') && (cVar4 != '\0')) {
          FUN_0019e71c(&local_20,&DAT_0041ae29);
          QString::append(param_1,local_20,uStack_18);
        }
      }
      else {
        FUN_0019e71c(&local_20,&DAT_0041ae29);
        QString::append(param_1,local_20,uStack_18);
        FUN_00270b0c(*(undefined8 *)param_2,param_1,uVar2,0xffffffff);
      }
      if ((uVar2 >> 5 & 1) == 0) {
        FUN_0026f854(*(undefined8 *)param_2,param_1,uVar2,0xffffffff);
      }
      if (((uVar2 >> 6 & 1) == 0) && ((*(byte *)(*(long *)param_2 + 0x48) >> 6 & 1) != 0)) {
        FUN_001d9914(param_1,0x3f);
        FUN_0026b1d8(param_1,*(long *)param_2 + 0x30,uVar2,&DAT_0041a2bc);
      }
      if (((uVar2 >> 7 & 1) == 0) && (*(char *)(*(long *)param_2 + 0x48) < '\0')) {
        FUN_001d9914(param_1,0x23);
        puVar3 = &DAT_0041a2bc;
        if ((uVar2 & 0xc00000) == 0) {
          puVar3 = (undefined *)0x0;
        }
        FUN_0026b1d8(param_1,*(long *)param_2 + 0x38,uVar2,puVar3);
      }
    }
    else {
      FUN_0026e6e8(&local_28,*(undefined8 *)param_2,param_3);
      uVar6 = *(undefined8 *)param_1;
      *(undefined8 *)param_1 = local_28;
      local_28 = uVar6;
      FUN_00198570(&local_28);
    }
  }
  return param_1;
}

