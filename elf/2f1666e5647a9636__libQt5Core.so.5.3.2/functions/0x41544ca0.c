// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xff00。
// 名称：FUN_41544ca0
// 地址：0x41544ca0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41544ca0(int *param_1,short *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = *(int *)(*param_1 + 8);
  iVar2 = *(int *)(*param_1 + 0xc);
  if (param_3 << 0x1f < 0) {
    iVar3 = iVar1 * *param_2;
    bVar4 = iVar3 < 0;
    if (bVar4) {
      iVar3 = iVar3 + 0xff00;
    }
    if (bVar4) {
      iVar3 = iVar3 + 0xff;
    }
    param_2 = param_2 + 1;
    *param_4 = *param_4 + (iVar3 >> 0x10);
  }
  if (param_3 << 0x1e < 0) {
    iVar3 = iVar2 * *param_2;
    bVar4 = iVar3 < 0;
    if (bVar4) {
      iVar3 = iVar3 + 0xff00;
    }
    if (bVar4) {
      iVar3 = iVar3 + 0xff;
    }
    param_2 = param_2 + 1;
    param_4[1] = param_4[1] + (iVar3 >> 0x10);
  }
  if (param_3 << 0x1d < 0) {
    iVar1 = *param_2 * iVar1;
    bVar4 = iVar1 < 0;
    if (bVar4) {
      iVar1 = iVar1 + 0xff00;
    }
    if (bVar4) {
      iVar1 = iVar1 + 0xff;
    }
    param_2 = param_2 + 1;
    param_4[2] = param_4[2] + (iVar1 >> 0x10);
  }
  if (param_3 << 0x1c < 0) {
    iVar2 = *param_2 * iVar2;
    bVar4 = iVar2 < 0;
    if (bVar4) {
      iVar2 = iVar2 + 0xff00;
    }
    if (bVar4) {
      iVar2 = iVar2 + 0xff;
    }
    param_4[3] = param_4[3] + (iVar2 >> 0x10);
  }
  return;
}
