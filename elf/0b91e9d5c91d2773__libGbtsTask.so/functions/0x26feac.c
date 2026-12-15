// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、L2CA_PutMessage、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0026feac
// 地址：0x26feac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026feac(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  undefined4 uVar5;
  bool bVar6;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar4 = memset(__s,0,0x18);
  uVar1 = *(undefined2 *)(param_1 + 6);
  *(undefined1 *)(puVar4 + 4) = param_2;
  puVar4[1] = uVar1;
  *puVar4 = 0x542;
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar4 + 8) = uVar5;
  uVar2 = *(undefined2 *)(param_1 + 8);
  uVar1 = *(undefined2 *)(param_1 + 0x1a);
  puVar4[10] = *(undefined2 *)(param_1 + 0xc);
  puVar4[2] = uVar2;
  puVar4[3] = uVar1;
  puVar4[0xb] = param_3;
  L2CA_PutMessage(*(undefined2 *)(param_1 + 6),5,puVar4);
  bVar6 = iVar3 != __stack_chk_guard;
  *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x1000;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
