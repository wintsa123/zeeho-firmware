// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c124
// 地址：0x3c124
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003c124(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 0;
  uVar3 = *param_1;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  while( true ) {
    do {
      uVar4 = uVar3;
      uVar3 = uVar5 + uVar4 >> 1;
      if (uVar4 <= uVar5) {
        return 0;
      }
      iVar1 = uVar3 * 0xb;
      uVar2 = (uint)*(byte *)((int)param_1 + iVar1 + 5) << 8 |
              (uint)*(byte *)((int)param_1 + iVar1 + 4) << 0x10 |
              (uint)*(byte *)((int)param_1 + iVar1 + 6);
    } while (param_2 < uVar2);
    if (param_2 <= uVar2) break;
    uVar5 = uVar3 + 1;
    uVar3 = uVar4;
  }
  return (int)param_1 + iVar1 + 7;
}
