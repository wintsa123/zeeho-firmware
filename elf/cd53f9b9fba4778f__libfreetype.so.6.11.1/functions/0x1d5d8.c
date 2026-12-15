// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d5d8
// 地址：0x1d5d8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001d5d8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  do {
    iVar1 = param_2 + param_1;
    uVar4 = iVar1 + param_2 + param_3;
    iVar6 = param_2;
    if (param_2 < param_3) {
      iVar6 = param_3;
    }
    iVar2 = param_3 + param_4;
    uVar3 = param_2 + param_3 + iVar2;
    uVar5 = uVar4 + uVar3;
    if (iVar6 <= param_5) {
      return param_5;
    }
    if (iVar2 < iVar1) {
      uVar3 = uVar4 & ~((int)uVar4 >> 0x20);
      if ((int)uVar4 < 0) {
        uVar3 = uVar4 + 3;
      }
      param_2 = iVar1 / 2;
      uVar4 = uVar5 & ~((int)uVar5 >> 0x20);
      if ((int)uVar5 < 0) {
        uVar4 = uVar5 + 7;
      }
      param_4 = (int)uVar4 >> 3;
      param_3 = (int)uVar3 >> 2;
      iVar6 = param_3;
      if (param_3 <= param_1) {
        iVar6 = param_2;
      }
      if (param_1 == iVar6) {
        return param_1;
      }
    }
    else {
      uVar4 = uVar5 & ~((int)uVar5 >> 0x20);
      if ((int)uVar5 < 0) {
        uVar4 = uVar5 + 7;
      }
      uVar5 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar5 = uVar3 + 3;
      }
      param_3 = iVar2 / 2;
      param_1 = (int)uVar4 >> 3;
      param_2 = (int)uVar5 >> 2;
      iVar6 = param_3;
      if (param_3 <= param_1) {
        iVar6 = param_2;
      }
      if (param_1 == iVar6) {
        return param_1;
      }
    }
    iVar6 = param_2;
    if (param_2 <= param_4) {
      iVar6 = param_3;
    }
  } while (iVar6 != param_4);
  return param_4;
}
