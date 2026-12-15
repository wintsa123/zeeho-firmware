// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b5d200、FUN_41b5dc7c，根据条件分支处理。
// 名称：FUN_41b57710
// 地址：0x41b57710
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b57710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  uint uVar1;

  if (param_9 == 0x100) {
    FUN_41b5d200();
    return;
  }
  uVar1 = (uint)(param_9 * 0xff) >> 8;
  FUN_41b5dc7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,0xff - uVar1);
  return;
}
