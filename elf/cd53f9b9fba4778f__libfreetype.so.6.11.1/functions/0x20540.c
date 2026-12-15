// 功能：实现 FT_Stroker_EndSubPath：处理相关业务逻辑；调用 FT_Stroker_LineTo、FT_Angle_Diff、FUN_0001f248、FUN_0001f4e4、FUN_0001efcc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Stroker_EndSubPath
// 地址：0x20540
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stroker_EndSubPath(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;

  if (*(char *)((int)param_1 + 0x15) == '\0') {
    if (((param_1[2] != param_1[7]) || (param_1[3] != param_1[8])) &&
       (iVar1 = FT_Stroker_LineTo(param_1,param_1 + 7), iVar1 != 0)) {
      return iVar1;
    }
    param_1[1] = param_1[6];
    iVar1 = FT_Angle_Diff(*param_1);
    if (iVar1 != 0) {
      iVar2 = FUN_0001f248(param_1,-(iVar1 >> 0x1f),param_1[9]);
      if ((iVar2 != 0) || (iVar2 = FUN_0001f4e4(param_1,(iVar1 >> 0x1f) + 1,param_1[9]), iVar2 != 0)
         ) {
        return iVar2;
      }
    }
    FUN_0001efcc(param_1 + 0x10,0);
    FUN_0001efcc(param_1 + 0x18,1);
    return 0;
  }
  iVar1 = FUN_0001f728(param_1,*param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = param_1[0x18] - param_1[0x1d];
  if (0 < iVar1) {
    iVar2 = FUN_0001f0f0(param_1 + 0x10,iVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = param_1[0x1d];
    iVar4 = param_1[0x10];
    puVar6 = (undefined4 *)(param_1[0x1a] + (param_1[0x18] + 0x1fffffff) * 8);
    if ((undefined4 *)(param_1[0x1a] + iVar2 * 8) <= puVar6) {
      pbVar8 = (byte *)(param_1[0x18] + param_1[0x1b]);
      iVar5 = param_1[0x12] + (iVar4 + 1) * 8;
      pbVar7 = (byte *)(param_1[0x13] + iVar4);
      do {
        uVar3 = *puVar6;
        puVar9 = puVar6 + 1;
        puVar6 = puVar6 + -2;
        *(undefined4 *)(iVar5 + -4) = *puVar9;
        *(undefined4 *)(iVar5 + -8) = uVar3;
        iVar5 = iVar5 + 8;
        pbVar8 = pbVar8 + -1;
        *pbVar7 = *pbVar8 & 0xf3;
        iVar2 = param_1[0x1d];
        pbVar7 = pbVar7 + 1;
      } while ((undefined4 *)(param_1[0x1a] + iVar2 * 8) <= puVar6);
      iVar4 = param_1[0x10];
    }
    param_1[0x18] = iVar2;
    param_1[0x10] = iVar1 + iVar4;
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  param_1[2] = param_1[7];
  param_1[3] = param_1[8];
  iVar1 = FUN_0001f728(param_1,param_1[6] + 0xb40000);
  if (iVar1 == 0) {
    FUN_0001efcc(param_1 + 0x10,0);
    return 0;
  }
  return iVar1;
}
