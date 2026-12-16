// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170c、0x1704。
// 名称：FUN_002235ec
// 地址：0x2235ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002235ec(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar5 = *(uint *)(param_1 + 0x170c);
  iVar3 = *(int *)(param_1 + 0x1704);
  uVar4 = uVar5 + 1;
  bVar1 = *(byte *)(iVar3 + (uVar5 >> 3));
  *(uint *)(param_1 + 0x170c) = uVar4;
  if (-1 < (int)(((uint)bVar1 << (uVar5 & 7)) << 0x18)) {
    uVar6 = uVar5 + 2;
    bVar1 = *(byte *)(iVar3 + (uVar4 >> 3));
    *(uint *)(param_1 + 0x170c) = uVar6;
    uVar5 = uVar5 + 3;
    bVar2 = *(byte *)(iVar3 + (uVar6 >> 3));
    *(uint *)(param_1 + 0x170c) = uVar5;
    iVar7 = 2 - ((int)(((uint)bVar1 << (uVar4 & 7)) << 0x18) >> 0x1f);
    if ((int)(((uint)bVar2 << (uVar6 & 7)) << 0x18) < 0) {
      do {
        uVar6 = uVar6 + 2;
        uVar4 = uVar5 & 7;
        bVar1 = *(byte *)(iVar3 + (uVar5 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar6;
        uVar5 = uVar5 + 2;
        bVar2 = *(byte *)(iVar3 + (uVar6 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar5;
        iVar7 = iVar7 * 2 - ((int)(((uint)bVar1 << uVar4) << 0x18) >> 0x1f);
      } while ((int)(((uint)bVar2 << (uVar6 & 7)) << 0x18) < 0);
    }
    if (iVar7 << 0x1f < 0) {
      param_2 = param_2 - (iVar7 >> 1);
    }
    else {
      param_2 = (iVar7 >> 1) + param_2;
    }
  }
  return param_2;
}
