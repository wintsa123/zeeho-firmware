// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc、FUN_0004c9a0、ematch_ensure_buffer_stack，使用字符串 "out of dynamic memory in ematch_ensure_buffer…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004cc08
// 地址：0x4cc08
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004cc08(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;

  if (*(void **)(param_1 + 0x14) == (void *)0x0) {
    puVar2 = malloc(4);
    *(undefined4 **)(param_1 + 0x14) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 1;
      return;
    }
  }
  else {
    if (*(uint *)(param_1 + 0xc) < *(int *)(param_1 + 0x10) - 1U) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x10) + 8;
    pvVar1 = realloc(*(void **)(param_1 + 0x14),iVar3 * 4);
    *(void **)(param_1 + 0x14) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      puVar2 = (undefined4 *)((int)pvVar1 + *(int *)(param_1 + 0x10) * 4);
      *puVar2 = 0;
      puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[4] = 0;
      puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(int *)(param_1 + 0x10) = iVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0004c9a0("out of dynamic memory in ematch_ensure_buffer_stack()");
}
