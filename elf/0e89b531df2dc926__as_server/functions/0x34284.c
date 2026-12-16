// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0003b6f8、FUN_0003bccc、FUN_0003bcd0、FUN_00037984，读写参数对象字段，返回处理结果。
// 名称：FUN_00034284
// 地址：0x34284
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00034284(int param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  pvVar1 = operator_new(0x34);
  FUN_0003b6f8(pvVar1,param_2,0);
  *(void **)(param_1 + 0xfc) = pvVar1;
  uVar2 = FUN_0003bccc(pvVar1);
  uVar3 = FUN_0003bcd0(*(undefined4 *)(param_1 + 0xfc));
  pvVar1 = operator_new(0x40);
  FUN_00037984(pvVar1,uVar2,uVar3,0);
  *(void **)(param_1 + 0xf8) = pvVar1;
  return 0;
}
