// 功能：实现 _gfortran_execute_command_line_i8：解析输入并执行相应处理流程；调用 FUN_000a3fc4，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_execute_command_line_i8
// 地址：0xa4194
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_execute_command_line_i8
               (undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int local_20;
  int local_1c [2];

  if (param_2 == (int *)0x0) {
    uVar1 = 1;
  }
  else if (param_2[1] == 0 && *param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  if (param_3 == (int *)0x0) {
    if (param_4 == (int *)0x0) {
      FUN_000a3fc4(param_1,uVar1,&local_20,0,param_5,param_6,param_7);
      return;
    }
    FUN_000a3fc4(param_1,uVar1,&local_20,local_1c,param_5,param_6,param_7);
  }
  else {
    iVar2 = *param_3;
    local_20 = iVar2;
    if (param_4 == (int *)0x0) {
      FUN_000a3fc4(param_1,uVar1,&local_20,0,param_5,param_6,param_7);
      if (iVar2 != local_20) {
        *param_3 = local_20;
        param_3[1] = local_20 >> 0x1f;
      }
      return;
    }
    FUN_000a3fc4(param_1,uVar1,&local_20,local_1c,param_5,param_6,param_7);
    if (iVar2 != local_20) {
      *param_3 = local_20;
      param_3[1] = local_20 >> 0x1f;
    }
  }
  *param_4 = local_1c[0];
  param_4[1] = local_1c[0] >> 0x1f;
  return;
}
