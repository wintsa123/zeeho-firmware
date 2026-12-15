// 功能：实现 MPEG2_motion_vector：处理相关业务逻辑；调用 MPEG2_Get_motion_code、FUN_00014324、MPEG2_Get_Bits、MPEG2_Get_dmvector，根据条件分支处理，读写参数对象字段。
// 名称：MPEG2_motion_vector
// 地址：0x14370
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_motion_vector(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                        int param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = MPEG2_Get_motion_code();
  if (param_4 == 0 || iVar1 == 0) {
    FUN_00014324(param_2,param_4,iVar1,0,param_8);
  }
  else {
    uVar2 = MPEG2_Get_Bits(param_1,param_4);
    FUN_00014324(param_2,param_4,iVar1,uVar2,param_8);
  }
  if (param_6 != 0) {
    uVar2 = MPEG2_Get_dmvector(param_1);
    *param_3 = uVar2;
  }
  iVar1 = MPEG2_Get_motion_code(param_1);
  uVar2 = 0;
  if (param_5 != 0 && iVar1 != 0) {
    uVar2 = MPEG2_Get_Bits(param_1,param_5);
  }
  if (param_7 == 0) {
    FUN_00014324(param_2 + 4,param_5,iVar1,uVar2,param_8);
  }
  else {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) >> 1;
    FUN_00014324((int *)(param_2 + 4),param_5,iVar1,uVar2,param_8);
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) << 1;
  }
  if (param_6 == 0) {
    return;
  }
  uVar2 = MPEG2_Get_dmvector(param_1);
  param_3[1] = uVar2;
  return;
}
