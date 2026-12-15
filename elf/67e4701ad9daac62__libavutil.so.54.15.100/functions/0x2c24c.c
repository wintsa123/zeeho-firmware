// 功能：实现 av_rc4_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x100、0x104。
// 名称：av_rc4_init
// 地址：0x2c24c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_rc4_init(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;

  if ((param_3 & 7) != 0) {
    return 0xffffffff;
  }
  pbVar2 = (byte *)(param_1 + -1);
  iVar3 = 0;
  pbVar5 = pbVar2;
  do {
    pbVar5 = pbVar5 + 1;
    *pbVar5 = (byte)iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x100);
  iVar3 = 0;
  uVar4 = 0;
  do {
    while( true ) {
      bVar6 = (int)param_3 >> 3 == iVar3;
      pbVar5 = param_2 + iVar3;
      iVar3 = iVar3 + 1;
      if (bVar6) break;
      pbVar2 = pbVar2 + 1;
      uVar4 = uVar4 + (uint)*pbVar5 + (uint)*pbVar2 & 0xff;
      bVar1 = *(byte *)(param_1 + uVar4);
      *(byte *)(param_1 + uVar4) = *pbVar2;
      *pbVar2 = bVar1;
      if (pbVar2 == (byte *)(param_1 + 0xff)) {
        *(undefined4 *)(param_1 + 0x100) = 1;
        *(uint *)(param_1 + 0x104) = (uint)*(byte *)(param_1 + 1);
        return 0;
      }
    }
    pbVar2 = pbVar2 + 1;
    iVar3 = 1;
    uVar4 = uVar4 + (uint)*param_2 + (uint)*pbVar2 & 0xff;
    bVar1 = *(byte *)(param_1 + uVar4);
    *(byte *)(param_1 + uVar4) = *pbVar2;
    *pbVar2 = bVar1;
  } while ((byte *)(param_1 + 0xff) != pbVar2);
  *(undefined4 *)(param_1 + 0x100) = 1;
  *(uint *)(param_1 + 0x104) = (uint)*(byte *)(param_1 + 1);
  return 0;
}
