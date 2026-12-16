// 功能：实现 CsrBtCml2caConnectAcceptReqSendExt_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtCmL2caConftabInit、CsrBtCmL2caConftabFlushToAllowAnyPeer、CsrBtCmL2caConftabFlushTo、CsrBtCmL2caConftabMtu，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCml2caConnectAcceptReqSendExt_struct
// 地址：0x1af768
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCml2caConnectAcceptReqSendExt_struct
               (undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7,int param_8,
               undefined1 param_9,undefined2 param_10,undefined1 param_11)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 local_32;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
  puVar2[1] = param_1;
  *(undefined4 *)(puVar2 + 4) = param_3;
  puVar2[2] = param_2;
  *(undefined1 *)(puVar2 + 6) = param_11;
  *puVar2 = 0x10a;
  puVar2[7] = param_4;
  puVar2[8] = param_10;
  puVar2[9] = 0;
  local_30 = 0;
  CsrBtCmL2caConftabInit(&local_30,&local_32);
  CsrBtCmL2caConftabFlushToAllowAnyPeer(local_30,&local_32);
  CsrBtCmL2caConftabFlushTo(local_30,&local_32,0,param_6);
  CsrBtCmL2caConftabMtu(local_30,&local_32,1,param_5);
  if (param_8 != 0) {
    CsrBtCmL2caConftabFlow(local_30,&local_32,param_8,param_9);
    CsrPmemFree(param_8);
  }
  CsrPmemFree(param_7);
  CsrBtCmL2caConftabNoReconf(local_30,&local_32);
  CsrBtCmL2caConftabFinalize(local_30,&local_32);
  CsrBtCmL2caConftabCull(&local_30,&local_32);
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(puVar2 + 0xc) = local_30;
  puVar2[10] = local_32;
  if (local_2c != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
