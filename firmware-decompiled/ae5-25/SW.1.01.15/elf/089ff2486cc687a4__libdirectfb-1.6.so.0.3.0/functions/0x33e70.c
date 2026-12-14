// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DirectGetInterface，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033e70
// 地址：0x33e70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00033e70(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;

  local_18 = 0;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else {
    if (param_5 == (undefined4 *)0x0 || param_2 == 0) {
      return 0x192fa3b1;
    }
    iVar1 = DirectGetInterface(&local_18,param_2,param_3,DirectProbeInterface,param_4);
    if (((iVar1 == 0) && (iVar1 = (**(code **)(local_18 + 8))(&local_14), iVar1 == 0)) &&
       (iVar1 = (**(code **)(local_18 + 0x14))(local_14,param_4,*(undefined4 *)(iVar2 + 4)),
       iVar1 == 0)) {
      *param_5 = local_14;
    }
  }
  return iVar1;
}
