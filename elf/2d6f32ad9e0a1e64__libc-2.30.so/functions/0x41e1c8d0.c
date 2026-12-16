// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_41e1cf30、coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e1c8d0
// 地址：0x41e1c8d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41e1c8d0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    uVar2 = FUN_41e1cf30(param_1);
    puVar1[2] = 1;
    *(undefined1 *)(puVar1 + 3) = 1;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar1[1] = uVar2;
    uVar2 = *(undefined4 *)((undefined *)0x48 + iVar3);
    *(undefined4 **)((undefined *)0x48 + iVar3) = puVar1;
    puVar1[4] = uVar2;
  }
  return puVar1;
}
