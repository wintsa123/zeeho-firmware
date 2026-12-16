// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_000dc3d4、FUN_000d72a0、FUN_000346a4、FUN_000dde4c，操作全局量 DAT_00132240，根据条件分支处理，返回处理结果。
// 名称：FUN_00032714
// 地址：0x32714
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00032714(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if ((param_1 - 1 & param_1) != 0) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    iVar1 = FUN_000dc3d4();
    if (iVar1 != 0) {
      return 0;
    }
    FUN_000d72a0(param_1,param_3);
  }
  iVar1 = FUN_000346a4(&DAT_00132240,param_2,param_1,param_3,param_4,1);
  if (iVar1 == 0) {
    FUN_000dde4c();
  }
  return iVar1;
}
