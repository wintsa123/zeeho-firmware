// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Angle_Diff、FT_Tan、FT_Cos、FT_DivFix、FT_Vector_From_Polar，操作全局量 LAB_0001f29c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f248
// 地址：0x1f248
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001f248(int *param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int local_28;
  int local_24;

  piVar6 = param_1 + param_2 * 8 + 0x10;
  iVar5 = param_2 * -0xb40000 + 0x5a0000;
  iVar2 = FT_Angle_Diff(*param_1,param_1[1]);
  if (param_3 != 0 && (char)piVar6[4] != '\0') {
    iVar7 = param_1[0xf];
    iVar2 = iVar2 / 2;
    iVar3 = FT_Tan(iVar2);
    lVar1 = (longlong)iVar3 * (longlong)iVar7 +
            (ulonglong)((int)((longlong)iVar3 * (longlong)iVar7 >> 0x3f) + 0x8000);
    uVar8 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    if (param_1[4] <= param_3) {
      param_3 = param_1[4];
    }
    if ((int)uVar8 <= param_3) {
      iVar3 = *param_1;
      uVar4 = FT_Cos(iVar2);
      uVar4 = FT_DivFix(param_1[0xf],uVar4);
      FT_Vector_From_Polar(&local_28,uVar4,iVar5 + iVar2 + iVar3);
      local_28 = local_28 + param_1[2];
      local_24 = local_24 + param_1[3];
      goto LAB_0001f29c;
    }
  }
  FT_Vector_From_Polar(&local_28,param_1[0xf],param_1[1] + iVar5);
  iVar2 = param_1[3];
  local_28 = local_28 + param_1[2];
  *(undefined1 *)(piVar6 + 4) = 0;
  local_24 = local_24 + iVar2;
LAB_0001f29c:
  FUN_0001f1c4(piVar6,&local_28,0);
  return;
}
