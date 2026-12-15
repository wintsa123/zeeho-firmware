// 功能：实现 CsrBtScLeEncryptionChangeHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00187818、CsrBtScPairingSuccessUpdateDeviceReset，使用字符串 "SC_CHANGE_MSGTYPE"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScLeEncryptionChangeHandler
// 地址：0x188468
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeEncryptionChangeHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x20);
  if ((*(int *)(iVar4 + 0x10) == 1) && (*(char *)(iVar4 + 0x14) == '\x01')) {
    *(undefined1 *)(param_1 + 0x150) = 1;
    if (*(char *)(param_1 + 0x2d) == '\0') {
      if (*(byte *)(param_1 + 4) - 2 < 2) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"SC_CHANGE_MSGTYPE");
        }
        *(undefined1 *)(param_1 + 0x2d) = 10;
      }
    }
    else if (*(char *)(param_1 + 0x2d) == '\v') {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,
                            "GocBtScLeNotifyUpper CsrBtScPairingSuccessUpdateDeviceReset");
      }
      uVar3 = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(param_1 + 0x4c) = uVar3;
      *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(iVar4 + 4);
      FUN_00187818(param_1,0x21,0);
      if (iVar1 == __stack_chk_guard) {
        CsrBtScPairingSuccessUpdateDeviceReset(param_1);
        return;
      }
      goto LAB_00188524;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00188524:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
