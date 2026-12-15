// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415ba6a4、FUN_415baaec、FUN_414dabe4、FUN_414f8bc8、QString::arg，使用字符串 "%1: unable to make key"，并访问全局量 LAB_415ba844，根据条件分支处理。
// 名称：FUN_415ba71c
// 地址：0x415ba71c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ba71c(int param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  QString *pQVar5;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  pQVar5 = (QString *)(param_1 + 0x4c);
  iVar1 = FUN_415ba6a4(pQVar5);
  if (iVar1 == -1) {
    FUN_415baaec(auStack_34,"%1: unable to make key",0,0xffffffff);
    FUN_414dabe4(&local_28,"QSharedMemory::handle:");
    FUN_414f8bc8(auStack_30,local_28,uStack_24);
    QString::arg(&local_2c,auStack_34,auStack_30,0,0x20);
    uVar4 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x54) = local_2c;
    local_2c = uVar4;
    FUN_414d7bdc(&local_2c);
    FUN_414d7bdc(auStack_30);
    FUN_414d7bdc(auStack_34);
    *(undefined4 *)(param_1 + 0x50) = 3;
    return 0;
  }
  iVar2 = FUN_415ba508(param_1);
  if (iVar2 == 0) {
    if (iVar1 == 1) {
      QFile::remove(pQVar5);
      return 0;
    }
    return 0;
  }
  iVar2 = shmget(*(key_t *)(param_1 + 0x60),param_2,0x780);
  if (iVar2 != -1) {
    return 1;
  }
  FUN_414dabe4(&local_28,"QSharedMemory::create");
  FUN_414f8bc8(auStack_38,local_28,uStack_24);
  piVar3 = __errno_location();
  if (*piVar3 == 0x16) {
    FUN_415baaec(auStack_34,"%1: system-imposed size restrictions",0,0xffffffff);
    FUN_414dabe4(&local_28,"QSharedMemory::handle");
    FUN_414f8bc8(auStack_30,local_28,uStack_24);
    QString::arg(&local_2c,auStack_34,auStack_30,0,0x20);
    uVar4 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x54) = local_2c;
    local_2c = uVar4;
    FUN_414d7bdc(&local_2c);
    FUN_414d7bdc(auStack_30);
    FUN_414d7bdc(auStack_34);
    *(undefined4 *)(param_1 + 0x50) = 2;
    if (iVar1 != 1) goto LAB_415ba844;
  }
  else {
    FUN_415ba354(param_1,auStack_38);
    if ((iVar1 != 1) || (*(int *)(param_1 + 0x50) == 4)) goto LAB_415ba844;
  }
  QFile::remove(pQVar5);
LAB_415ba844:
  FUN_414d7bdc(auStack_38);
  return 0;
}
