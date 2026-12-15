// 功能：实现 hfAppAudioConnectReqhandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：hfAppAudioConnectReqhandler
// 地址：0x121148
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfAppAudioConnectReqhandler(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  *(undefined2 *)(param_1 + 0xb14) = *(undefined2 *)(param_2 + 2);
  iVar1 = __stack_chk_guard;
  iVar3 = param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0;
  if (*(char *)(iVar3 + 0x24) == '\0') {
    return;
  }
  if (*(char *)(iVar3 + 0x10) == '\0') {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar2 = 7;
    iVar3 = __stack_chk_guard;
    uVar4 = *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0 + 0x2c);
    *(undefined4 *)(puVar2 + 6) = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 2) = uVar4;
    *(undefined1 *)((int)puVar2 + 0x11) = 0;
    *(undefined1 *)(puVar2 + 8) = 0xff;
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar2 = 9;
    iVar3 = __stack_chk_guard;
    uVar4 = *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0 + 0x2c);
    puVar2[4] = 0xffff;
    *(undefined4 *)(puVar2 + 2) = uVar4;
  }
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e);
  return;
}
