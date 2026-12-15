// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::remove、semctl、QString::fromLatin1_helper、FUN_415bab3c、FUN_414d7bdc，使用字符串 "QSystemSemaphore::cleanHandle"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415bad20
// 地址：0x415bad20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415bad20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  iVar1 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  if (*(char *)(param_1 + 0x10) != '\0') {
    QFile::remove((QString *)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 0x11) != '\0') {
    if (*(int *)(param_1 + 0xc) != -1) {
      iVar1 = semctl(*(int *)(param_1 + 0xc),0,0,0,iVar1);
      if (iVar1 == -1) {
        local_14 = QString::fromLatin1_helper("QSystemSemaphore::cleanHandle",0x1d);
        FUN_415bab3c(param_1,&local_14);
        FUN_414d7bdc(&local_14);
      }
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0x11) = 0;
  }
  return;
}
