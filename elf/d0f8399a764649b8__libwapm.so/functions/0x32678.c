// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xc28、0x2f38、0x3340。
// 名称：FUN_00032678
// 地址：0x32678
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_00032678(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;

  sVar1 = *(short *)(param_1 + 0xc28);
  puVar5 = (undefined2 *)(param_1 + 0x2f38);
  for (iVar4 = 0; iVar4 < sVar1; iVar4 = iVar4 + 1) {
    iVar3 = (int)*(short *)(param_2 + iVar4 * 4);
    uVar6 = param_3 - *(int *)(param_1 + 0x3340);
    if ((int)uVar6 < 0) {
      iVar3 = iVar3 >> (*(int *)(param_1 + 0x3340) - param_3 & 0xffU);
    }
    else {
      iVar3 = iVar3 << (uVar6 & 0xff);
    }
    if (iVar3 < 0x8000) {
      if (iVar3 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar3;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
  }
  return;
}
