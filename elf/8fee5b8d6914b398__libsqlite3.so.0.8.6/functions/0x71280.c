// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020c88、FUN_00049f24、FUN_000710f0、FUN_000390c8、FUN_0002cfcc，操作全局量 DAT_00081ee4、DAT_000815f4，根据条件分支处理。
// 名称：FUN_00071280
// 地址：0x71280
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00071280(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2[0x10] == 0) {
    uVar1 = 0xfff0bdc0;
  }
  else {
    uVar1 = FUN_00020c88(*param_1);
  }
  FUN_00049f24(param_1,0,uVar1);
  iVar2 = param_1[10];
  param_1[10] = iVar2 + 3;
  if (param_3 == (undefined4 *)0x0) {
    FUN_000710f0(param_1,uVar1,iVar2,*param_2,&DAT_00081ee4);
  }
  else {
    FUN_000710f0(param_1,uVar1,iVar2,*param_3,&DAT_000815f4);
  }
  FUN_000390c8(param_1,param_2,param_3,iVar2,param_1[0xb] + 1,param_1[10]);
  iVar2 = param_1[2];
  if ((iVar2 == 0) && (iVar2 = FUN_0002cfcc(), iVar2 == 0)) {
    return;
  }
  FUN_0002cf84(iVar2,0x89,uVar1,0,0);
  return;
}
