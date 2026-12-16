// 功能：实现 rtw_del_p2p_attr：处理相关业务逻辑；调用 rtw_get_p2p_attr、_rtw_memmove、_rtw_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_del_p2p_attr
// 地址：0x25994
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_del_p2p_attr(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_24;

  while( true ) {
    iVar1 = rtw_get_p2p_attr(param_1,param_2,param_3,0,&local_24);
    if ((iVar1 == 0) || (local_24 == 0)) break;
    iVar2 = param_2 - ((local_24 + iVar1) - param_1);
    _rtw_memmove(iVar1,local_24 + iVar1,iVar2);
    _rtw_memset(iVar1 + iVar2,0,local_24);
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) - (char)local_24;
    param_2 = param_2 - local_24;
  }
  return param_2;
}
