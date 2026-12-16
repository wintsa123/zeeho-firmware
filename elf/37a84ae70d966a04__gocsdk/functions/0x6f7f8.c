// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0006f6e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006f7f8
// 地址：0x6f7f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0006f7f8(int param_1,uint param_2,float *param_3,uint param_4)

{
  uint uVar1;
  void *pvVar2;

  uVar1 = param_4;
  if (param_4 < 0x19) {
    uVar1 = param_2;
  }
  if (0x18 < uVar1) {
    return (void *)0x0;
  }
  if (*param_3 == 0.0) {
    return (void *)0x0;
  }
  if (param_1 == 0) {
    return (void *)0x0;
  }
  pvVar2 = operator_new(500);
  FUN_0006f6e0(pvVar2,param_1,param_2,param_3,param_4);
  return pvVar2;
}
