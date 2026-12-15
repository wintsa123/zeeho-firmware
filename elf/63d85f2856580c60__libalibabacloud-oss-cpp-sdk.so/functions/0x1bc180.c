// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bbddc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bc180
// 地址：0x1bc180
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001bc180(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;

  if (((*(byte *)(param_2 + 1) & 3) == 0) || (*param_2 == 0)) {
    iVar1 = *param_2;
  }
  else {
    iVar1 = FUN_001bbddc(*param_2,(uint)param_2[1] >> 2);
  }
  *param_1 = iVar1;
  if (*param_2 == 0) {
    bVar2 = *(byte *)(param_2 + 1) & 3;
  }
  else {
    bVar2 = (*(byte *)(param_2 + 1) & 3) != 0;
  }
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfc | bVar2;
  param_1[1] = param_1[1] & 3U | param_2[1] & 0xfffffffcU;
  return param_1;
}
