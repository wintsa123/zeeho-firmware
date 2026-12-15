// 功能：实现 rtw_unregister_cmd_alive：清理、释放相关资源或注销对象；调用 rtw_btcoex_IsBtDisabled、rtw_btcoex_IsBtControlLps、rtw_btcoex_LpsVal、rtw_is_adapter_up、_rtw_down_sema，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_unregister_cmd_alive
// 地址：0x4436c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_unregister_cmd_alive(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;

  iVar5 = *(int *)(param_1 + 0x14);
  iVar1 = rtw_btcoex_IsBtDisabled();
  bVar6 = 1;
  if (iVar1 == 0) {
    iVar1 = rtw_btcoex_IsBtControlLps(param_1);
    if (iVar1 == 1) {
      uVar3 = rtw_btcoex_LpsVal(param_1);
      bVar6 = 1;
      if ((uVar3 & 0x10) != 0) {
        bVar6 = 2;
      }
    }
    else {
      bVar6 = 1;
    }
  }
  if (*(char *)(iVar5 + 0xfc) != '\0') {
    bVar4 = 0;
    do {
      iVar1 = *(int *)(iVar5 + (bVar4 + 0x3e) * 4);
      if (((iVar1 != 0) && (iVar2 = rtw_is_adapter_up(iVar1), iVar2 != 0)) &&
         (*(int *)(iVar1 + 0x44a4) != 0)) {
        bVar6 = 2;
        break;
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < *(byte *)(iVar5 + 0xfc));
  }
  _rtw_down_sema(iVar5 + 0xb74);
  uVar3 = *(uint *)(iVar5 + 0xb98) & 0xfffffffb;
  *(uint *)(iVar5 + 0xb98) = uVar3;
  if (((*(char *)(iVar5 + 0xb91) != '\0') && (*(char *)(iVar5 + 0xc22) == '\x01')) &&
     ((bVar6 < *(byte *)(iVar5 + 0xb8d) && (uVar3 == 0 || 1 < bVar6)))) {
    rtw_set_rpwm(param_1,bVar6,1 < bVar6,1,param_4);
  }
  _rtw_up_sema(iVar5 + 0xb74);
  return;
}
