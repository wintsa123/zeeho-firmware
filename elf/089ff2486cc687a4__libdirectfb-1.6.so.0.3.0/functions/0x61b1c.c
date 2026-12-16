// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DirectGetInterface，使用字符串 "IDirectFBGL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061b1c
// 地址：0x61b1c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00061b1c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  local_1c[0] = 0;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else if (*(int *)(iVar2 + 0x68) == 0) {
    iVar1 = 0x192fa3bd;
  }
  else if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0x192fa3b1;
  }
  else if ((*(int *)(iVar2 + 0x3c) == 0) || (*(int *)(iVar2 + 0x40) == 0)) {
    iVar1 = 0x192fa3b0;
  }
  else {
    iVar1 = DirectGetInterface(local_1c,"IDirectFBGL",0,DirectProbeInterface,param_1);
    if (((iVar1 == 0) && (iVar1 = (**(code **)(local_1c[0] + 8))(param_2), iVar1 == 0)) &&
       (iVar1 = (**(code **)(local_1c[0] + 0x14))(*param_2,param_1,*(undefined4 *)(iVar2 + 0x408)),
       iVar1 != 0)) {
      *param_2 = 0;
    }
  }
  return iVar1;
}
