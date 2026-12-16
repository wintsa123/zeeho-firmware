// 功能：实现 AvrcpImgCliObexUtilCallback：处理相关业务逻辑；调用 AvrcpImagingClientSendConnectCfm、CsrBtUtilBllFreeLinkedList、CsrPmemFree、AvrcpImagingGetImagePropertiesCfmSend、AvrcpImagingGetImageCfmSend，根据条件分支处理，读写参数对象字段。
// 名称：AvrcpImgCliObexUtilCallback
// 地址：0x1729d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AvrcpImgCliObexUtilCallback(int param_1,undefined4 param_2,int param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;

  iVar5 = __stack_chk_guard;
  if (param_3 == 2) {
    AvrcpImagingClientSendConnectCfm
              (param_1,*(undefined4 *)(param_4 + 0xc),*(undefined2 *)(param_4 + 2),
               *(undefined2 *)param_4);
    CsrBtUtilBllFreeLinkedList(param_4 + 0x14,CsrBtUtilBllPfreeWrapper);
    CsrPmemFree(*(undefined4 *)(param_4 + 0x1c));
  }
  else if (param_3 == 10) {
    bVar3 = *(byte *)(param_1 + 0x28);
    bVar1 = *param_4;
    uVar4 = *(undefined2 *)(*(int *)(param_1 + 0x24) + 4);
    if (bVar3 == 1) {
      AvrcpImagingGetImagePropertiesCfmSend
                (*(undefined1 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x18),0xf,0xd,0,0,0,0);
    }
    else if ((bVar3 != 0) && (bVar3 < 4)) {
      AvrcpImagingGetImageCfmSend
                (*(undefined1 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x18),0xf,0xd,0,0,0,0);
    }
    *(undefined1 *)(param_1 + 0x28) = 0;
    if (*(char *)(param_1 + 0x20) == '\x01') {
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar6 = 0x8200;
      uVar2 = *(undefined1 *)(param_1 + 0x14);
      puVar6[5] = 0x33;
      *(undefined4 *)(puVar6 + 2) = 0;
      *(undefined1 *)(puVar6 + 1) = uVar2;
      puVar6[4] = 2;
      CsrSchedMessagePut(uVar4,0x138,puVar6);
      AvrcpImagingClientInstanceCleanup(param_1);
    }
    else {
      puVar6 = (undefined2 *)CsrPmemAlloc(8);
      *puVar6 = 0x8201;
      uVar2 = *(undefined1 *)(param_1 + 0x14);
      *(bool *)((int)puVar6 + 3) = bVar1 != 2;
      puVar6[2] = 0;
      *(undefined1 *)(puVar6 + 1) = uVar2;
      puVar6[3] = 0x33;
      CsrSchedMessagePut(uVar4,0x138,puVar6);
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0x20) = 3;
      }
      else if (bVar1 < 2) {
        AvrcpImagingClientInstanceCleanup(param_1);
      }
    }
    CsrPmemFree(*(undefined4 *)(param_4 + 8));
  }
  CsrPmemFree(param_4);
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
