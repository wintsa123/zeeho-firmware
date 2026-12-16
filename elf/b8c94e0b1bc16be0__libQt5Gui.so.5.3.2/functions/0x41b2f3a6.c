// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2f1ac、FUN_41b301d2、FUN_41b2ff20、QTextCursorPrivate::adjustPosition、FUN_41b30144，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2f3a6
// 地址：0x41b2f3a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2f3a6(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  QTextCursorPrivate *pQVar2;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;

  *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) | 4;
  FUN_41b2f1ac(param_1,param_2,0xffffffff,param_3,param_4);
  *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) & 0xfb;
  FUN_41b301d2(auStack_30,param_1 + 0xa4);
  while (iVar1 = FUN_41b2ff20(auStack_30), iVar1 != 0) {
    pQVar2 = (QTextCursorPrivate *)*local_28;
    for (; local_2c != 0; local_2c = local_2c + -1) {
      iVar1 = QTextCursorPrivate::adjustPosition(pQVar2,param_2,-param_3,param_4);
      if (iVar1 == 0) {
        pQVar2[0x1c] = (QTextCursorPrivate)((byte)pQVar2[0x1c] | 4);
      }
    }
    local_28 = local_28 + 1;
  }
  FUN_41b30144(auStack_30);
  FUN_41b2e92c(param_1);
  return;
}
