// 功能：实现 rtw_xframe_del_wfd_ie：处理相关业务逻辑；调用 _rtw_memcmp、rtw_del_wfd_ie，操作全局量 LAB_0005c88a，根据条件分支处理，读写参数对象字段。
// 名称：rtw_xframe_del_wfd_ie
// 地址：0x5c878
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_xframe_del_wfd_ie(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xd8);
  if ((*(char *)(iVar3 + 0x48) == '\x04') && (*(char *)(iVar3 + 0x49) == '\t')) {
    iVar2 = *(int *)(param_1 + 0x18);
    iVar1 = _rtw_memcmp(iVar3 + 0x4a,&P2P_OUI,4);
    if (iVar1 == 1) {
      if ((*(byte *)(iVar3 + 0x4e) < 5) || ((byte)(*(byte *)(iVar3 + 0x4e) - 7) < 2)) {
        iVar2 = iVar2 + -0x20;
        if (iVar2 == 0 || iVar3 + 0x50 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = rtw_del_wfd_ie(iVar3 + 0x50,iVar2,0);
          *(int *)(param_1 + 0x18) = (*(int *)(param_1 + 0x18) - iVar2) + iVar3;
        }
      }
      else {
        iVar3 = 0;
        iVar2 = iVar3;
      }
      goto LAB_0005c88a;
    }
  }
  iVar3 = 0;
  iVar2 = 0;
LAB_0005c88a:
  return iVar3 != iVar2;
}
