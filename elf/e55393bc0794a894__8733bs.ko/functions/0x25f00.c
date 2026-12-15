// 功能：实现 rtw_bss_ex_del_wfd_attr：处理相关业务逻辑；调用 rtw_get_wfd_ie、rtw_del_wfd_attr、_rtw_memmove、_rtw_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_bss_ex_del_wfd_attr
// 地址：0x25f00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_bss_ex_del_wfd_attr(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2c [2];

  if (*(char *)(param_1 + 10) == '\x01') {
    iVar3 = 0;
  }
  else {
    iVar3 = 0xc;
  }
  iVar4 = *(int *)(param_1 + 0x88) - iVar3;
  iVar3 = param_1 + 0x8c + iVar3;
  while (iVar1 = rtw_get_wfd_ie(iVar3,iVar4,0,local_2c), iVar1 != 0) {
    iVar5 = iVar1 + local_2c[0];
    iVar4 = *(int *)(param_1 + 0x88) - (iVar5 - (param_1 + 0x8c));
    iVar2 = rtw_del_wfd_attr(iVar1,local_2c[0],param_2);
    iVar3 = iVar5;
    if (local_2c[0] != iVar2) {
      iVar3 = iVar1 + iVar2;
      _rtw_memmove(iVar3,iVar5,iVar4);
      _rtw_memset(iVar3 + iVar4,0,local_2c[0] - iVar2);
      *(int *)(param_1 + 0x88) = iVar2 + (*(int *)(param_1 + 0x88) - local_2c[0]);
    }
  }
  return;
}
