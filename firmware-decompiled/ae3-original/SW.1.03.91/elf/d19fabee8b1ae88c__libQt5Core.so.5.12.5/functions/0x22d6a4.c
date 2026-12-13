// 功能：功能未能确认；可见对 QString::startsWith、QString::mid 的调用。
// rea decompile_all
// name: FUN_0022d6a4
// address: 0x22d6a4
// body: available
// range: 0x22d6a4-0x22dc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0022d6a4(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  long *plVar10;
  undefined4 **ppuVar11;
  long lVar12;
  QCommandLineOption *this;
  ulong uVar13;
  undefined8 uVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  undefined *local_48;
  long *local_40;
  long local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  long *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  *(undefined1 *)((long)param_1 + 0x52) = 0;
  local_48 = &DAT_003f0a60;
  plVar10 = (long *)*param_1;
  if (plVar10 != (long *)&QArrayData::shared_null) {
    *param_1 = &QArrayData::shared_null;
    local_20 = plVar10;
    FUN_00198570(&local_20);
  }
  puVar2 = param_1 + 5;
  FUN_0022edb0();
  FUN_0022edb0(param_1 + 4);
  FUN_0022edb0(param_1 + 6);
  local_20 = (long *)param_1[3];
  param_1[3] = QHashData::shared_null;
  local_28 = (undefined4 *)QHashData::shared_null;
  FUN_0022ec70(&local_20);
  FUN_0022ec70(&local_28);
  cVar5 = FUN_001943f8(param_2);
  if (cVar5 == '\0') {
    local_40 = (long *)FUN_00194410(param_2);
    bVar15 = 0;
    bVar6 = 0;
    while( true ) {
      local_40 = local_40 + 1;
      FUN_0022ed54(&local_20,param_2);
      if (local_20 == local_40) break;
      local_38 = *local_40;
      FUN_001945ac();
      if (bVar6 == 0) {
        bVar6 = QString::startsWith((QString *)&local_38,&local_48,1);
        iVar9 = (int)(QString *)&local_38;
        if (bVar6 != 0) {
          if (*(int *)(local_38 + 4) < 3) goto LAB_0022d8d4;
          QString::mid(iVar9,2);
                    /* try { // try from 0022d878 to 0022d87b has its CatchHandler @ 0022dc1c */
          QString::section(&local_28,&local_20,0x3d,0,0,0);
          FUN_00198570(&local_20);
                    /* try { // try from 0022d88c to 0022d8bb has its CatchHandler @ 0022dc30 */
          cVar5 = FUN_0022ca58(param_1,&local_28);
          if (cVar5 == '\0') {
LAB_0022d8c4:
            bVar15 = bVar6;
          }
          else {
            FUN_0022ed54(&local_20,param_2);
            cVar5 = FUN_0022d48c(param_1,&local_28,(QString *)&local_38,&local_40,&local_20);
            if (cVar5 == '\0') goto LAB_0022d8c4;
          }
          bVar6 = 0;
          FUN_00198570(&local_28);
          goto LAB_0022d8d4;
        }
                    /* try { // try from 0022d910 to 0022d97b has its CatchHandler @ 0022dc94 */
        bVar7 = QString::startsWith((QString *)&local_38,0x2d,1);
        if (bVar7 == 0) {
                    /* try { // try from 0022dc08 to 0022dc0b has its CatchHandler @ 0022dc94 */
          FUN_001a2948(puVar2,(QString *)&local_38);
          bVar6 = *(int *)((long)param_1 + 0x4c) == 1;
          goto LAB_0022d8d4;
        }
        if (*(int *)(local_38 + 4) != 1) {
          if (*(int *)(param_1 + 9) == 0) {
            local_30 = &QArrayData::shared_null;
            iVar17 = 1;
            while (iVar17 < *(int *)(local_38 + 4)) {
                    /* try { // try from 0022d9c0 to 0022da77 has its CatchHandler @ 0022dc68 */
              QString::mid(iVar9,iVar17);
              puVar4 = local_30;
              local_30 = local_28;
              local_28 = puVar4;
              FUN_00198570(&local_28);
              cVar5 = FUN_0022ca58(param_1,&local_30);
              iVar1 = iVar17 + 1;
              bVar16 = bVar7;
              if (cVar5 != '\0') {
                lVar12 = FUN_0022f190(param_1 + 2,&local_30);
                local_28 = (undefined4 *)CONCAT44(local_28._4_4_,*(undefined4 *)(lVar12 + 0x18));
                FUN_0019a460(param_1 + 1);
                QCommandLineOption::valueName();
                iVar3 = *(int *)((long)local_20 + 4);
                FUN_00198570(&local_20);
                if (iVar3 != 0) {
                  if (iVar1 < *(int *)(local_38 + 4)) {
                    sVar8 = FUN_001d9994((QString *)&local_38,iVar1);
                    if (sVar8 != 0x3d) {
                      iVar1 = iVar17;
                    }
                    uVar14 = FUN_0022f5cc(param_1 + 3,&local_28);
                    QString::mid(iVar9,iVar1 + 1);
                    /* try { // try from 0022da80 to 0022da83 has its CatchHandler @ 0022dc38 */
                    FUN_001a2948(uVar14,&local_20);
                    FUN_00198570(&local_20);
                    goto LAB_0022da8c;
                  }
                  break;
                }
                bVar16 = bVar15;
                if ((iVar1 < *(int *)(local_38 + 4)) &&
                   (sVar8 = FUN_001d9994((QString *)&local_38,iVar1), sVar8 == 0x3d)) break;
              }
              iVar17 = iVar1;
              bVar15 = bVar16;
            }
            FUN_0022ed54(&local_20,param_2);
                    /* try { // try from 0022dad4 to 0022dad7 has its CatchHandler @ 0022dc68 */
            cVar5 = FUN_0022d48c(param_1,&local_30,(QString *)&local_38,&local_40,&local_20);
            if (cVar5 == '\0') {
              bVar15 = bVar7;
            }
LAB_0022da8c:
            ppuVar11 = &local_30;
          }
          else {
            if (*(int *)(param_1 + 9) != 1) goto LAB_0022d8d4;
            if (*(int *)(local_38 + 4) < 3) {
LAB_0022db80:
                    /* try { // try from 0022db90 to 0022db93 has its CatchHandler @ 0022dc94 */
              QString::mid(iVar9,1);
                    /* try { // try from 0022dbac to 0022dbaf has its CatchHandler @ 0022dc8c */
              QString::section(&local_28,&local_20,0x3d,0,0,0);
              FUN_00198570(&local_20);
                    /* try { // try from 0022dbc0 to 0022dbef has its CatchHandler @ 0022dc90 */
              cVar5 = FUN_0022ca58(param_1,&local_28);
              if (cVar5 != '\0') {
                FUN_0022ed54(&local_20,param_2);
                cVar5 = FUN_0022d48c(param_1,&local_28,(QString *)&local_38,&local_40,&local_20);
                if (cVar5 != '\0') goto LAB_0022db70;
              }
              bVar15 = bVar7;
            }
            else {
              QString::mid(iVar9,1);
              lVar12 = FUN_0022f190(param_1 + 2,&local_28);
              if (lVar12 == param_1[2]) {
LAB_0022db78:
                FUN_00198570(&local_28);
                goto LAB_0022db80;
              }
              this = (QCommandLineOption *)FUN_0019a460(param_1 + 1,*(undefined4 *)(lVar12 + 0x18));
                    /* try { // try from 0022db20 to 0022db5b has its CatchHandler @ 0022dc88 */
              uVar13 = QCommandLineOption::flags(this);
              if ((uVar13 & 2) == 0) goto LAB_0022db78;
              FUN_0022ca58(param_1,&local_28);
              uVar14 = FUN_0022f5cc(param_1 + 3,lVar12 + 0x18);
              QString::mid(iVar9,2);
                    /* try { // try from 0022db64 to 0022db67 has its CatchHandler @ 0022dc70 */
              FUN_001a2948(uVar14,&local_20);
              FUN_00198570(&local_20);
            }
LAB_0022db70:
            ppuVar11 = &local_28;
          }
          FUN_00198570(ppuVar11);
          goto LAB_0022d8d4;
        }
        FUN_001a2948(puVar2,(QString *)&local_38);
      }
      else {
                    /* try { // try from 0022d81c to 0022d85f has its CatchHandler @ 0022dc94 */
        FUN_001a2948(puVar2,(QString *)&local_38);
LAB_0022d8d4:
        FUN_0022ed54(&local_20,param_2);
        if (local_40 == local_20) {
          FUN_00198570((QString *)&local_38);
          break;
        }
      }
      FUN_00198570((QString *)&local_38);
    }
    bVar15 = bVar15 ^ 1;
  }
  else {
    local_20 = (long *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
                    /* try { // try from 0022d78c to 0022d78f has its CatchHandler @ 0022dc9c */
    QMessageLogger::warning
              ((char *)&local_20,
               "QCommandLineParser: argument list cannot be empty, it should contain at least the executable name"
              );
    bVar15 = 0;
  }
  FUN_00198570(&local_48);
  return bVar15;
}

