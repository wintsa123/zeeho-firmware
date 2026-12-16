// 功能：实现 CsrBtCmPropgateLogicalChannelTypeEvents：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateLogicalChannelTypeEvents
// 地址：0x1a810c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateLogicalChannelTypeEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar4 = __stack_chk_guard;
  uVar7 = *(undefined4 *)(param_3 + 0x44);
  uVar1 = *(undefined1 *)(param_3 + 0x78);
  uVar8 = *(undefined4 *)(param_3 + 0x30);
  uVar2 = *(undefined1 *)(param_3 + 0x34);
  uVar3 = *(undefined2 *)(param_3 + 0x36);
  puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar5 = __stack_chk_guard;
  *(undefined4 *)(puVar6 + 6) = uVar7;
  *(undefined4 *)(puVar6 + 2) = uVar8;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  puVar6[5] = uVar3;
  *(undefined1 *)(puVar6 + 8) = uVar1;
  *puVar6 = 0x8730;
  if (iVar4 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar6);
  return;
}
