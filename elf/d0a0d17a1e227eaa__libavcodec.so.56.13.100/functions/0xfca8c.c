// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000fc9b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000fca8c
// 地址：0xfca8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000fca8c(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar7 = param_3 - 1;
  uVar6 = uVar7 & 3;
  if (-1 < (int)-uVar7) {
    uVar6 = -(-uVar7 & 3);
  }
  iVar8 = param_4;
  if ((int)uVar6 < 1) {
    uVar6 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *param_2;
    if ((ushort)(uVar1 << 8 | uVar1 >> 8 & 0xfffe) == 0xfff8) {
      uVar2 = FUN_000fc9b4(param_1,param_4,uVar1,0xfff8,param_4);
    }
    else {
      uVar2 = 0;
    }
    if (uVar6 != 1) {
      uVar1 = *(ushort *)((int)param_2 + 1);
      if ((ushort)(uVar1 >> 8 & 0xfffe | uVar1 << 8) == 0xfff8) {
        uVar2 = FUN_000fc9b4(param_1,param_4 + 1,uVar1,0xfff8,iVar8);
      }
      if ((uVar6 == 3) && (uVar1 = param_2[1], (ushort)(uVar1 << 8 | uVar1 >> 8 & 0xfffe) == 0xfff8)
         ) {
        uVar2 = FUN_000fc9b4(param_1,param_4 + 2,uVar1,0xfff8,iVar8);
      }
    }
  }
  if ((int)uVar6 < (int)uVar7) {
    puVar3 = (uint *)((int)param_2 + uVar6);
    puVar5 = (uint *)((int)param_2 + ((param_3 + -2) - uVar6 & 0xfffffffc) + uVar6 + 4);
    iVar4 = param_4 + 3 + uVar6;
    do {
      while (uVar6 = *puVar3,
            uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18, (uVar6 & ~(uVar6 + 0x1010101) & 0x80808080) != 0) {
        uVar1 = (ushort)*puVar3;
        if ((ushort)(uVar1 << 8 | uVar1 >> 8 & 0xfffe) == 0xfff8) {
          uVar2 = FUN_000fc9b4(param_1,iVar4 + -3,uVar1,0xfff8,iVar8);
        }
        uVar1 = *(ushort *)((int)puVar3 + 1);
        if ((ushort)(uVar1 << 8 | uVar1 >> 8 & 0xfffe) == 0xfff8) {
          uVar2 = FUN_000fc9b4(param_1,iVar4 + -2,uVar1,0xfff8,iVar8);
        }
        uVar1 = *(ushort *)((int)puVar3 + 2);
        if ((ushort)(uVar1 << 8 | uVar1 >> 8 & 0xfffe) == 0xfff8) {
          uVar2 = FUN_000fc9b4(param_1,iVar4 + -1,uVar1,0xfff8,iVar8);
        }
        if ((ushort)(*(ushort *)((int)puVar3 + 3) << 8 | *(ushort *)((int)puVar3 + 3) >> 8 & 0xfffe)
            != 0xfff8) break;
        puVar3 = puVar3 + 1;
        uVar2 = FUN_000fc9b4(param_1,iVar4);
        iVar4 = iVar4 + 4;
        if (puVar5 == puVar3) {
          return uVar2;
        }
      }
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (puVar5 != puVar3);
  }
  return uVar2;
}
