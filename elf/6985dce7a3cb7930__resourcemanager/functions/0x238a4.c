// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022b0e、FUN_0002377c、FUN_0002291c、std::__cxx11::string::_M_assign、FUN_00022ab6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000238a4
// 地址：0x238a4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000238a4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];

  param_1[5] = param_1[5] + 1;
  if ((uint)((param_1[1] - *param_1 >> 2) * -0x11111111) < (uint)param_1[3]) {
    FUN_00022b0e(&local_5c);
    iVar1 = param_1[1];
    if (iVar1 == param_1[2]) {
      FUN_0002377c(param_1,iVar1,&local_5c,param_1[2],param_5,param_6,param_7);
    }
    else {
      FUN_0002291c(iVar1,&local_5c);
      param_1[1] = param_1[1] + 0x3c;
    }
  }
  else {
    if (param_1[3] <= param_1[4]) {
      param_1[4] = 0;
    }
    FUN_00022b0e(&local_5c,param_2,param_3,param_4,param_5,param_6,param_7);
    iVar1 = *param_1 + param_1[4] * 0x3c;
    *(undefined4 *)(*param_1 + param_1[4] * 0x3c) = local_5c;
    *(undefined4 *)(iVar1 + 4) = local_58;
    *(undefined4 *)(iVar1 + 8) = local_54;
    std::__cxx11::string::_M_assign((string *)(iVar1 + 0xc));
    FUN_00022ab6(iVar1 + 0x24,auStack_38);
    FUN_00022ab6(iVar1 + 0x2c,auStack_30);
    FUN_00022ab6(iVar1 + 0x34,auStack_28);
    param_1[4] = param_1[4] + 1;
  }
  FUN_0002297c(&local_5c);
  return;
}
