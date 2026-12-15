// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018e0c8，读写参数对象字段。
// 名称：FUN_0018eaa0
// 地址：0x18eaa0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018eaa0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  param_2 = param_2 + param_3 * -2;
  iVar2 = param_2 + param_3 * 2;
  iVar1 = iVar2 + param_3 * 2;
  local_34 = *(undefined4 *)(param_2 + param_3 * 2);
  iVar3 = iVar1 + param_3 * 2;
  local_30 = *(undefined4 *)(iVar2 + param_3);
  local_2c = *(undefined4 *)(iVar2 + param_3 * 2);
  local_20 = *(undefined4 *)(iVar3 + param_3);
  local_1c = *(undefined4 *)(iVar3 + param_3 * 2);
  uStack_24 = *(undefined4 *)(iVar1 + param_3 * 2);
  local_28 = *(undefined4 *)(iVar1 + param_3);
  FUN_0018e0c8(param_1,&local_34);
  return;
}
