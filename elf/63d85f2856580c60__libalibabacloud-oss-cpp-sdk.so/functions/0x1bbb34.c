// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4ddc、FUN_001bc474、FUN_001bc48c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bbb34
// 地址：0x1bbb34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001bbb34(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_001c4ddc(param_1);
  iVar2 = FUN_001bc474(uVar1);
  if (iVar2 == 0) {
    *param_2 = 0;
    iVar2 = 0;
  }
  else {
    uVar1 = FUN_001c4ddc(param_1);
    iVar3 = FUN_001bc48c(uVar1);
    *param_2 = iVar3 + iVar2;
  }
  return iVar2;
}
