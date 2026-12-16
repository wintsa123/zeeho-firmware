// 功能：实现 CsrBtHidhStatusIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、CsrStrDup、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhStatusIndSend
// 地址：0x14aad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhStatusIndSend(int param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  void *__dest;
  undefined2 *puVar4;
  undefined4 *puVar5;
  void *__src;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0xffff) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  *(undefined1 *)(puVar3 + 1) = param_3;
  *(undefined1 *)((int)puVar3 + 3) = param_2;
  *puVar3 = 0x8003;
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 6) = 0;
  *(undefined4 *)(puVar3 + 10) = 0;
  puVar3[8] = 0;
  puVar4 = puVar3;
  if (param_4 != 0) {
    if (*(char *)(param_4 + 0x54) == '\0') {
      iVar7 = *(int *)(param_4 + 0x6c);
    }
    else {
      puVar5 = (undefined4 *)CsrPmemAlloc(0x10);
      *(undefined4 **)(puVar3 + 2) = puVar5;
      uVar9 = *(undefined4 *)(param_4 + 0x58);
      uVar6 = *(undefined4 *)(param_4 + 0x5c);
      uVar8 = *(undefined4 *)(param_4 + 0x60);
      *puVar5 = *(undefined4 *)(param_4 + 0x54);
      puVar5[1] = uVar9;
      puVar5[2] = uVar6;
      puVar5[3] = uVar8;
      *(undefined1 *)(puVar3 + 4) = 1;
      iVar7 = *(int *)(param_4 + 0x6c);
    }
    if (iVar7 != 0) {
      puVar3[8] = *(undefined2 *)(param_4 + 0x68);
      __dest = (void *)CsrPmemAlloc();
      uVar1 = *(ushort *)(param_4 + 0x68);
      __src = *(void **)(param_4 + 0x6c);
      *(void **)(puVar3 + 10) = __dest;
      memcpy(__dest,__src,(uint)uVar1);
    }
    puVar4 = (undefined2 *)0x0;
    if (*(int *)(param_4 + 100) != 0) {
      puVar4 = (undefined2 *)CsrStrDup();
      *(undefined2 **)(puVar3 + 6) = puVar4;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  CsrSchedMessagePut(param_1,0x11f,puVar3);
  return;
}
