// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::applicationPid、QByteArray::number、qAppName、QString::toUtf8_helper、FUN_41577dd2，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415781ee，根据条件分支处理。
// 名称：FUN_41578064
// 地址：0x41578064
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41578064(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  int local_70;
  undefined1 auStack_6c [4];
  QString aQStack_68 [4];
  QString aQStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 **local_54;
  QString *pQStack_50;
  undefined1 ***local_4c;
  undefined1 *local_48;
  undefined4 ***local_44;
  undefined1 *puStack_40;
  undefined4 ***local_3c;
  undefined1 *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar13 = QCoreApplication::applicationPid();
  QByteArray::number(CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_6c),(int)uVar13);
  local_58 = &local_73;
  local_73 = 10;
  local_5c = auStack_6c;
  qAppName();
  QString::toUtf8_helper(aQStack_64,aQStack_68);
  local_54 = &local_5c;
  local_72 = 10;
  local_4c = &local_54;
  local_48 = &local_72;
  pQStack_50 = aQStack_64;
  FUN_41577dd2(auStack_60);
  local_38 = &local_71;
  local_71 = 10;
  local_44 = &local_4c;
  puStack_40 = auStack_60;
  local_3c = &local_44;
  FUN_415782de(&local_70,&local_3c);
  FUN_414d7bbc(auStack_60);
  FUN_414d7bbc(aQStack_64);
  FUN_414d7bdc(aQStack_68);
  FUN_414d7bbc(auStack_6c);
  FUN_414dc7d4(&local_4c,param_1);
  iVar2 = FUN_41577da0((int)local_4c[3] + (int)local_4c,0xc1);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (iVar2 == 0x11) {
      uVar9 = 1;
    }
    else if (iVar2 == 0x1e) {
      uVar9 = 2;
    }
    else if (iVar2 == 0xd) {
      uVar9 = 2;
    }
    else {
      uVar9 = 3;
    }
  }
  else {
    iVar4 = flock(iVar2,6);
    if ((iVar4 == -1) || (iVar4 = FUN_4157801c(iVar2), iVar4 == 0)) {
      local_3c = (undefined4 ***)0x1;
      local_38 = (undefined1 *)0xa6;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qlockfile_unix.cpp"
      ;
      local_30 = "QLockFile::LockError QLockFilePrivate::tryLock_sys()";
      local_2c = "default";
      QMessageLogger::warning();
      uVar9 = FUN_414f55f2(&local_44,"setNativeLocks failed:");
      piVar3 = __errno_location();
      pcVar6 = strerror(*piVar3);
      FUN_414f55f2(uVar9,pcVar6);
      FUN_414fc978(&local_44);
    }
    iVar1 = local_70;
    uVar10 = 0;
    *(int *)(param_1 + 4) = iVar2;
    iVar7 = *(int *)(local_70 + 0xc);
    uVar8 = *(uint *)(local_70 + 4);
    iVar4 = (int)uVar8 >> 0x1f;
    for (iVar11 = 0;
        (int)((iVar11 - iVar4) - (uint)(uVar10 < uVar8)) < 0 !=
        (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)(uVar10 < uVar8)));
        iVar11 = iVar11 + ((int)uVar5 >> 0x1f) + (uint)bVar12) {
      while( true ) {
        uVar5 = write(iVar2,(void *)(iVar7 + uVar10 + iVar1),uVar8 - uVar10);
        if (uVar5 != 0xffffffff) break;
        piVar3 = __errno_location();
        if (*piVar3 != 4) goto LAB_415781ee;
      }
      bVar12 = CARRY4(uVar10,uVar5);
      uVar10 = uVar10 + uVar5;
    }
LAB_415781ee:
    uVar8 = *(uint *)(local_70 + 4);
    iVar2 = (int)uVar8 >> 0x1f;
    if ((int)((iVar11 - iVar2) - (uint)(uVar10 < uVar8)) < 0 ==
        (SBORROW4(iVar11,iVar2) != SBORROW4(iVar11 - iVar2,(uint)(uVar10 < uVar8)))) {
      uVar9 = 0;
    }
    else {
      uVar9 = 3;
    }
  }
  FUN_414d7bbc(&local_4c);
  FUN_414d7bbc(&local_70);
  return uVar9;
}
