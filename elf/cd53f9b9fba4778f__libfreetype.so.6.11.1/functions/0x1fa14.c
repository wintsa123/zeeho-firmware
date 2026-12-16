// 功能：实现 FT_Stroker_LineTo：处理相关业务逻辑；调用 FT_Vector_Length、FT_Atan2、FT_Vector_From_Polar、FUN_0001f6f8、FUN_0001f85c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Stroker_LineTo
// 地址：0x1fa14
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stroker_LineTo(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  local_30 = *param_2 - param_1[2];
  local_2c = param_2[1] - param_1[3];
  if (local_30 != 0 || local_2c != 0) {
    iVar1 = FT_Vector_Length(&local_30);
    iVar2 = FT_Atan2(local_30,local_2c);
    FT_Vector_From_Polar(&local_30,param_1[0xf],iVar2 + 0x5a0000);
    if ((char)param_1[5] == '\0') {
      param_1[1] = iVar2;
      iVar3 = FUN_0001f6f8(param_1,iVar1);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    else {
      iVar3 = FUN_0001f85c(param_1,iVar2,iVar1);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    piVar5 = param_1 + 0x10;
    do {
      local_28 = *param_2 + local_30;
      local_24 = local_2c + param_2[1];
      iVar3 = FUN_0001f1c4(piVar5,&local_28,1);
      piVar5 = piVar5 + 8;
      if (iVar3 != 0) {
        return iVar3;
      }
      local_30 = -local_30;
      local_2c = -local_2c;
    } while (piVar5 != param_1 + 0x20);
    iVar3 = *param_2;
    iVar4 = param_2[1];
    *param_1 = iVar2;
    param_1[2] = iVar3;
    param_1[3] = iVar4;
    param_1[4] = iVar1;
  }
  return 0;
}
