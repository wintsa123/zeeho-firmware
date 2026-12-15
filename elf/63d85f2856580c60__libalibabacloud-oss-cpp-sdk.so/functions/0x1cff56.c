// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001914b4、FUN_001d2dfe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001cff56
// 地址：0x1cff56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cff56(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (param_2 != 0) {
    uVar2 = FUN_001914b4(iVar1);
    iVar3 = FUN_001d2dfe(uVar2,param_2,0x7fffffff);
    if (iVar3 == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
