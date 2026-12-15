// 功能：实现 FT_Matrix_Multiply_Scaled：处理相关业务逻辑；调用 FT_MulDiv，根据条件分支处理，读写参数对象字段。
// 名称：FT_Matrix_Multiply_Scaled
// 地址：0x18924
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Matrix_Multiply_Scaled(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0) {
    return;
  }
  param_3 = param_3 << 0x10;
  iVar1 = FT_MulDiv(*param_1,*param_2,param_3,param_4,param_4);
  iVar2 = FT_MulDiv(param_1[1],param_2[2],param_3);
  iVar3 = FT_MulDiv(*param_1,param_2[1],param_3);
  iVar4 = FT_MulDiv(param_1[1],param_2[3],param_3);
  iVar5 = FT_MulDiv(param_1[2],*param_2,param_3);
  iVar6 = FT_MulDiv(param_1[3],param_2[2],param_3);
  iVar7 = FT_MulDiv(param_1[2],param_2[1],param_3);
  iVar8 = FT_MulDiv(param_1[3],param_2[3],param_3);
  *param_2 = iVar1 + iVar2;
  param_2[1] = iVar3 + iVar4;
  param_2[2] = iVar5 + iVar6;
  param_2[3] = iVar7 + iVar8;
  return;
}
