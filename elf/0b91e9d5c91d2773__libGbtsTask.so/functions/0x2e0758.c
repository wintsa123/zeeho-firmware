// 功能：实现 CsrBtGattPrepareWriteSecurityHandler：设置、写入或发送数据；调用 CsrBtGattValidateBtConnIdByMtu、CsrBtGattGetAttPrepareWriteSend、CsrBtGattWriteCfmSend、attlib_execute_write_req、__stack_chk_fail，操作全局量 LAB_002e0790，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattPrepareWriteSecurityHandler
// 地址：0x2e0758
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattPrepareWriteSecurityHandler(int *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_1e [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(char *)(param_2 + 0x14) != '\x04') {
    if (param_3 == 0 && param_4 == 0x21) {
      sVar2 = *(short *)(param_2 + 0x1c);
      iVar4 = (uint)*(ushort *)(param_2 + 0x1e) * 0xc + *(int *)(*(int *)(param_2 + 0x10) + 0x10);
      sVar1 = *(short *)(iVar4 + 2);
      uVar3 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),
                         auStack_1e);
      CsrBtGattGetAttPrepareWriteSend
                (param_2,sVar1 + sVar2,uVar3,*(undefined2 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
      uVar3 = 1;
      *(undefined1 *)(param_2 + 0x14) = 2;
      goto LAB_002e0790;
    }
    if (*(int *)(param_2 + 0xc) != *param_1) {
      CsrBtGattWriteCfmSend(*(undefined4 *)(param_2 + 0x10),param_3,param_4);
    }
  }
  uVar3 = 0;
  if (*(int *)(param_2 + 0x1c) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x14) = 4;
    attlib_execute_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x2e),0);
    uVar3 = 1;
  }
LAB_002e0790:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
