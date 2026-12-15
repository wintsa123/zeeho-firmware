// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x248、0x238、0x240，反编译提示：通过 param_1 + 0x238 处的函数指针间接调用。
// 名称：FUN_00302b00
// 地址：0x302b00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00302b00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11)

{
  int iVar1;
  int iVar2;
  uint local_30;
  uint auStack_2c [2];

  param_1 = param_1 + param_11 * 4;
  iVar1 = (**(code **)(param_1 + 0x248))
                    (param_2,param_3,param_8,param_9,param_10,&local_30,auStack_2c);
  iVar2 = local_30 + auStack_2c[0] + (param_5 + param_6 >> 1) + 1;
  if (iVar1 == 0) {
    if ((local_30 & auStack_2c[0]) != 0) {
      (**(code **)(param_1 + 0x238))(param_2,param_3,1,1,param_7,param_8,iVar2,param_5,param_6);
      return;
    }
    if (local_30 != 0 || auStack_2c[0] != 0) {
      (**(code **)(param_1 + 0x238))
                (param_2,param_3,local_30,auStack_2c[0],param_7,param_8,iVar2 >> 1,param_5 >> 1,
                 param_6 >> 1);
      return;
    }
  }
  else {
    (**(code **)(param_1 + 0x240))(param_2,param_3,param_7,iVar2,param_4,0);
  }
  return;
}
