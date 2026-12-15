// 功能：实现 CsrBtHiddReactivateIdleHandler：处理相关业务逻辑；调用 block、FUN_0014bb60、CsrSchedTimerSet、CsrBtCml2caConnectAcceptReq_struct、CsrBtCmPutMessageDownstream，操作全局量 DAT_0014bdf9，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddReactivateIdleHandler
// 地址：0x14c28c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014c2d6) */

void CsrBtHiddReactivateIdleHandler(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  if ((int)((uint)*(byte *)(param_1 + 0x76) << 0x1e) < 0) {
    *(undefined4 *)(param_1 + 0x84) = 4;
    *(undefined1 *)(param_1 + 0x77) = 0;
    FUN_0014bb60(param_1,0x11);
    return;
  }
  *(undefined4 *)(param_1 + 0x84) = 3;
  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x7a) == '\0') {
    iVar4 = *(int *)(param_1 + 0x30);
  }
  else {
    uVar3 = CsrSchedTimerSet(60000000,&DAT_0014bdf9,0,param_1);
    iVar4 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x68) = uVar3;
  }
  if (iVar4 == 0) {
    CsrBtCml2caConnectAcceptReq_struct
              (*(undefined2 *)(param_1 + 0xe),0x11,0,*(undefined2 *)(param_1 + 0x88),0,0x1124,0,1,
               0xffff);
    CsrBtCmPutMessageDownstream();
    iVar4 = *(int *)(param_1 + 0x4c);
  }
  else {
    puVar2 = (undefined4 *)CsrPmemAlloc(0x18);
    puVar6 = *(undefined4 **)(param_1 + 0x30);
    uVar7 = puVar6[1];
    uVar5 = puVar6[2];
    uVar3 = puVar6[3];
    *puVar2 = *puVar6;
    puVar2[2] = uVar5;
    puVar2[3] = uVar3;
    puVar2[1] = uVar7;
    uVar3 = puVar6[5];
    puVar2[4] = puVar6[4];
    puVar2[5] = uVar3;
    CsrBtCml2caConnectAcceptReqSendExt_struct
              (*(undefined2 *)(param_1 + 0xe),0x11,0,*(undefined2 *)(param_1 + 0x88),0,
               *(undefined2 *)(param_1 + 0x6c),puVar2,0,1,0x1124,1);
    CsrBtCmPutMessageDownstream();
    iVar4 = *(int *)(param_1 + 0x4c);
  }
  if (iVar4 == 0) {
    CsrBtCml2caConnectAcceptReq_struct
              (*(undefined2 *)(param_1 + 0xe),0x13,0,*(undefined2 *)(param_1 + 0x88),0,0x1124,0,1,
               0xffff);
  }
  else {
    puVar2 = (undefined4 *)CsrPmemAlloc(0x18);
    puVar6 = *(undefined4 **)(param_1 + 0x4c);
    uVar7 = puVar6[1];
    uVar5 = puVar6[2];
    uVar3 = puVar6[3];
    *puVar2 = *puVar6;
    puVar2[2] = uVar5;
    puVar2[3] = uVar3;
    puVar2[1] = uVar7;
    uVar3 = puVar6[4];
    puVar2[5] = puVar6[5];
    puVar2[4] = uVar3;
    CsrBtCml2caConnectAcceptReqSendExt_struct
              (*(undefined2 *)(param_1 + 0xe),0x13,0,*(undefined2 *)(param_1 + 0x88),0,
               *(undefined2 *)(param_1 + 0x6c),puVar2,0,1,0x1124,1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
