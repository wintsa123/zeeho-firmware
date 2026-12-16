// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、FUN_0015e4ac、FUN_0015b340、FUN_0015ea90、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015ebe4
// 地址：0x15ebe4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015ebe4(int param_1,size_t param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  void *__dest;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;

  uVar1 = *(undefined1 *)((int)param_3 + 1);
  uVar2 = *(undefined1 *)(param_3 + 1);
  *(short *)(param_1 + 0x44) = (short)param_2;
  iVar5 = __stack_chk_guard;
  uVar4 = CONCAT11(uVar1,uVar2);
  uVar7 = (uint)uVar4;
  *(ushort *)(param_1 + 0x42) = uVar4;
  if (*(ushort *)(param_1 + 0x40) < uVar7) {
    if (*(int *)(param_1 + 0xc0) == 0) {
      puVar6 = (undefined2 *)CsrPmemAlloc(3);
      *(undefined2 **)(param_1 + 0x48) = puVar6;
      uVar3 = *param_3;
      *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_3 + 1);
      *puVar6 = uVar3;
      if (*(ushort *)(param_1 + 0x42) <= param_2) {
        FUN_0015e4ac(param_1);
      }
    }
    else {
      FUN_0015b340(param_1,0xc,0x19);
    }
  }
  else {
    if (uVar7 <= param_2) {
      *(undefined2 **)(param_1 + 0x48) = param_3;
      FUN_0015ea90();
      iVar8 = *(int *)(param_1 + 0xc4);
      goto joined_r0x0015ec66;
    }
    __dest = (void *)CsrPmemAlloc(uVar7);
    *(void **)(param_1 + 0x48) = __dest;
    memcpy(__dest,param_3,param_2);
  }
  CsrPmemFree(param_3);
  iVar8 = *(int *)(param_1 + 0xc4);
joined_r0x0015ec66:
  if (iVar8 == 0) {
    if (iVar5 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar5 == __stack_chk_guard) {
    FUN_0015c32c(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
