// 功能：实现 rtw_del_p2p_ie：处理相关业务逻辑；调用 rtw_get_p2p_ie、_rtw_memmove、_rtw_memset，包含循环遍历，返回处理结果。
// 名称：rtw_del_p2p_ie
// 地址：0x2594e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_del_p2p_ie(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_1c;

  while ((iVar1 = rtw_get_p2p_ie(param_1,param_2,0,&local_1c), iVar1 != 0 && (local_1c != 0))) {
    iVar2 = param_2 - ((local_1c + iVar1) - param_1);
    _rtw_memmove(iVar1,local_1c + iVar1,iVar2);
    _rtw_memset(iVar1 + iVar2,0,local_1c);
    param_2 = param_2 - local_1c;
  }
  return param_2;
}
