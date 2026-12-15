// 功能：实现 fusion_skirmish_dismiss：处理相关业务逻辑；调用 direct_mutex_unlock、__errno_location、errno2result，根据条件分支处理，读写参数对象字段。
// 名称：fusion_skirmish_dismiss
// 地址：0x14960
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_skirmish_dismiss(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  *(int *)(*(int *)(param_1 + 0x18) + 0x48) = *(int *)(*(int *)(param_1 + 0x18) + 0x48) + -1;
  iVar1 = direct_mutex_unlock();
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2,extraout_r1,extraout_r2,param_4);
  return;
}
