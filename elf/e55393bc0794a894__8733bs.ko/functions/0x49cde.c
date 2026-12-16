// 功能：实现 rtw_rframe_del_wfd_ie：处理相关业务逻辑；调用 rtw_del_wfd_ie，读写参数对象字段，返回处理结果。
// 名称：rtw_rframe_del_wfd_ie
// 地址：0x49cde
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_rframe_del_wfd_ie(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  param_2 = param_2 + 0x18;
  iVar3 = *(int *)(param_1 + 0xa8);
  iVar2 = iVar3 - param_2;
  iVar1 = rtw_del_wfd_ie(*(int *)(param_1 + 0xb0) + param_2,iVar2,0,param_4,param_4);
  *(int *)(param_1 + 0xa8) = ((param_2 + *(int *)(param_1 + 0xa8)) - iVar3) + iVar1;
  return iVar2 != iVar1;
}
