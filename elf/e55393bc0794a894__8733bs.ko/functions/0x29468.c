// 功能：实现 rtw_restruct_sec_ie：处理相关业务逻辑；调用 _rtw_memcpy、rtw_report_sec_ie、FUN_000265ec、rtw_rsn_sync_pmkid、RTW_BUF_DUMP_SEL，使用字符串 "update IE for RSNX :"，并访问全局量 LAB_0002951e，根据条件分支处理。
// 名称：rtw_restruct_sec_ie
// 地址：0x29468
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_restruct_sec_ie(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x1e0c) - 3U < 2) {
    if ((*(uint *)(param_1 + 0x18) & 0x100) != 0) {
      iVar3 = 0xdd;
      goto LAB_0002951e;
    }
    iVar3 = 0xdd;
LAB_00029494:
    _rtw_memcpy(param_2,param_1 + 0x2488,*(byte *)(param_1 + 0x2489) + 2);
    iVar2 = *(byte *)(param_1 + 0x2489) + 2;
    rtw_report_sec_ie(param_1,iVar3,param_1 + 0x2488);
  }
  else {
    if (*(int *)(param_1 + 0x1e0c) - 6U < 2) {
      if ((*(uint *)(param_1 + 0x18) & 0x100) == 0) {
        iVar3 = 0x30;
        goto LAB_00029494;
      }
      iVar3 = 0x30;
    }
    else {
      if ((*(uint *)(param_1 + 0x18) & 0x100) == 0) {
        iVar2 = 0;
        goto LAB_0002953a;
      }
      iVar3 = 0;
    }
LAB_0002951e:
    _rtw_memcpy(param_2,param_1 + 0x1b5c,*(undefined4 *)(param_1 + 0x1d5c));
    iVar2 = *(int *)(param_1 + 0x1d5c);
  }
  if (iVar3 == 0x30) {
    uVar1 = FUN_000265ec(param_1,param_1 + 0x94);
    iVar2 = rtw_rsn_sync_pmkid(param_1,param_2,iVar2,uVar1);
  }
LAB_0002953a:
  if (2 < *(int *)(param_1 + 0x1df4)) {
    _rtw_memcpy(*(byte *)(param_1 + 0x2489) + 2 + param_2,param_1 + 0x1de4);
    iVar2 = iVar2 + *(int *)(param_1 + 0x1df4);
    RTW_BUF_DUMP_SEL(4,0,"update IE for RSNX :",0,param_2,iVar2);
  }
  return iVar2;
}
