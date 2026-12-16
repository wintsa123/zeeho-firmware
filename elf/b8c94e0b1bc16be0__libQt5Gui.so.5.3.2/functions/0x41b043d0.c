// 功能：实现 availableSizes：处理相关业务逻辑；调用 QIconEngine::availableSizes、FUN_41b04410、FUN_41b01da8，读写参数对象字段，返回处理结果，反编译提示：通过 *param_2 + 0x34 处的函数指针间接调用。
// 名称：availableSizes
// 地址：0x41b043d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconEngine::availableSizes(QIcon::Mode, QIcon::State) const */

undefined4
QIconEngine::availableSizes(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 *local_14 [2];

  local_14[0] = &QListData::shared_null;
  local_1c = param_3;
  uStack_18 = param_4;
  (**(code **)(*param_2 + 0x34))(param_2,1,&local_1c);
  FUN_41b04410(param_1,local_14);
  FUN_41b01da8(local_14);
  return param_1;
}
