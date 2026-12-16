// 功能：实现 CsrBtAvActivateReqHandler：处理相关业务逻辑；调用 FUN_00164b58、CsrBtAvActivateCfmSend、CsrBtCmSdsRegisterReqExtSend、getNumIncomingCon、getNumActivations，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvActivateReqHandler
// 地址：0x164df4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvActivateReqHandler(int param_1)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 local_20;
  int local_1c;

  iVar8 = *(int *)(param_1 + 0x774);
  uVar1 = *(ushort *)(iVar8 + 4);
  iVar6 = param_1 + (uint)uVar1;
  uVar7 = *(undefined2 *)(iVar8 + 2);
  cVar2 = *(char *)(iVar6 + 0x784);
  local_1c = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x78e) = uVar7;
  if (cVar2 == '\0') {
    iVar6 = FUN_00164b58((uint)uVar1,&local_20);
    if (iVar6 == 0) {
      CsrBtAvActivateCfmSend(*(undefined2 *)(iVar8 + 2),0x8002,0x14);
    }
    else {
      uVar7 = *(undefined2 *)(iVar8 + 4);
      *(undefined1 *)(param_1 + 0x79c) = 0;
      *(undefined2 *)(param_1 + 0x788) = uVar7;
      CsrBtCmSdsRegisterReqExtSend(CSR_BT_AV_IFACEQUEUE,local_20,iVar6,0);
    }
  }
  else {
    cVar3 = *(char *)(param_1 + 0x79b);
    *(char *)(iVar6 + 0x784) = cVar2 + '\x01';
    if (cVar3 == '\0') {
      uVar4 = getNumIncomingCon();
      uVar5 = getNumActivations(param_1 + 0x784);
      if (uVar4 < uVar5) {
        CsrBtAvMakeConnectable(param_1);
      }
      uVar7 = *(undefined2 *)(param_1 + 0x78e);
    }
    CsrBtAvActivateCfmSend(uVar7,0x8000,0x14);
    CsrBtAvStatusIndSend(param_1,0x8011,*(undefined2 *)(iVar8 + 4),0);
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,0x312cbc,
                          *(undefined1 *)(param_1 + (uint)*(ushort *)(iVar8 + 4) + 0x784));
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
