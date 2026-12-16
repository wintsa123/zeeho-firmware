// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b2a8、FUN_0001d03c、operator_new、FUN_0001cb80、FUN_0001d554，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d5a0
// 地址：0x1d5a0
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d5a0(int param_1,int *param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;

  iStack_20 = param_1;
  piStack_1c = param_2;
  uStack_18 = param_3;
  FUN_0001b2a8(param_1 + 8,*param_2);
  if (*param_2 != 0) {
    FUN_0001b2a8(*(int *)(param_1 + 0x24) + 8);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  FUN_0001d03c(&iStack_20,param_1);
  pvVar1 = operator_new(0x10);
  FUN_0001cb80(pvVar1,&iStack_20);
  FUN_0001d554(&piStack_1c,pvVar1);
  FUN_0001eaac(uVar2,&piStack_1c);
  FUN_0001d586(&piStack_1c);
  FUN_0001c634(&iStack_20);
  return 0;
}
