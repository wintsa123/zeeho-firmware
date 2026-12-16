// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f6f0、FUN_4202d588、FUN_4201f134，根据条件分支处理。
// 名称：FUN_4201f34c
// 地址：0x4201f34c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f34c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 auStack_2c [28];

  if (param_3 != param_4) {
    FUN_4201f6f0(auStack_2c,param_1,param_2);
    uVar1 = FUN_4202d588(param_5,param_6,0);
    FUN_4201f134(auStack_2c,1,param_3,param_4,uVar1,0);
  }
  return;
}
