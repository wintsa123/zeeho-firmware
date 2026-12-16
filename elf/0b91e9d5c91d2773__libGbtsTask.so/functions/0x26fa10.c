// 功能：实现 L2CA_ConnUpdateReq：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_ConnUpdateReq
// 地址：0x26fa10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConnUpdateReq(undefined2 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4
                       ,undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar3 = memset(__s,0,0x18);
  puVar3[1] = param_1;
  *puVar3 = 0x518;
  iVar2 = __stack_chk_guard;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  *(undefined4 *)(puVar3 + 2) = *param_2;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined4 *)(puVar3 + 6) = uVar5;
  puVar3[8] = param_3;
  puVar3[9] = param_4;
  puVar3[10] = param_5;
  puVar3[0xb] = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar3);
  return;
}
