// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41afcf7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41afcfac
// 地址：0x41afcfac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afcfac(int *param_1,int param_2)

{
  int *piVar1;
  int local_14;

  local_14 = param_2;
  while (*param_1 != 0) {
    piVar1 = *(int **)(*param_1 + 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    *param_1 = *(int *)(*param_1 + 0x10);
  }
  local_14 = param_1[2];
  param_1[2] = (int)&QHashData::shared_null;
  FUN_41afcf7c(&local_14);
  param_1[1] = 0;
  param_1[4] = 0;
  return;
}
