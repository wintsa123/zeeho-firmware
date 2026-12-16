// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b80、get_unit、FUN_00097dbc、FUN_00097790、FUN_0009793c，使用字符串 "get_unit(): Bad internal unit KIND"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00097ea4
// 地址：0x97ea4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00097ea4(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((*param_1 & 0x4000) != 0) {
    if (param_1[1] == 0xffffffff) {
      uVar3 = 1;
    }
    else {
      if (param_1[1] != 0xfffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_00023b80(param_1,"get_unit(): Bad internal unit KIND");
      }
      uVar3 = 4;
    }
    *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) | 0x20;
    uVar1 = FUN_00097dbc();
    param_1[1] = uVar1;
    uVar2 = FUN_00097790(uVar1,param_2);
    FUN_0009793c(param_1,uVar2,uVar3);
    FUN_0009c994(uVar2,0x80);
    return uVar2;
  }
  uVar1 = param_1[1];
  param_1[0x11] = 0;
  param_1[0xc] = 0;
  *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xdf;
  if (-1 < (int)uVar1) {
    uVar3 = FUN_00097790();
    return uVar3;
  }
  if ((int)uVar1 < -9) {
    uVar3 = FUN_00097790(uVar1,0);
    return uVar3;
  }
  return 0;
}
