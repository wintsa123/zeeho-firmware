// 功能：实现 qHash：处理相关业务逻辑；调用 FUN_414fbd10，根据条件分支处理，返回处理结果。
// 名称：qHash
// 地址：0x414fbdce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QBitArray const&, unsigned int) */

uint qHash(QBitArray *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = *(int *)param_1;
  iVar5 = *(int *)(iVar2 + 4);
  iVar3 = *(int *)(iVar2 + 0xc);
  uVar4 = iVar5 - 1;
  uVar1 = FUN_414fbd10(iVar2 + iVar3,uVar4 & ~((int)uVar4 >> 0x1f),param_2);
  if ((uint)*(byte *)(iVar2 + iVar3) * -0x20000000 != 0) {
    uVar1 = (uint)*(byte *)(iVar2 + uVar4 + iVar3) + uVar1 * 0x10 &
            (1 << (iVar5 * 8 - (uint)*(byte *)(iVar2 + iVar3) & 0xff)) - 1U;
  }
  return uVar1;
}
