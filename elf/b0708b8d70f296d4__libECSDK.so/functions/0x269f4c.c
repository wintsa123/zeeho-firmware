// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00269c88、FUN_00268fa4，操作全局量 LAB_00269fee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00269f4c
// 地址：0x269f4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00269f4c(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  uVar9 = param_4;
  if ((int)(param_4 << 0x1d) < 0) {
    FUN_00269c88();
  }
  while( true ) {
    iVar8 = *param_1;
    iVar7 = param_1[1];
    if (iVar7 == iVar8) {
      return 0;
    }
    while( true ) {
      if (param_2[1] == *param_2) {
        return 0;
      }
      uVar2 = FUN_00268fa4(param_1,param_3,param_2[1],*param_2,uVar9);
      if (uVar2 == 0xfffffffe) {
        if (param_5 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 2;
        }
        return uVar4;
      }
      if (param_3 < uVar2) {
        return 2;
      }
      puVar6 = (ushort *)*param_2;
      if (0xffff < uVar2) break;
      if (puVar6 == (ushort *)param_2[1]) goto LAB_00269fee;
      uVar1 = (ushort)uVar2;
      if ((param_4 & 1) == 0) {
        uVar1 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
      }
      iVar8 = *param_1;
      iVar7 = param_1[1];
      *param_2 = (int)(puVar6 + 1);
      *puVar6 = uVar1;
      if (iVar7 == iVar8) {
        return 0;
      }
    }
    if ((uint)(param_2[1] - (int)puVar6) < 4) break;
    uVar3 = (uVar2 & 0x3ff) - 0x2400;
    uVar2 = (uVar2 >> 10) - 0x2840;
    uVar1 = (ushort)uVar3;
    uVar5 = (ushort)uVar2;
    if ((param_4 & 1) == 0) {
      uVar1 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
      uVar5 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
    }
    *puVar6 = uVar5;
    *param_2 = (int)(puVar6 + 2);
    puVar6[1] = uVar1;
  }
LAB_00269fee:
  *param_1 = iVar8;
  param_1[1] = iVar7;
  return 1;
}
