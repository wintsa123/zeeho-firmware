// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc140，读写参数对象字段。
// 名称：FUN_002ef824
// 地址：0x2ef824
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002ef824(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_2[2];
  iVar1 = param_2[3];
  iVar3 = param_2[1];
  iVar2 = *param_2;
  FUN_002cc140(param_1,iVar2,iVar3,iVar4,iVar1,param_3,param_3,param_3,param_3,param_3,param_4);
  FUN_002cc140(param_1 + 8,iVar2 + 8,iVar3 + 8,iVar4 + 8,iVar1 + 8,param_3,param_3,param_3,param_3,
               param_3,param_4);
  iVar2 = param_2[3];
  iVar3 = *param_2;
  iVar4 = param_2[1];
  iVar1 = param_2[2];
  FUN_002cc140(param_1 + 0x10,iVar3 + 0x10,iVar4 + 0x10,iVar1 + 0x10,iVar2 + 0x10,param_3,param_3,
               param_3,param_3,param_3,param_4);
  FUN_002cc140(param_1 + 0x18,iVar3 + 0x18,iVar4 + 0x18,iVar1 + 0x18,iVar2 + 0x18,param_3,param_3,
               param_3,param_3,param_3,param_4);
  return;
}
