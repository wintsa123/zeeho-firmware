// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc3d4、FUN_000d7118、FUN_000346a4、FUN_000dde4c，操作全局量 LAB_000325ee、DAT_00132240，根据条件分支处理，返回处理结果。
// 名称：FUN_0003259c
// 地址：0x3259c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0003259c(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;

  if (param_2 != 0) {
    if ((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) != 0) {
      iVar2 = FUN_000dc3d4((int)((ulonglong)param_2 * (ulonglong)param_1));
      if (iVar2 != 0) goto LAB_000325ee;
      FUN_000d7118(param_1,param_2,param_3);
    }
  }
  uVar1 = FUN_000346a4(&DAT_00132240,param_2 * param_1,8,param_3,1,0);
  if (uVar1 != 0) {
    if ((&DAT_00132240)[uVar1 >> 0x14] != '\0') {
      (*DAT_0015af58)(uVar1,0,param_2 * param_1);
    }
    return uVar1;
  }
LAB_000325ee:
  FUN_000dde4c();
  return 0;
}
