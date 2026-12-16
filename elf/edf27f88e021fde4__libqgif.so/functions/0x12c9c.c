// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、QIODevice::read、QByteArray::append、FUN_00012e32、FUN_000122ee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012c9c
// 地址：0x12c9c
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00012c9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;

  uStack_14 = param_4;
  while (*(char *)(*(int *)(param_1 + 8) + 1) == '\0') {
    if (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0) {
      uVar1 = QImageIOHandler::device();
      QIODevice::read(CONCAT44(uVar1,&uStack_14));
      QByteArray::append((QByteArray *)(param_1 + 0x10));
      FUN_00012e32(&uStack_14);
      if (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0) break;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    iVar2 = FUN_000122ee(*(undefined4 *)(param_1 + 8),param_1 + 0x14,iVar2 + *(int *)(iVar2 + 0xc),
                         *(undefined4 *)(iVar2 + 4),param_1 + 0x24,param_1 + 0x28,param_3);
    if (iVar2 == -1) break;
    QByteArray::remove(param_1 + 0x10,0);
  }
  return *(undefined1 *)(*(int *)(param_1 + 8) + 1);
}
