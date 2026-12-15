// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dbb0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002eed8
// 地址：0x2eed8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002eed8(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0002dbb0(*param_2 + 0x498,param_3,param_4,param_5);
    return;
  }
  (**(code **)*puVar1)(puVar1[1],param_3,&local_18);
  *param_4 = local_18;
  *param_5 = uStack_14;
  return;
}
