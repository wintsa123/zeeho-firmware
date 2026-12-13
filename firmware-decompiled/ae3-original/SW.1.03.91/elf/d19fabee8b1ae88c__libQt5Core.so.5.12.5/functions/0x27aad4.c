// 功能：功能未能确认；可见对 QStringRef::trimmed、QStringRef::startsWith 的调用。
// rea decompile_all
// name: FUN_0027aad4
// address: 0x27aad4
// body: available
// range: 0x27aad4-0x27ae37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027aad4(char *param_1,QStringRef *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *local_78;
  long local_70 [2];
  undefined4 local_5c;
  undefined4 **local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  long *local_38;
  int local_30;
  int local_2c;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  char *local_8;
  
  QStringRef::trimmed();
  *(undefined8 *)param_2 = local_20;
  *(undefined4 *)(param_2 + 8) = (undefined4)local_18;
  *(undefined4 *)(param_2 + 0xc) = local_18._4_4_;
  cVar1 = QStringRef::startsWith(param_2,0x3b,1);
  if (cVar1 == '\0') {
    cVar1 = QStringRef::startsWith(param_2,0x5b,1);
    iVar2 = (int)param_2;
    if ((cVar1 == '\0') || (cVar1 = QStringRef::endsWith(param_2,0x5d,1), cVar1 == '\0')) {
      if (*param_1 != '\0') {
        iVar3 = QStringRef::indexOf(param_2,0x3d,0,1);
        if (iVar3 != -1) {
          iVar4 = QStringRef::lastIndexOf(param_2,0x3d,0xffffffff,1);
          if (iVar3 == iVar4) {
            QStringRef::left(iVar2);
            QStringRef::trimmed();
            local_78 = &QArrayData::shared_null;
                    /* try { // try from 0027ac78 to 0027ac7b has its CatchHandler @ 0027ae78 */
            QStringRef::toUtf8();
                    /* try { // try from 0027ac8c to 0027ac8f has its CatchHandler @ 0027ae38 */
            FUN_00287640(&local_20,0,local_5c,&local_78);
            FUN_00198484(&local_20);
            uStack_4c = local_78[1];
            local_50 = 0;
            local_58 = &local_78;
                    /* try { // try from 0027acb8 to 0027ad2b has its CatchHandler @ 0027ae78 */
            QStringRef::mid(iVar2,iVar3 + 1);
            QStringRef::trimmed();
            FUN_0019e71c(&local_20,&DAT_003617f5);
            cVar1 = operator==(local_20,local_18,auStack_48);
            if (cVar1 == '\0') {
              FUN_0019e71c(&local_20,"false");
              uVar5 = operator==(local_20,local_18,auStack_48);
              iVar2 = -(uVar5 & 0xff ^ 1);
            }
            else {
              iVar2 = 1;
            }
            FUN_0027a948(&local_38,&local_58,iVar2 == 1);
            if ((local_2c == 0) || (iVar2 == -1)) {
              local_20 = 0x10000000002;
              local_18 = "io/qloggingregistry.cpp";
              local_10 = "parseNextLine";
              local_8 = "qt.core.logging";
                    /* try { // try from 0027ad84 to 0027ad97 has its CatchHandler @ 0027ae70 */
              QStringRef::toUtf8();
                    /* try { // try from 0027adb4 to 0027adb7 has its CatchHandler @ 0027ae58 */
              QMessageLogger::warning
                        ((char *)&local_20,"Ignoring malformed logging rule: \'%s\'",
                         local_70[0] + *(long *)(local_70[0] + 0x10));
              FUN_00198484(local_70);
            }
            else {
              FUN_0027c17c(param_1 + 8,&local_38);
            }
            FUN_00198570(&local_38);
            FUN_00198570(&local_78);
          }
          else {
            local_20 = 0x10200000002;
            local_18 = "io/qloggingregistry.cpp";
            local_10 = "parseNextLine";
            local_8 = "qt.core.logging";
            QStringRef::toUtf8();
                    /* try { // try from 0027ae28 to 0027ae2b has its CatchHandler @ 0027ae80 */
            QMessageLogger::warning
                      ((char *)&local_20,"Ignoring malformed logging rule: \'%s\'",
                       (long)local_38 + local_38[2]);
            FUN_00198484(&local_38);
          }
        }
      }
    }
    else {
      QStringRef::mid(iVar2,1);
      QStringRef::trimmed();
      FUN_0019e71c(&local_20,"rules");
      if (local_38 == (long *)0x0) {
        puVar7 = &QArrayData::shared_null;
        lVar6 = 0x18;
      }
      else {
        lVar6 = *local_38;
        puVar7 = (undefined4 *)(*(long *)(lVar6 + 0x10) + (long)local_30 * 2);
      }
      iVar2 = QString::compare_helper((long)puVar7 + lVar6,local_2c,local_20,local_18,0);
      *param_1 = iVar2 == 0;
    }
  }
  return;
}

