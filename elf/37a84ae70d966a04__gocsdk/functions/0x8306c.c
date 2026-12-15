// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4000。
// 名称：FUN_0008306c
// 地址：0x8306c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0008306c(short *param_1,int param_2,short param_3,short *param_4,short *param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar3 = (int)*param_4 << 0x10;
  if (param_2 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      sVar1 = (short)((uint)((int)*param_1 * (int)param_3 + iVar3) >> 0x10);
      *param_5 = sVar1;
      iVar3 = (*param_1 * 0x4000 - (int)sVar1 * (int)param_3) * 2;
      param_5 = param_5 + 1;
      param_1 = param_1 + 2;
    } while (iVar2 != param_2);
  }
  *param_4 = (short)((uint)iVar3 >> 0x10);
  return;
}
