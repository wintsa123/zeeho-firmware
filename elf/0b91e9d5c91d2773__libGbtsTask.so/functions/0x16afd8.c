// 功能：实现 CsrBtAvrcpConnectCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtAvrcpConfigRoleNoSupport、__stack_chk_fail、CsrBtAvrcpMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpConnectCfmSend
// 地址：0x16afd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpConnectCfmSend
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4,
               undefined4 *param_5,undefined4 *param_6,undefined2 param_7,undefined2 param_8,
               undefined4 param_9)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x3c);
  puVar2[0x1a] = param_7;
  puVar2[0x1b] = param_8;
  *(undefined1 *)(puVar2 + 1) = param_4;
  *puVar2 = 0x8005;
  uVar3 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = *param_2;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined4 *)(puVar2 + 0x1c) = param_9;
  if (param_5 == (undefined4 *)0x0) {
    CsrBtAvrcpConfigRoleNoSupport(puVar2 + 6);
  }
  else {
    uVar3 = param_5[1];
    uVar4 = param_5[2];
    uVar5 = param_5[3];
    *(undefined4 *)(puVar2 + 6) = *param_5;
    *(undefined4 *)(puVar2 + 8) = uVar3;
    *(undefined4 *)(puVar2 + 10) = uVar4;
    *(undefined4 *)(puVar2 + 0xc) = uVar5;
    *(undefined4 *)(puVar2 + 0xe) = param_5[4];
  }
  if (param_6 == (undefined4 *)0x0) {
    CsrBtAvrcpConfigRoleNoSupport(puVar2 + 0x10);
  }
  else {
    uVar3 = param_6[1];
    uVar4 = param_6[2];
    uVar5 = param_6[3];
    *(undefined4 *)(puVar2 + 0x10) = *param_6;
    *(undefined4 *)(puVar2 + 0x12) = uVar3;
    *(undefined4 *)(puVar2 + 0x14) = uVar4;
    *(undefined4 *)(puVar2 + 0x16) = uVar5;
    *(undefined4 *)(puVar2 + 0x18) = param_6[4];
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpMessagePut(param_1,puVar2);
  return;
}
