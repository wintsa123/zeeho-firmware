// 功能：实现 rtw_get_iface_by_macddr：查询、读取或获取所需数据；调用 _rtw_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_get_iface_by_macddr
// 地址：0x3d3c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_iface_by_macddr(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (((*(char *)(*(int *)(param_1 + 0x14) + 0xfc) == '\0') ||
      (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8), iVar2 == 0)) ||
     (iVar1 = _rtw_memcmp(param_2,iVar2 + 0x4760,6), iVar1 == 0)) {
    iVar2 = 0;
  }
  return iVar2;
}
