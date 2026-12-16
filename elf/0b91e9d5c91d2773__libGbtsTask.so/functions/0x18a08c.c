// 功能：实现 CsrBtScGetCompatibleAuthRequirement：查询、读取或获取所需数据；调用 CsrBtScGetHighestAuthRequirement、CsrBtScIoLimitier、CsrBtScGetAssocModel、ap_is_log_enable、get_log_level，使用字符串 "remote ipcap is not required no bonding"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScGetCompatibleAuthRequirement
// 地址：0x18a08c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScGetCompatibleAuthRequirement(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x14c) == '\0') {
    if (*(char *)(param_1 + 4) == '\x03') {
      if (*(uint *)(param_1 + 0x108) < 6) {
        uVar5 = CsrBtScGetHighestAuthRequirement();
        uVar2 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x104));
        uVar3 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x105));
        iVar4 = CsrBtScGetAssocModel(uVar2,uVar3);
        if (*(int *)(param_1 + 0x108) == 0) {
          iVar4 = ap_is_log_enable();
          bVar6 = 0;
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"remote ipcap is not required no bonding");
          }
        }
        else if (((((iVar4 == 2) &&
                   (iVar4 = CsrBtScHasOobDataFor
                                      (param_1,param_1 + 0x48,*(undefined1 *)(param_1 + 0x50),
                                       param_2), iVar4 == 0)) &&
                  (*(char *)(param_1 + 0x194) == '\0')) || ((uVar5 & 1) == 0)) &&
                ((iVar4 = ap_is_log_enable(), iVar4 != 0 && (iVar4 = get_log_level(), 1 < iVar4))))
        {
          bVar6 = 5;
          __android_log_print(4,&DAT_002fd634,
                              "--------- HCI_MITM_REQUIRED_GENERAL_BONDING ---------");
        }
        else {
          bVar6 = 5;
        }
        goto LAB_0018a0fc;
      }
    }
    else if (*(char *)(param_1 + 4) != '\b') {
      bVar6 = *(byte *)(param_1 + 0x106);
      goto LAB_0018a0fc;
    }
    bVar6 = 4;
  }
  else {
    if (*(short *)(param_1 + 0x146) == 0) {
      bVar6 = *(byte *)(param_1 + 0x148) & 0xfe;
    }
    else {
      bVar6 = *(byte *)(param_1 + 0x148) | 1;
    }
    if (((uint)(*(uint *)(param_1 + 0x108) < 6) & *(uint *)(param_1 + 0x108) >> 2) != 0) {
      uVar2 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x104));
      uVar3 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x105));
      iVar4 = CsrBtScGetAssocModel(uVar2,uVar3);
      if (iVar4 != 2) {
        bVar6 = bVar6 | 4;
      }
    }
  }
LAB_0018a0fc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}
