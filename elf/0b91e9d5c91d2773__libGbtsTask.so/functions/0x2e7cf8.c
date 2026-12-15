// 功能：实现 CsrBtHoghConnConfigComplete：处理相关业务逻辑；调用 CsrStrDup、CsrBtHoghDeviceInfoIndSend、CsrCmnListIterate、CsrBtHoghChangeConnState、CsrBtHoghWriteControlPoint，操作全局量 DAT_002e790d，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghConnConfigComplete
// 地址：0x2e7cf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghConnConfigComplete(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = __stack_chk_guard;
  uVar2 = **(undefined2 **)(param_1 + 0xa4);
  uVar1 = *(undefined1 *)(param_1 + 0xc);
  uVar4 = CsrStrDup(*(undefined4 *)(param_1 + 0x20));
  CsrBtHoghDeviceInfoIndSend
            (uVar2,uVar1,param_1 + 0x10,*(undefined4 *)(param_1 + 0x68),
             *(undefined4 *)(param_1 + 0x6c),uVar4,*(undefined1 *)(param_1 + 0x4e));
  CsrCmnListIterate(param_1 + 0x50,&DAT_002e790d,param_1);
  CsrBtHoghChangeConnState(param_1,4,0);
  CsrBtHoghWriteControlPoint(param_1,0);
  uVar4 = CsrBtGattParamConnUpdateReq_struct
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined2 *)(param_1 + 0x3a),*(undefined2 *)(param_1 + 0x3c),
                     *(undefined2 *)(param_1 + 0x3e),*(undefined2 *)(param_1 + 0x40),0,0,1,0);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHoghConfigureIdleTimer(param_1);
  return;
}
