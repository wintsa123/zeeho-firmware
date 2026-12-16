// 功能：实现 rtw_mi_get_ld_sta_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104，返回处理结果。
// 名称：rtw_mi_get_ld_sta_ifbmp
// 地址：0x3d50c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_mi_get_ld_sta_ifbmp(int param_1)

{
  int iVar1;

  if ((*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104), iVar1 == 0)) {
    return false;
  }
  return (*(uint *)(iVar1 + 0x18) & 9) == 9;
}
