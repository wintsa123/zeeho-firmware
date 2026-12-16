// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf80a、FUN_001d2dfe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d03a0
// 地址：0x1d03a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d03a0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = (**(code **)(*param_2 + 0x28))(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_001cf80a(iVar1);
    uVar3 = FUN_001cf80a(param_1);
    iVar1 = FUN_001d2dfe(uVar2,uVar3,0x7fffffff);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
