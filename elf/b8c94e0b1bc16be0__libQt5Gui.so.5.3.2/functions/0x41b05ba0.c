// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImageIOHandler::device、FUN_41b0591c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b05ba0
// 地址：0x41b05ba0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b05ba0(QImageIOHandler *param_1)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 8) = 2;
  uVar1 = QImageIOHandler::device(param_1);
  iVar2 = FUN_41b0591c(uVar1,param_1 + 0xc,param_1 + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return;
}
