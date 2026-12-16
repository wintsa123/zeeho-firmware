// 功能：实现 CsrBtHidhConnectCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memcpy、CsrStrDup、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhConnectCfmSend
// 地址：0x14a69c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectCfmSend
               (int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6,int param_7,undefined4 param_8)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  void *__dest;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *__src;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0xffff) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x2c);
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  *(undefined1 *)(puVar3 + 8) = param_6;
  *puVar3 = 0x8007;
  *(undefined4 *)(puVar3 + 4) = param_4;
  *(undefined4 *)(puVar3 + 6) = param_5;
  *(undefined4 *)(puVar3 + 0x14) = param_8;
  *(undefined4 *)(puVar3 + 10) = 0;
  *(undefined1 *)(puVar3 + 0xc) = 0;
  *(undefined4 *)(puVar3 + 0xe) = 0;
  *(undefined4 *)(puVar3 + 0x12) = 0;
  puVar3[0x10] = 0;
  if (param_7 != 0) {
    if (*(char *)(param_7 + 0x54) == '\0') {
      iVar6 = *(int *)(param_7 + 0x6c);
    }
    else {
      puVar5 = (undefined4 *)CsrPmemAlloc(0x10);
      *(undefined4 **)(puVar3 + 10) = puVar5;
      uVar8 = *(undefined4 *)(param_7 + 0x58);
      uVar4 = *(undefined4 *)(param_7 + 0x5c);
      uVar7 = *(undefined4 *)(param_7 + 0x60);
      *puVar5 = *(undefined4 *)(param_7 + 0x54);
      puVar5[1] = uVar8;
      puVar5[2] = uVar4;
      puVar5[3] = uVar7;
      *(undefined1 *)(puVar3 + 0xc) = 1;
      iVar6 = *(int *)(param_7 + 0x6c);
    }
    if (iVar6 != 0) {
      puVar3[0x10] = *(undefined2 *)(param_7 + 0x68);
      __dest = (void *)CsrPmemAlloc();
      uVar1 = *(ushort *)(param_7 + 0x68);
      __src = *(void **)(param_7 + 0x6c);
      *(void **)(puVar3 + 0x12) = __dest;
      memcpy(__dest,__src,(uint)uVar1);
    }
    if (*(int *)(param_7 + 100) != 0) {
      uVar4 = CsrStrDup();
      *(undefined4 *)(puVar3 + 0xe) = uVar4;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11f,puVar3);
  return;
}
