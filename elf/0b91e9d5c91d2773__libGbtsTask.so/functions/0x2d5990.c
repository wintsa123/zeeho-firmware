// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d5990
// 地址：0x2d5990
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5990(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  void *__dest;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;

  uVar2 = *(undefined2 *)(param_1 + 0x2c);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  iVar9 = *(int *)(param_1 + 0x40);
  *(undefined2 *)(param_2 + 0x28) = *(undefined2 *)(param_1 + 0x28);
  uVar3 = *(undefined2 *)(param_1 + 0x2e);
  *(undefined2 *)(param_2 + 0x2c) = uVar2;
  uVar2 = *(undefined2 *)(param_1 + 0x30);
  *(undefined2 *)(param_2 + 0x2e) = uVar3;
  uVar3 = *(undefined2 *)(param_1 + 0x44);
  *(undefined2 *)(param_2 + 0x30) = uVar2;
  uVar2 = *(undefined2 *)(param_1 + 0x18);
  *(undefined2 *)(param_2 + 0x44) = uVar3;
  uVar1 = *(undefined1 *)(param_1 + 0x51);
  *(undefined2 *)(param_2 + 0x18) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar6;
  *(undefined4 *)(param_2 + 0x10) = uVar7;
  *(undefined4 *)(param_2 + 0x14) = uVar8;
  uVar4 = __stack_chk_guard;
  uVar6 = *(undefined4 *)(param_1 + 0x4c);
  uVar2 = *(undefined2 *)(param_1 + 0x52);
  *(undefined1 *)(param_2 + 0x51) = uVar1;
  *(undefined4 *)(param_2 + 0x4c) = uVar6;
  *(undefined2 *)(param_2 + 0x52) = uVar2;
  if (iVar9 == 0) {
    if (uVar4 == __stack_chk_guard) {
      return;
    }
  }
  else {
    __dest = (void *)CsrPmemAlloc(*(undefined2 *)(param_1 + 0x3e));
    uVar5 = __stack_chk_guard;
    *(void **)(param_2 + 0x40) = __dest;
    if (uVar4 == uVar5) {
      memcpy(__dest,*(void **)(param_1 + 0x40),(uint)*(ushort *)(param_1 + 0x3e));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
