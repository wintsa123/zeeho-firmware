// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_41b985b0
// 地址：0x41b985b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b985b0(float param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;

  iVar1 = param_3;
  while (iVar4 = iVar1 * 4, iVar1 < (param_4 + -1) / 2) {
    iVar2 = iVar1 + 1;
    iVar1 = iVar2 * 2;
    if (*(float *)(param_2 + iVar2 * 8) < *(float *)(param_2 + (iVar2 * 2 + 0x3fffffff) * 4)) {
      iVar1 = iVar1 + -1;
    }
    *(undefined4 *)(iVar4 + param_2) = *(undefined4 *)(param_2 + iVar1 * 4);
  }
  if ((-1 < param_4 << 0x1f) && (iVar1 == (param_4 + -2) / 2)) {
    *(undefined4 *)(iVar4 + param_2) = *(undefined4 *)(param_2 + (iVar1 + 1) * 8 + -4);
    iVar1 = (iVar1 + 1) * 2 + -1;
  }
  iVar4 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
  while( true ) {
    iVar2 = iVar4 >> 1;
    pfVar3 = (float *)(param_2 + iVar1 * 4);
    if (iVar1 <= param_3) break;
    fVar5 = *(float *)(param_2 + iVar2 * 4);
    if (param_1 <= fVar5) break;
    *pfVar3 = fVar5;
    iVar4 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
    iVar1 = iVar2;
  }
  *pfVar3 = param_1;
  return;
}
