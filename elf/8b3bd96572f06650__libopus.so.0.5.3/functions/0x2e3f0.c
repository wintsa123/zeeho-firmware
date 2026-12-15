// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c828，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e3f0
// 地址：0x2e3f0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002e3f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;

  if (param_4 <= param_5) {
    param_5 = param_4;
  }
  uVar1 = FUN_0001c828(param_3,param_1,0,0,param_5 + -1,param_4,param_6);
  *param_2 = uVar1;
  return;
}
