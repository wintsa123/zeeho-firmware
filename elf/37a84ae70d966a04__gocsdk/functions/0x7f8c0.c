// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007f8c0
// 地址：0x7f8c0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007f8c0(short *param_1,short param_2,uint param_3,short *param_4,short param_5,
                 uint param_6,int param_7,int param_8)

{
  int iVar1;
  short *psVar2;

  if (param_8 == 0) {
    return;
  }
  iVar1 = 0;
  psVar2 = (short *)(param_7 + -2);
  do {
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 1;
    *psVar2 = (short)((int)*param_4 * (int)param_5 >> (param_6 & 0xff)) +
              (short)((int)*param_1 * (int)param_2 >> (param_3 & 0xff));
    param_1 = param_1 + 1;
    param_4 = param_4 + 1;
  } while (iVar1 != param_8);
  return;
}
