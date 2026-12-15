// 功能：实现 rtw_hlist_del：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x200。
// 名称：rtw_hlist_del
// 地址：0x68aa8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hlist_del(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  *param_1 = 0x100;
  param_1[1] = 0x200;
  return;
}
