// 功能：功能未能确认；可见对 QMessageLogger::warning、exists 的调用。
// rea decompile_all
// name: QFile::rename
// address: 0x258c30
// body: available
// range: 0x258c30-0x25947b inclusive
// range: 0x25968c-0x2596a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFile::rename(QString const&) */

byte __thiscall QFile::rename(QFile *this,QString *param_1)

{
  QString *this_00;
  long *plVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  longlong lVar9;
  long lVar10;
  undefined2 **ppuVar11;
  QString *extraout_x1;
  long local_10b0;
  long lStack_10a8;
  undefined4 local_10a0;
  undefined4 local_109c;
  undefined4 local_1098;
  undefined4 local_1094;
  undefined1 auStack_1090 [8];
  QSystemError aQStack_1088 [8];
  long local_1080;
  undefined1 auStack_1078 [8];
  QDir aQStack_1070 [8];
  undefined2 auStack_1068 [4];
  QSystemError aQStack_1060 [8];
  long local_1058;
  long local_1050;
  undefined2 *apuStack_1048 [3];
  undefined1 auStack_1030 [24];
  QSystemError aQStack_1018 [24];
  undefined2 *local_1000;
  QSystemError *local_ff8;
  undefined8 local_ff0;
  char *local_fe8;
  
  ppuVar11 = &local_1000;
  plVar1 = *(long **)(this + 8);
  (**(code **)(*(long *)this + 0xe0))(ppuVar11);
  iVar6 = *(int *)(local_1000 + 2);
  FUN_00198570(ppuVar11);
  if (iVar6 == 0) {
    local_1000 = (undefined2 *)0x2;
    local_ff8 = (QSystemError *)0x0;
    local_ff0 = 0;
    local_fe8 = "default";
    QMessageLogger::warning((char *)ppuVar11,"QFile::rename: Empty or null file name");
    return 0;
  }
  this_00 = (QString *)(plVar1 + 0x1f);
  cVar3 = ::operator==(this_00,param_1);
  if (cVar3 != '\0') {
    FUN_0025a1b0(ppuVar11,"Destination file is the same file.",0,0xffffffff);
                    /* try { // try from 00258d10 to 00258d13 has its CatchHandler @ 0025947c */
    FUN_0025a3a4(plVar1,10,ppuVar11);
    FUN_00198570(ppuVar11);
    return 0;
  }
  cVar3 = exists(this);
  if (cVar3 == '\0') {
    FUN_0025a1b0(ppuVar11,"Source file does not exist.",0,0xffffffff);
                    /* try { // try from 00258d58 to 00258d5b has its CatchHandler @ 00259490 */
    FUN_0025a3a4(plVar1,10,ppuVar11);
    FUN_00198570(ppuVar11);
    return 0;
  }
  FUN_00277e10(ppuVar11,param_1);
                    /* try { // try from 00258d84 to 00258d87 has its CatchHandler @ 00259494 */
  FUN_002932e0((QByteArray *)&local_10b0,ppuVar11);
  FUN_00254adc(ppuVar11);
                    /* try { // try from 00258d94 to 00258dcf has its CatchHandler @ 00259684 */
  cVar3 = QByteArray::isNull((QByteArray *)&local_10b0);
  if (cVar3 == '\0') {
    if ((long *)plVar1[0x1b] == (long *)0x0) {
      FUN_00277e10(ppuVar11,this_00);
                    /* try { // try from 00258dd8 to 00258ddb has its CatchHandler @ 002594a4 */
      FUN_002932e0(&lStack_10a8,ppuVar11);
      FUN_00254adc(ppuVar11);
    }
    else {
      (**(code **)(*(long *)plVar1[0x1b] + 0xb8))(&lStack_10a8);
    }
    bVar5 = 0;
    if (((*(int *)(lStack_10a8 + 4) == *(int *)(local_10b0 + 4)) &&
        (iVar6 = memcmp((void *)(lStack_10a8 + *(long *)(lStack_10a8 + 0x10)),
                        (void *)(local_10b0 + *(long *)(local_10b0 + 0x10)),
                        (long)*(int *)(lStack_10a8 + 4)), iVar6 == 0)) &&
       (iVar6 = QString::compare(this_00,param_1,0), iVar6 == 0)) {
      FUN_00264b24(apuStack_1048,this_00);
                    /* try { // try from 00258e98 to 00258e9b has its CatchHandler @ 002595f8 */
      FUN_00277e10(auStack_1030,this_00);
      iVar6 = 0x10;
      local_10a0 = 0;
      local_109c = 0;
      do {
                    /* try { // try from 00258eb4 to 00258eb7 has its CatchHandler @ 002595f0 */
        FUN_00264cd4(ppuVar11,apuStack_1048);
                    /* try { // try from 00258ec4 to 00258ec7 has its CatchHandler @ 002594e0 */
        FUN_00277e90(aQStack_1018,ppuVar11,0);
        FUN_00198484(ppuVar11);
                    /* try { // try from 00258edc to 00258edf has its CatchHandler @ 002595b4 */
        cVar3 = FUN_00293d10(auStack_1030,aQStack_1018,&local_10a0);
        if (cVar3 != '\0') {
                    /* try { // try from 00258f20 to 00258f23 has its CatchHandler @ 002595b4 */
          FUN_00277e10(ppuVar11,param_1);
                    /* try { // try from 00258f30 to 00258f33 has its CatchHandler @ 00259504 */
          bVar4 = FUN_00293d10(aQStack_1018,ppuVar11,&local_10a0);
          FUN_00254adc(ppuVar11);
          if (bVar4 == 0) {
            local_1098 = 0;
            local_1094 = 0;
            cVar3 = FUN_00293d10(aQStack_1018,auStack_1030,&local_1098);
            if (cVar3 != '\0') {
              FUN_00254adc(aQStack_1018);
              break;
            }
            FUN_0025a1b0(auStack_1090,"Error while renaming: %1",0,0xffffffff);
                    /* try { // try from 00258fdc to 00258fdf has its CatchHandler @ 002595ac */
            QSystemError::string(aQStack_1088,local_109c,local_10a0);
                    /* try { // try from 00258ff8 to 00258ffb has its CatchHandler @ 002595a4 */
            QString::arg(&local_1080,auStack_1090,aQStack_1088,0,0x20);
                    /* try { // try from 00259014 to 00259017 has its CatchHandler @ 0025959c */
            FUN_0025a1b0(auStack_1078,"Unable to restore from %1: %2",0,0xffffffff);
                    /* try { // try from 00259024 to 00259027 has its CatchHandler @ 00259594 */
            FUN_00278024(aQStack_1070,aQStack_1018);
                    /* try { // try from 00259038 to 0025903b has its CatchHandler @ 0025958c */
            QDir::toNativeSeparators(aQStack_1070,extraout_x1);
                    /* try { // try from 00259050 to 00259053 has its CatchHandler @ 00259584 */
            QSystemError::string(aQStack_1060,local_1094,local_1098);
            local_1000 = auStack_1068;
            local_ff8 = aQStack_1060;
                    /* try { // try from 00259078 to 0025907b has its CatchHandler @ 0025957c */
            QString::multiArg((int)auStack_1078,(QString **)0x2);
                    /* try { // try from 002590a0 to 002590a3 has its CatchHandler @ 00259574 */
            QString::QString((QString *)&local_1050,
                             *(int *)(local_1080 + 4) + 1 + *(int *)(local_1058 + 4),0);
            local_1000 = (undefined2 *)(local_1050 + *(long *)(local_1050 + 0x10));
            FUN_0019d45c(&local_1080,&local_1000);
            *local_1000 = 10;
            local_1000 = local_1000 + 1;
            FUN_0019d45c(&local_1058,&local_1000);
                    /* try { // try from 002590f8 to 002590fb has its CatchHandler @ 00259520 */
            FUN_0025a3a4(plVar1,10,(QString *)&local_1050);
            FUN_00198570((QString *)&local_1050);
            FUN_00198570(&local_1058);
            FUN_00198570(aQStack_1060);
            FUN_00198570(auStack_1068);
            FUN_00198570(aQStack_1070);
            FUN_00198570(auStack_1078);
            FUN_00198570(&local_1080);
            FUN_00198570(aQStack_1088);
            FUN_00198570(auStack_1090);
            bVar5 = 0;
          }
          else {
                    /* try { // try from 00258f5c to 00258fc7 has its CatchHandler @ 002595b4 */
            (**(code **)(*(long *)plVar1[0x1b] + 0xe8))((long *)plVar1[0x1b],param_1);
            QString::operator=(this_00,param_1);
            bVar5 = bVar4;
          }
          FUN_00254adc(aQStack_1018);
          goto LAB_00258f78;
        }
        FUN_00254adc(aQStack_1018);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
                    /* try { // try from 00258f10 to 00258f13 has its CatchHandler @ 002595f0 */
      FUN_0025a1b0(&local_1050,"Error while renaming: %1",0,0xffffffff);
                    /* try { // try from 0025915c to 0025915f has its CatchHandler @ 002595e8 */
      QSystemError::string(aQStack_1018,local_109c,local_10a0);
                    /* try { // try from 00259174 to 00259177 has its CatchHandler @ 002595e0 */
      QString::arg(ppuVar11,&local_1050,aQStack_1018,0,0x20);
                    /* try { // try from 00259184 to 00259187 has its CatchHandler @ 002595bc */
      FUN_0025a3a4(plVar1,10,ppuVar11);
      FUN_00198570(ppuVar11);
      FUN_00198570(aQStack_1018);
      FUN_00198570(&local_1050);
LAB_00258f78:
      FUN_00254adc(auStack_1030);
      FUN_00198484(apuStack_1048);
    }
    else {
                    /* try { // try from 00258e0c to 00258e53 has its CatchHandler @ 00259600 */
      FUN_0025a1b0(ppuVar11,"Destination file exists",0,0xffffffff);
                    /* try { // try from 00258e64 to 00258e67 has its CatchHandler @ 002594b8 */
      FUN_0025a3a4(plVar1,10,ppuVar11);
      FUN_00198570(ppuVar11);
    }
    FUN_00198484(&lStack_10a8);
  }
  else {
                    /* try { // try from 002591a8 to 0025924f has its CatchHandler @ 00259684 */
    QFileDevice::unsetError((QFileDevice *)this);
    (**(code **)(*(long *)this + 0x70))(this);
    iVar6 = QFileDevice::error((QFileDevice *)this);
    bVar5 = 0;
    if (iVar6 == 0) {
      plVar8 = (long *)(**(code **)(*plVar1 + 0x30))(plVar1);
      bVar5 = (**(code **)(*plVar8 + 0x60))(plVar8,param_1);
      if (bVar5 == 0) {
        cVar3 = (**(code **)(*(long *)this + 0x60))(this);
        if (cVar3 == '\0') {
                    /* try { // try from 00259278 to 0025927b has its CatchHandler @ 00259684 */
          QFile((QFile *)aQStack_1018,param_1);
                    /* try { // try from 0025928c to 002592ef has its CatchHandler @ 0025967c */
          cVar3 = (**(code **)(*(long *)this + 0x68))(this,1);
          if (cVar3 == '\0') {
                    /* try { // try from 00259460 to 00259463 has its CatchHandler @ 0025967c */
            QIODevice::errorString();
                    /* try { // try from 00259470 to 00259473 has its CatchHandler @ 00259668 */
            FUN_0025a3a4(plVar1,10,ppuVar11);
          }
          else {
            bVar5 = open((QFile *)aQStack_1018,10);
            if (bVar5 != 0) {
              do {
                lVar9 = QIODevice::read((QIODevice *)this,(char *)ppuVar11,0x1000);
                if (lVar9 < 1) {
                  if (lVar9 == -1) {
                    /* try { // try from 002596a0 to 002596a3 has its CatchHandler @ 0025967c */
                    QIODevice::errorString();
                    /* try { // try from 00259310 to 00259313 has its CatchHandler @ 00259630 */
                    FUN_0025a3a4(plVar1,10,auStack_1030);
                    goto LAB_00259354;
                  }
                    /* try { // try from 0025931c to 00259343 has its CatchHandler @ 0025967c */
                  cVar3 = remove(this);
                  if (cVar3 == '\0') {
                    FUN_0025a1b0(auStack_1030,"Cannot remove source file",0,0xffffffff);
                    /* try { // try from 00259350 to 00259353 has its CatchHandler @ 00259634 */
                    FUN_0025a3a4(plVar1,10,auStack_1030);
                    goto LAB_00259354;
                  }
                  (**(code **)(*(long *)plVar1[0x1b] + 0xe8))((long *)plVar1[0x1b],param_1);
                  pcVar2 = *(code **)(*(long *)this + 0xf8);
                  uVar7 = (**(code **)(*(long *)this + 0xf0))(this);
                  (*pcVar2)(this,uVar7);
                  QFileDevice::unsetError((QFileDevice *)this);
                  setFileName(this,param_1);
                  bVar5 = 0;
                  goto LAB_002593b0;
                }
                lVar10 = QIODevice::write((QIODevice *)aQStack_1018,(char *)ppuVar11,lVar9);
              } while (lVar9 == lVar10);
              QIODevice::errorString();
                    /* try { // try from 002592fc to 002592ff has its CatchHandler @ 00259618 */
              FUN_0025a3a4(plVar1,10,auStack_1030);
LAB_00259354:
              FUN_00198570(auStack_1030);
                    /* try { // try from 00259360 to 002593fb has its CatchHandler @ 0025967c */
              remove((QFile *)aQStack_1018);
LAB_002593b0:
              (**(code **)(*(long *)this + 0x70))(this);
              bVar5 = bVar5 ^ 1;
              ~QFile((QFile *)aQStack_1018);
              goto LAB_00258e7c;
            }
            (**(code **)(*(long *)this + 0x70))(this);
            FUN_0025a1b0(apuStack_1048,"Cannot open destination file: %1",0,0xffffffff);
                    /* try { // try from 00259408 to 0025940b has its CatchHandler @ 00259660 */
            QIODevice::errorString();
                    /* try { // try from 00259420 to 00259423 has its CatchHandler @ 00259658 */
            QString::arg(ppuVar11,apuStack_1048,auStack_1030,0,0x20);
                    /* try { // try from 00259430 to 00259433 has its CatchHandler @ 00259638 */
            FUN_0025a3a4(plVar1,10,ppuVar11);
            FUN_00198570(ppuVar11);
            FUN_00198570(auStack_1030);
            ppuVar11 = apuStack_1048;
          }
          FUN_00198570(ppuVar11);
          ~QFile((QFile *)aQStack_1018);
          bVar5 = 0;
        }
        else {
          FUN_0025a1b0(ppuVar11,"Will not rename sequential file using block copy",0,0xffffffff);
                    /* try { // try from 0025925c to 0025925f has its CatchHandler @ 00259608 */
          FUN_0025a3a4(plVar1,10,ppuVar11);
          FUN_00198570(ppuVar11);
        }
      }
      else {
        QFileDevice::unsetError((QFileDevice *)this);
        (**(code **)(*(long *)plVar1[0x1b] + 0xe8))((long *)plVar1[0x1b],param_1);
        QString::operator=(this_00,param_1);
      }
    }
  }
LAB_00258e7c:
  FUN_00198484((QByteArray *)&local_10b0);
  return bVar5;
}

