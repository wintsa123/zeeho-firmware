// 功能：实现 CsrBtHfXStateHfCancelReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__tls_get_addr、snprintf、__android_log_print，使用字符串 "%04X%02X%06X"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：CsrBtHfXStateHfCancelReqHandler
// 地址：0x177af4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfCancelReqHandler(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;

  iVar5 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    uVar1 = *(undefined1 *)(iVar7 + 0xa6);
    uVar2 = *(undefined1 *)(iVar7 + 0xa5);
    iVar6 = __tls_get_addr(&PTR_0046c7b8);
    uVar3 = *(undefined1 *)(iVar7 + 0xa4);
    uVar4 = *(undefined1 *)(iVar7 + 4);
    uVar8 = *(undefined4 *)(param_1 + 0x28);
    snprintf((char *)(iVar6 + 0x168),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar7 + 0x1a),
             (uint)*(byte *)(iVar7 + 0x18),*(uint *)(iVar7 + 0x14));
    __android_log_print(4,&DAT_002fd634,0x313768,uVar8,uVar1,uVar2,uVar3,uVar4,
                        (char *)(iVar6 + 0x168));
  }
  if (*(char *)(iVar7 + 0xa6) == '\0') {
    if (*(char *)(iVar7 + 0xa5) != '\0') {
      if (*(char *)(iVar7 + 0xa4) == '\0') {
        iVar6 = CsrBtUtilSdcSearchCancel(iVar7,*(undefined4 *)(iVar7 + 0xa0));
        bVar9 = iVar6 != 0;
      }
      else {
        *(undefined1 *)(iVar7 + 0xa6) = 1;
        iVar6 = CsrBtUtilRfcConCancel(iVar7,*(undefined4 *)(iVar7 + 0x9c));
        bVar9 = false;
        if (iVar6 != 0) {
          bVar9 = true;
        }
      }
      goto LAB_00177b50;
    }
LAB_00177b96:
    bVar9 = false;
    if (*(int *)(iVar7 + 8) == 0) goto LAB_00177b50;
    *(undefined1 *)(iVar7 + 0xa6) = 1;
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,0x3137e8,*(undefined4 *)(iVar7 + 8));
    }
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar7 + 8),0);
    CsrBtCmPutMessageDownstream();
    bVar9 = false;
    iVar6 = ap_is_log_enable();
  }
  else {
    bVar9 = false;
    if (*(char *)(iVar7 + 0xa5) == '\0') goto LAB_00177b96;
LAB_00177b50:
    iVar6 = ap_is_log_enable();
  }
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,0x313800,*(undefined1 *)(iVar7 + 4),
                        **(undefined2 **)(param_1 + 0x10));
  }
  *(undefined1 *)(iVar7 + 4) = 0;
  if (**(short **)(param_1 + 0x10) == 6) {
    *(undefined1 *)(iVar7 + 0x12) = 1;
  }
  else {
    if ((bVar9) || (*(char *)(iVar7 + 0xa6) != '\0')) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,0x31382c);
      }
      CsrBtHfSendHfServiceConnectInd(param_1,9,0x10);
      if (iVar5 == __stack_chk_guard) {
        CsrBtHfInitInstanceData(iVar7);
        return;
      }
      goto LAB_00177cb6;
    }
    *(undefined1 *)(iVar7 + 0xa6) = 1;
  }
  if (iVar5 == __stack_chk_guard) {
    return;
  }
LAB_00177cb6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
