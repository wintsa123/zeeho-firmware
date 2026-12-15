// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、FUN_41989056，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198bd00
// 地址：0x4198bd00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198bd00(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  *param_1 = &QListData::shared_null;
  iVar1 = FUN_4186e0b6(uVar2);
  if (iVar1 == 0) {
    FUN_41989056(uVar2);
    return;
  }
  return;
}
