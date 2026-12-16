// 功能：实现 rtw_mi_buddy_adapter_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104。
// 名称：rtw_mi_buddy_adapter_reset
// 地址：0x3d138
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_adapter_reset(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if ((*(char *)(iVar1 + 0x108) != '\0') &&
     (*(int *)(iVar1 + 0x104) != 0 && param_1 != *(int *)(iVar1 + 0x104))) {
    *(undefined4 *)(iVar1 + 0x104) = 0;
  }
  return;
}
