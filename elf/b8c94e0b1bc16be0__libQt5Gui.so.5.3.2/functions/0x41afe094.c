// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTimer::stop、QImageReader::device、FUN_41afec0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afe094
// 地址：0x41afe094
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afe094(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QTimer::stop();
  iVar1 = QImageReader::device(*(QImageReader **)(param_1 + 0x40));
  if (iVar1 != 0) {
    piVar2 = (int *)QImageReader::device(*(QImageReader **)(param_1 + 0x40));
    uVar3 = (**(code **)(*piVar2 + 0x3c))();
    *(undefined8 *)(param_1 + 0x88) = uVar3;
  }
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x94) = 0x100;
  local_14 = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 **)(param_1 + 0x98) = &QMapDataBase::shared_null;
  FUN_41afec0c(&local_14);
  return;
}
