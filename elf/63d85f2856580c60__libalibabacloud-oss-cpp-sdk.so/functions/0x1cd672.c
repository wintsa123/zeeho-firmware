// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc3c0、FUN_001bce60，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001cd672
// 地址：0x1cd672
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cd672(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001bc3c0(param_1,param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_001bce60(param_1 + 8,param_2 + 8), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
