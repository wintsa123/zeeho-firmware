// 功能：实现 FT_Vector_Transform_Scaled：转换、编码或序列化数据；调用 FT_MulDiv，根据条件分支处理，读写参数对象字段。
// 名称：FT_Vector_Transform_Scaled
// 地址：0x189b0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Vector_Transform_Scaled(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 == (undefined4 *)0x0 || param_1 == (int *)0x0) {
    return;
  }
  param_3 = param_3 << 0x10;
  iVar1 = FT_MulDiv(*param_1,*param_2,param_3,param_4,param_4);
  iVar2 = FT_MulDiv(param_1[1],param_2[1],param_3);
  iVar3 = FT_MulDiv(*param_1,param_2[2],param_3);
  iVar4 = FT_MulDiv(param_1[1],param_2[3],param_3);
  *param_1 = iVar1 + iVar2;
  param_1[1] = iVar3 + iVar4;
  return;
}
