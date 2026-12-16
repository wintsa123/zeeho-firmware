// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、CsrBtGattGetAttUuid、CsrCmnListIterate、attlib_read_by_type_req、CsrBtGattWriteServiceChangedHandler，操作全局量 LAB_002e0380、LAB_002e03ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_002e0280
// 地址：0x2e0280
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e0280(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 local_56;
  int local_54;
  int local_50;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 auStack_3c [16];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_3 != 0) {
    iVar7 = param_1 + 0x40;
    iVar2 = CsrCmnListSearch(iVar7,CsrBtGattConnInstFindConnectedCid,param_2 + 0x2e);
    if (iVar2 != 0) {
      uVar4 = *(uint *)(iVar2 + 0x4c);
      iVar5 = *(int *)(param_2 + 0x10);
      if (uVar4 == 0) {
        piVar6 = *(int **)(param_1 + 0x40);
        if (piVar6 != (int *)0x0) {
          do {
            if (((((short)piVar6[2] == 1) && ((short)piVar6[0x11] == *(short *)(iVar2 + 0x44))) &&
                (iVar3 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,piVar6 + 9),
                iVar3 != 0)) && (*(int *)(iVar3 + 0x44) << 0x1a < 0)) {
              CsrBtGattGetAttUuid(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                                  *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                                  *(undefined1 *)(iVar5 + 0x20),auStack_3c,&local_56);
              local_50 = *(int *)(iVar2 + 0x4c);
              local_54 = CONCAT22(local_54._2_2_,*(undefined2 *)(iVar2 + 0x44));
              local_4c = CONCAT31(local_4c._1_3_,1);
              CsrCmnListIterate(iVar7,CsrBtGattConnInstUpdateServiceHandle,&local_54);
              attlib_read_by_type_req
                        (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar2 + 0x44),
                         *(undefined2 *)(iVar5 + 0xc),*(undefined2 *)(iVar5 + 0xe),local_56,
                         auStack_3c,0);
              goto LAB_002e0380;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
      else if (uVar4 >> 0x10 != 0) {
        piVar6 = *(int **)(param_1 + 0x28);
        if (piVar6 == (int *)0x0) {
LAB_002e03ac:
          uVar1 = *(undefined2 *)(iVar2 + 0x44);
          *(short *)(param_2 + 0x16) = (short)(uVar4 >> 0x10);
          local_54 = CONCAT22(local_54._2_2_,uVar1);
          local_50 = 0;
          local_4c = local_4c & 0xffffff00;
          CsrCmnListIterate(iVar7,CsrBtGattConnInstUpdateServiceHandle,&local_54);
          local_4c = *(uint *)(iVar2 + 0xc);
          uStack_48 = *(undefined4 *)(iVar2 + 0x10);
          uStack_44 = *(undefined4 *)(iVar2 + 0x14);
          local_40 = 1;
          local_3e = 0xffff;
          local_54 = param_1;
          local_50 = iVar2;
          CsrCmnListIterate(param_1 + 0x28,CsrBtGattServiceChangedIndSendHandler,&local_54);
          CsrBtGattWriteServiceChangedHandler(param_2,0);
          goto LAB_002e0380;
        }
        iVar5 = piVar6[0x11];
        while (-1 < iVar5 << 0x1a) {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_002e03ac;
          iVar5 = piVar6[0x11];
        }
      }
    }
  }
  CsrBtGattQueueRestoreHandler(param_1,param_2);
LAB_002e0380:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
