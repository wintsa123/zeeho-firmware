// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SCARRY4、SBORROW4，操作全局量 DAT_00707e84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002240ec
// 地址：0x2240ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002240ec(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;

  iVar4 = *(int *)(param_1 + 0x1704);
  uVar6 = *(uint *)(param_1 + 0x170c);
  uVar2 = *(uint *)(iVar4 + (uVar6 >> 3));
  uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << (uVar6 & 7)) >> 0x17;
  iVar8 = (int)*(short *)(DAT_00707e84 + uVar2 * 4);
  iVar3 = (int)*(short *)(DAT_00707e84 + uVar2 * 4 + 2);
  if (iVar3 < 0) {
    uVar6 = uVar6 + 9;
    uVar2 = *(uint *)(iVar4 + (uVar6 >> 3));
    iVar3 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18) << (uVar6 & 7)) >> (iVar3 + 0x20U & 0xff)) + iVar8;
    iVar8 = (int)*(short *)(DAT_00707e84 + iVar3 * 4);
    iVar3 = (int)*(short *)(DAT_00707e84 + iVar3 * 4 + 2);
  }
  uVar6 = iVar3 + uVar6;
  *(uint *)(param_1 + 0x170c) = uVar6;
  if (iVar8 != 0) {
    if (iVar8 < 0) {
      param_2 = 0xffff;
    }
    else {
      uVar2 = uVar6 + 1;
      bVar1 = *(byte *)(iVar4 + (uVar6 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar2;
      uVar7 = param_3 - 1;
      if (uVar7 != 0) {
        uVar5 = *(uint *)(iVar4 + (uVar2 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar2 + uVar7;
        iVar8 = (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << (uVar2 & 7)) >> (0x20 - uVar7 & 0xff) |
                iVar8 + -1 << (uVar7 & 0xff)) + 1;
      }
      if ((int)(((uint)bVar1 << (uVar6 & 7)) << 0x18) < 0) {
        iVar8 = -iVar8;
      }
      iVar8 = iVar8 + param_2;
      if (*(int *)(param_1 + 0x7e4) == 0) {
        param_2 = (iVar8 << (0x1bU - param_3 & 0xff)) >> (0x1bU - param_3 & 0xff);
      }
      else {
        bVar9 = SCARRY4(iVar8,0x3f);
        iVar3 = iVar8 + 0x3f;
        if (iVar8 < -0x3f) {
          bVar9 = SCARRY4(param_2,0x1f);
          iVar3 = param_2 + 0x1f;
        }
        if (iVar3 < 0 == bVar9) {
          bVar10 = SBORROW4(param_2,0x20);
          iVar3 = param_2 + -0x20;
          bVar9 = param_2 == 0x20;
          if (0x20 < param_2) {
            bVar10 = SBORROW4(iVar8,0x3f);
            iVar3 = iVar8 + -0x3f;
            bVar9 = iVar8 == 0x3f;
          }
          if (!bVar9 && iVar3 < 0 == bVar10) {
            iVar8 = iVar8 + -0x40;
          }
          return iVar8;
        }
        param_2 = iVar8 + 0x40;
      }
    }
  }
  return param_2;
}
