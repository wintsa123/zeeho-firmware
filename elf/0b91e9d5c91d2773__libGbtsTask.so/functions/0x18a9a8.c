// 功能：实现 CsrBtScForwardPendingInd：处理相关业务逻辑；调用 getUuidOfRegisteredChannel、CsrPmemAlloc、CsrUtf8StrDup、CsrSchedMessagePut、CsrBtScGetHighestAuthRequirement，操作全局量 LAB_0018ab28、LAB_0018a9f6，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtScForwardPendingInd
// 地址：0x18a9a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScForwardPendingInd(undefined2 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 local_1e;
  int local_1c;

  *(undefined1 *)(param_1 + 0xa2) = 1;
  *(undefined1 *)(param_1 + 0xa1) = 3;
  local_1c = __stack_chk_guard;
  switch(*(undefined1 *)((int)param_1 + 0x2d)) {
  case 1:
    getUuidOfRegisteredChannel(param_1,&local_1e);
    if (*(int *)(param_1 + 4) << 0x1c < 0) {
      puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar2 = 0x8015;
      uVar3 = *(undefined4 *)(param_1 + 0x26);
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(puVar2 + 4) = uVar3;
      puVar2[8] = local_1e;
      uVar3 = CsrUtf8StrDup(param_2);
      uVar4 = param_1[0x1e];
      uVar1 = param_1[0x1f];
      *(undefined4 *)(puVar2 + 6) = uVar3;
      puVar2[10] = uVar4;
      puVar2[9] = uVar1;
      *(undefined1 *)(puVar2 + 0xb) = *(undefined1 *)(param_1 + 0x20);
      *(undefined1 *)((int)puVar2 + 0x17) = *(undefined1 *)(param_1 + 0x28);
      CsrSchedMessagePut(param_1[1],0x102,puVar2);
    }
    else {
      puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
      *puVar2 = 0x8005;
      uVar3 = *(undefined4 *)(param_1 + 0x26);
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(puVar2 + 4) = uVar3;
      puVar2[8] = local_1e;
      uVar3 = CsrUtf8StrDup(param_2);
      *(undefined4 *)(puVar2 + 6) = uVar3;
      *(undefined1 *)(puVar2 + 9) = *(undefined1 *)(param_1 + 0x28);
      CsrSchedMessagePut(param_1[1],0x102,puVar2);
    }
    break;
  case 2:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x22);
    uVar4 = 0x800e;
    goto LAB_0018ab28;
  case 3:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x28);
    uVar3 = *(undefined4 *)(param_1 + 0x22);
    uVar4 = 0x800d;
    goto LAB_0018a9f6;
  case 4:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x22);
    uVar4 = 0x800b;
LAB_0018ab28:
    *puVar2 = uVar4;
    *(undefined4 *)(puVar2 + 2) = uVar3;
    *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(param_1 + 0x44);
    *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(param_1 + 0x84);
    *(undefined1 *)(puVar2 + 0xe) = *(undefined1 *)(param_1 + 0x88);
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined4 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)((int)puVar2 + 0x1d) = *(undefined1 *)(param_1 + 0x28);
LAB_0018aaa6:
    uVar3 = CsrBtScGetHighestAuthRequirement(param_1);
    *(undefined4 *)(puVar2 + 0x10) = uVar3;
    CsrSchedMessagePut(*param_1,0x102,puVar2);
    break;
  case 5:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x28);
    uVar3 = *(undefined4 *)(param_1 + 0x22);
    uVar4 = 0x800c;
LAB_0018a9f6:
    *(undefined4 *)(puVar2 + 2) = uVar3;
    *puVar2 = uVar4;
    *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(param_1 + 0x44);
    uVar3 = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(puVar2 + 0xe) = *(undefined4 *)(param_1 + 0x86);
    *(undefined4 *)(puVar2 + 0xc) = uVar3;
    *(undefined1 *)(puVar2 + 0x10) = *(undefined1 *)(param_1 + 0x88);
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined4 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)((int)puVar2 + 0x21) = *(undefined1 *)(param_1 + 0x28);
    uVar3 = CsrBtScGetHighestAuthRequirement(param_1);
    *(undefined4 *)(puVar2 + 0x12) = uVar3;
    CsrSchedMessagePut(*param_1,0x102,puVar2);
    break;
  case 6:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x22);
    *puVar2 = 0x8000;
    *(undefined4 *)(puVar2 + 2) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined4 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(param_1 + 0x44);
    *(undefined1 *)((int)puVar2 + 0x15) = *(undefined1 *)(param_1 + 0x88);
    *(undefined1 *)(puVar2 + 0xb) = *(undefined1 *)(param_1 + 0x28);
    CsrSchedMessagePut(param_1[1],0x102,puVar2);
    break;
  case 7:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x22);
    *puVar2 = 0x8013;
    *(undefined4 *)(puVar2 + 2) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined4 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(param_1 + 0x28);
    CsrSchedMessagePut(*param_1,0x102,puVar2);
    break;
  case 8:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
    uVar5 = *(uint *)(param_1 + 0x84);
    uVar3 = *(undefined4 *)(param_1 + 0x22);
    *puVar2 = 0x8010;
    *(bool *)(puVar2 + 10) = uVar5 < 6;
    uVar6 = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(puVar2 + 2) = uVar3;
    *(undefined4 *)(puVar2 + 0xc) = uVar6;
    *(undefined1 *)(puVar2 + 0xe) = *(undefined1 *)(param_1 + 0x44);
    *(undefined1 *)((int)puVar2 + 0x1d) = *(undefined1 *)(param_1 + 0x88);
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined4 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)(puVar2 + 0xf) = *(undefined1 *)(param_1 + 0x28);
    goto LAB_0018aaa6;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
