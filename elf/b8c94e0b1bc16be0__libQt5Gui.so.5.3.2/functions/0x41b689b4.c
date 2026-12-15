// 功能：将调用转交给 FUN_41b68970。
// 名称：FUN_41b689b4
// 地址：0x41b689b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b689b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  FUN_41b68970(*(undefined4 *)(param_1 + 0x28),
               param_6 & 0xff00ff00 | (param_6 & 0xff00ff) >> 0x10 | (param_6 & 0xff00ff) << 0x10,
               param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 0x20),param_4);
  return;
}
