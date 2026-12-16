// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192fdf4、FUN_419350bc、FUN_41934f0c，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41930be8
// 地址：0x41930be8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41930be8(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar2 = *param_3 + *(int *)(*param_3 + 0xc);
  (**(code **)(*param_2 + 0xc))(&local_50,param_2,iVar2);
  *param_1 = local_50;
  param_1[1] = iStack_4c;
  param_1[2] = local_50 + (short)local_48 + -1;
  param_1[3] = iStack_4c + local_48._2_2_ + -1;
  for (; iVar1 = FUN_4192fdf4(*param_3), iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    (**(code **)(*param_2 + 0xc))(&local_3c,param_2,iVar2);
    local_50 = local_3c;
    iStack_4c = iStack_38;
    local_48 = uStack_34;
    uStack_44 = uStack_30;
    local_40 = local_2c;
    FUN_419350bc(&local_3c,param_2[1],&local_50);
    FUN_41934f0c(param_1,&local_3c);
  }
  return param_1;
}
