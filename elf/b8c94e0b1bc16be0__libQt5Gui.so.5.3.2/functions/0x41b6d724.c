// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af78c4、FUN_41b68970，读写参数对象字段。
// 名称：FUN_41b6d724
// 地址：0x41b6d724
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6d724(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  uVar1 = FUN_41af78c4(param_6);
  FUN_41b68970(*(undefined4 *)(param_1 + 0x28),uVar1,param_2,param_3,param_4,param_5,
               *(undefined4 *)(param_1 + 0x20));
  return;
}
