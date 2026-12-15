// 功能：实现 CsrBtMapcConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateAndInsertAttribute、CsrBtUtilSdrInsertLocalServerChannel、CsrPmemFree，使用字符串 "Ser"，并访问全局量 DAT_003d0900，根据条件分支处理。
// 名称：CsrBtMapcConnectReqHandler
// 地址：0x154ee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcConnectReqHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined2 local_38 [2];
  undefined4 local_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int local_24;

  local_38[0] = 0x190f;
  local_24 = __stack_chk_guard;
  local_40 = 0;
  local_34 = 0x402b58bb;
  uStack_30 = 0xdb110c42;
  pcStack_2c = "Ser";
  uStack_28 = 0x669a0c20;
  local_3c = (undefined4 *)CsrPmemAlloc(0x10);
  uVar1 = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  *local_3c = local_34;
  local_3c[1] = uStack_30;
  local_3c[2] = pcStack_2c;
  local_3c[3] = uStack_28;
  local_40 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(local_40,0x1132,&local_42);
  CsrBtUtilSdrCreateAndInsertAttribute(local_40,local_42,0x100,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(local_40,local_42,0x315,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(local_40,local_42,0x316,0,0);
  CsrBtUtilSdrInsertLocalServerChannel(local_40,local_42,0xff);
  CsrBtUtilSdrCreateAndInsertAttribute(local_40,local_42,0x317,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(local_40,local_42,0x200,0,0);
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 4);
  CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  ObexUtilConnectRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_40,*(undefined4 *)(param_2 + 8),
             *(undefined4 *)(param_2 + 0xc),*(undefined2 *)(param_1 + 0x24),
             *(undefined2 *)(param_2 + 4),0,&local_3c,0x10,0,local_38,&DAT_003d0900,0,0,0,0,0,0,
             &DAT_00153a65,0,&DAT_001539b9,&DAT_001538c5,*(undefined2 *)(param_1 + 10),1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
