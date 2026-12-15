// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qEnvironmentVariableIsEmpty、FUN_415cfa9a、FUN_415d1040、QFile::fileName、QStandardPaths::writableLocation，使用字符串 "QT_NO_MIME_CACHE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d02a8
// 地址：0x415d02a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415d02a8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QStandardPaths aQStack_2c [4];
  undefined1 auStack_28 [8];
  QStandardPaths *local_20;
  undefined1 *puStack_1c;

  uVar1 = qEnvironmentVariableIsEmpty("QT_NO_MIME_CACHE");
  if (uVar1 != 0) {
    FUN_415cfa9a(param_1);
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
    if (1 < iVar2 - iVar3) {
      return uVar1;
    }
    if (iVar2 != iVar3) {
      FUN_415d1040(&local_20,param_1 + 0xc);
      QFile::fileName();
      QStandardPaths::writableLocation(aQStack_2c,0xb);
      FUN_414dabe4(auStack_28,"/mime/mime.cache");
      local_20 = aQStack_2c;
      puStack_1c = auStack_28;
      FUN_4157bd74(aQStack_30,&local_20);
      FUN_414d7bdc(aQStack_2c);
      uVar1 = operator==(aQStack_34,aQStack_30);
      FUN_414d7bdc(aQStack_30);
      FUN_414d7bdc(aQStack_34);
      return (uVar1 ^ 1) & 0xff;
    }
  }
  return 0;
}
