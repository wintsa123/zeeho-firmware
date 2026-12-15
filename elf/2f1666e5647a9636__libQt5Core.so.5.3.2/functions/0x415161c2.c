// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_414d7b48、FUN_414d7bbc，使用字符串 "Afghanistan Standard Time"，并访问全局量 DAT_4164a8e8，根据条件分支处理。
// 名称：FUN_415161c2
// 地址：0x415161c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_415161c2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uStack_24;

  iVar2 = 0;
  puVar3 = &DAT_4164a8e8;
  uStack_24 = param_2;
  do {
    QByteArray::QByteArray
              ((QByteArray *)&uStack_24,"Afghanistan Standard Time" + (ushort)puVar3[1],-1);
    iVar1 = FUN_414d7b48((QByteArray *)&uStack_24,param_1);
    FUN_414d7bbc((QByteArray *)&uStack_24);
    if (iVar1 != 0) {
      return (&DAT_4164a8e8)[iVar2 * 6];
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 6;
  } while (iVar2 != 100);
  return 0;
}
