// 功能：实现 rtw_ies_remove_ie：清理、释放相关资源或注销对象；调用 rtw_get_ie_ex、_rtw_memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_ies_remove_ie
// 地址：0x236c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_ies_remove_ie(int param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_34;
  int local_2c [2];

  if (param_2 == (uint *)0x0 || param_1 == 0) {
    local_34 = 0;
  }
  else if (param_3 < *param_2) {
    iVar3 = *param_2 - param_3;
    local_34 = 0;
    iVar2 = param_1 + param_3;
    while ((iVar1 = rtw_get_ie_ex(iVar2,iVar3,param_4,param_5,param_6,0,local_2c), iVar1 != 0 &&
           (local_2c[0] != 0))) {
      iVar3 = iVar3 - ((local_2c[0] + iVar1) - iVar2);
      _rtw_memmove(iVar1,local_2c[0] + iVar1,iVar3);
      *param_2 = *param_2 - local_2c[0];
      local_34 = 1;
      iVar2 = iVar1;
    }
  }
  else {
    local_34 = 0;
  }
  return local_34;
}
