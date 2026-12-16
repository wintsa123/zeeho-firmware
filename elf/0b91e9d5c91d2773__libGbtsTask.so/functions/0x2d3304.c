// 功能：实现 CsrBtGattAttWriteCfmHandler：设置、写入或发送数据；调用 CsrCmnListSearch、CsrBtGattCheckSecurity、CsrBtGattValidateBtConnIdByMtu、CsrBtGattModifyAdvertiseProcedure、CsrCmnListIterate，操作全局量 LAB_002d3344，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAttWriteCfmHandler
// 地址：0x2d3304
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttWriteCfmHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_3a [2];
  undefined2 local_38 [2];
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;

  iVar6 = param_1[3];
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 4,CsrBtGattQueueFindCid,iVar6 + 4);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) &&
      (iVar2 = CsrBtGattCheckSecurity(param_1,*(undefined2 *)(iVar6 + 6),iVar1), iVar2 == 0)) &&
     (iVar2 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),auStack_3a)
     , iVar2 != 0)) {
    if (*(int *)(iVar1 + 0xc) == *param_1) {
      if (*(short *)(iVar6 + 4) == 0) {
        if (((*(ushort *)(param_1[1] + 0x54) & 0xc) != 0) &&
           (iVar6 = CsrBtGattModifyAdvertiseProcedure(param_1,0,0,6,0), iVar6 == 0))
        goto LAB_002d3344;
      }
      else {
        iVar2 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindConnectedCid,iVar6 + 4);
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x50) == '\x01')) {
          if (*(short *)(iVar6 + 6) == 0) {
            local_34 = *(undefined4 *)(iVar2 + 0x4c);
          }
          else {
            *(undefined4 *)(iVar2 + 0x4c) = 0;
            local_34 = 0;
          }
          local_38[0] = *(undefined2 *)(iVar6 + 4);
          local_30 = 0;
          CsrCmnListIterate(param_1 + 0x10,CsrBtGattConnInstUpdateServiceHandle,local_38);
        }
      }
    }
    else {
      psVar3 = *(short **)(iVar1 + 0x10);
      sVar4 = *(short *)(iVar6 + 6);
      if (*psVar3 == 0x16 && sVar4 == 0) {
        CsrBtGattAddOrRemoveSubscribeElement(param_1,psVar3);
        sVar4 = *(short *)(iVar6 + 6);
        psVar3 = *(short **)(iVar1 + 0x10);
      }
      if (sVar4 == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x2d;
      }
      CsrBtGattWriteCfmSend(psVar3,sVar4,uVar5);
    }
    CsrBtGattQueueRestoreHandler(param_1,iVar1);
  }
LAB_002d3344:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
