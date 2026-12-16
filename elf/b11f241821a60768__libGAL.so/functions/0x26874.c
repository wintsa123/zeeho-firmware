// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002689e、LAB_000268c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026874
// 地址：0x26874
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00026874(int param_1,int param_2,int param_3,int param_4,byte *param_5,byte *param_6,
            byte *param_7,int *param_8,uint param_9)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  if (*param_7 == 0) {
    return 0xd;
  }
  uVar8 = *param_7 & 0x7f;
  if (param_5 != (byte *)0x0) {
    bVar6 = param_5[1];
    uVar7 = (uint)bVar6;
    iVar5 = (int)(char)bVar6;
    if ((0 < iVar5) &&
       ((param_8 == (int *)0x0 ||
        ((((-1 < *param_8 && (*param_8 < param_8[2])) && (-1 < param_8[1])) &&
         (param_8[1] < param_8[3])))))) {
      uVar3 = (uint)*param_5 + param_3 >> 3;
      uVar4 = (uint)*param_5 + param_3 & 7;
      uVar10 = uVar7 + uVar4;
      iVar9 = param_1 + uVar3;
      param_9 = (int)(uint)*(byte *)(param_1 + uVar3) >> uVar4;
      if (((uVar10 < 9) ||
          (param_9 = param_9 | (uint)*(byte *)(iVar9 + 1) << (8 - uVar4 & 0xff), uVar10 < 0x11)) ||
         (param_9 = param_9 | (uint)*(byte *)(iVar9 + 2) << (0x10 - uVar4 & 0xff), uVar10 < 0x19)) {
        param_9 = param_9 & ~(-1 << uVar7);
      }
      else {
        param_9 = ((uint)*(byte *)(iVar9 + 3) << (0x18 - uVar4 & 0xff) | param_9) & ~(-1 << uVar7);
      }
      goto LAB_0002689e;
    }
  }
  uVar7 = 0x20;
  iVar5 = 0x20;
  bVar6 = 0x20;
LAB_0002689e:
  bVar1 = (char)uVar8 - bVar6;
  uVar4 = param_9;
  do {
    iVar9 = (int)(char)bVar1;
    if (iVar9 == 0) {
LAB_000268c8:
      uVar7 = param_4 + (uint)*param_6 & 7;
      uVar4 = uVar4 << uVar7;
      pbVar2 = (byte *)(param_2 + (param_4 + (uint)*param_6 >> 3));
      for (uVar7 = (1 << uVar8) + -1 << uVar7; uVar7 != 0; uVar7 = uVar7 >> 8) {
        bVar6 = (byte)uVar4;
        if ((uVar7 & 0xff) != 0xff) {
          bVar6 = *pbVar2 & ~(byte)uVar7 | bVar6;
        }
        uVar4 = uVar4 >> 8;
        *pbVar2 = bVar6;
        pbVar2 = pbVar2 + 1;
      }
      return 0;
    }
    if (iVar9 < 0) {
      uVar4 = uVar4 >> (-iVar9 & 0xffU);
      goto LAB_000268c8;
    }
    if (iVar9 < iVar5) {
      uVar4 = uVar4 << (uint)bVar1 | param_9 >> (uVar7 - iVar9 & 0xff);
      goto LAB_000268c8;
    }
    bVar1 = bVar1 - bVar6;
    uVar3 = uVar4 << uVar7;
    uVar4 = param_9;
    if (iVar5 != 0x20) {
      uVar4 = uVar3 | param_9;
    }
  } while( true );
}
