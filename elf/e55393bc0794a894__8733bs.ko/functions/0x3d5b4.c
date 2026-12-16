// 功能：实现 rtw_mi_get_ld_sta_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_mi_get_ld_sta_ifbmp
// 地址：0x3d5b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_mi_get_ld_sta_ifbmp(int param_1)

{
  int iVar1;

  if ((*(char *)(*(int *)(param_1 + 0x14) + 0xfc) == '\0') ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8), iVar1 == 0)) {
    return false;
  }
  return (*(uint *)(iVar1 + 0x18) & 9) == 9;
}
