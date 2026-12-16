// 功能：实现 rtw_unregister_task_alive：清理、释放相关资源或注销对象；调用 rtw_btcoex_IsBtDisabled、rtw_btcoex_IsBtControlLps、rtw_btcoex_LpsVal、_rtw_down_sema、rtw_set_rpwm，根据条件分支处理，读写参数对象字段。
// 名称：rtw_unregister_task_alive
// 地址：0x43f2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_unregister_task_alive(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = rtw_btcoex_IsBtDisabled();
  bVar4 = 1;
  if (iVar1 == 0) {
    iVar1 = rtw_btcoex_IsBtControlLps(param_1);
    if (iVar1 == 1) {
      uVar3 = rtw_btcoex_LpsVal(param_1);
      bVar4 = 1;
      if ((uVar3 & 0x10) != 0) {
        bVar4 = 2;
      }
    }
    else {
      bVar4 = 1;
    }
  }
  _rtw_down_sema(iVar2 + 0xb74);
  uVar3 = *(uint *)(iVar2 + 0xb98) & ~param_2;
  *(uint *)(iVar2 + 0xb98) = uVar3;
  if ((((*(char *)(iVar2 + 0xb91) != '\0') && (*(char *)(iVar2 + 0xc22) == '\x01')) &&
      (bVar4 < *(byte *)(iVar2 + 0xb8d))) && (uVar3 == 0 || 1 < bVar4)) {
    rtw_set_rpwm(param_1,bVar4);
  }
  _rtw_up_sema(iVar2 + 0xb74);
  return;
}
