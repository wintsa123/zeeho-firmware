// 功能：实现 CsrBtCmDmHciReadRemoteFeaturesCompleteHandler：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmPropgateEvent、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadRemoteFeaturesCompleteHandler
// 地址：0x19b450
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadRemoteFeaturesCompleteHandler(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  short sVar8;
  ushort local_40;
  undefined2 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar7 = *param_1;
  local_2c = __stack_chk_guard;
  if (*(char *)((int)param_1 + 0x13) != '\0') {
    iVar3 = CsrBtBdAddrEq(param_1 + 0x2c,(undefined4 *)(iVar7 + 8));
    if (iVar3 != 0) {
      sVar8 = (short)param_1[4];
      bVar6 = *(byte *)(iVar7 + 4);
      if (CSR_BT_CM_IFACEQUEUE == sVar8) {
        local_34 = *(undefined4 *)(iVar7 + 8);
        uStack_30 = *(undefined4 *)(iVar7 + 0xc);
        if (bVar6 == 0) {
          returnAclConnectionElement(param_1,local_34,uStack_30,&local_38);
          if (local_38 != 0) {
            *(undefined1 *)(local_38 + 0x73) = 1;
            uVar5 = *(undefined4 *)(iVar7 + 0x14);
            *(undefined4 *)(local_38 + 10) = *(undefined4 *)(iVar7 + 0x10);
            *(undefined4 *)(local_38 + 0xe) = uVar5;
          }
          bVar6 = *(byte *)(iVar7 + 4);
        }
      }
      else {
        if (bVar6 == 0) {
          local_3c = 0xc;
        }
        else {
          *(undefined1 *)(iVar7 + 0x10) = 0;
          *(undefined1 *)(iVar7 + 0x11) = 0;
          *(undefined1 *)(iVar7 + 0x12) = 0;
          *(undefined1 *)(iVar7 + 0x13) = 0;
          *(undefined1 *)(iVar7 + 0x14) = 0;
          *(undefined1 *)(iVar7 + 0x15) = 0;
          *(undefined1 *)(iVar7 + 0x16) = 0;
          *(undefined1 *)(iVar7 + 0x17) = 0;
          local_3c = 0;
          sVar8 = (short)param_1[4];
        }
        uVar5 = *(undefined4 *)(iVar7 + 8);
        uVar1 = *(undefined1 *)(iVar7 + 0xc);
        uVar2 = *(undefined2 *)(iVar7 + 0xe);
        puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
        *(undefined1 *)(puVar4 + 8) = uVar1;
        *(undefined4 *)(puVar4 + 6) = uVar5;
        local_40 = (ushort)bVar6;
        puVar4[9] = uVar2;
        puVar4[0xb] = local_3c;
        puVar4[10] = local_40;
        *puVar4 = 0x8600;
        *(undefined1 *)(puVar4 + 1) = 0;
        *(undefined1 *)((int)puVar4 + 3) = 0;
        uVar5 = *(undefined4 *)(iVar7 + 0x14);
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar7 + 0x10);
        *(undefined4 *)(puVar4 + 4) = uVar5;
        CsrSchedMessagePut(sVar8,0x104,puVar4);
        bVar6 = *(byte *)(iVar7 + 4);
      }
      CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateReadRemoteFeatureEvents,0x100,bVar6,iVar7,0);
      CsrBtCmDmLocalQueueHandler();
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
