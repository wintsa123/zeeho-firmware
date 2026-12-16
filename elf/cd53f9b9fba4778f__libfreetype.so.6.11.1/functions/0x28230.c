// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028230
// 地址：0x28230
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

bool FUN_00028230(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  pbVar3 = (byte *)param_1[2];
  (*(code *)param_1[7])();
  if (((byte *)*param_1 < pbVar3) && (*(byte *)*param_1 - 0x30 < 10)) {
    iVar1 = (*(code *)param_1[9])(param_1);
    (*(code *)param_1[8])(param_1);
    iVar2 = *param_1;
    *param_3 = iVar2 + 1;
    if ((-1 < iVar1) && (iVar1 < (int)pbVar3 - (iVar2 + 1))) {
      iVar2 = param_1[3];
      *param_1 = *param_1 + iVar1 + 1;
      *param_2 = iVar1;
      return iVar2 == 0;
    }
  }
  if (param_4 == 0) {
    param_1[3] = 3;
    return false;
  }
  return false;
}
