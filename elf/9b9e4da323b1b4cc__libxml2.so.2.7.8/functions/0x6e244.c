// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006dee8、memset，使用字符串 "freeing context"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e244
// 地址：0x6e244
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006e244(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    FUN_0006dee8("freeing context");
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    if ((void *)puVar1[4] != (void *)0x0) {
      memset((void *)puVar1[4],0,puVar1[3] << 2);
      (*xmlFree)(puVar1[4]);
    }
    if ((void *)puVar1[5] != (void *)0x0) {
      memset((void *)puVar1[5],0,puVar1[3] << 2);
      (*xmlFree)(puVar1[5]);
    }
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    (*xmlFree)(puVar1);
  }
  (*xmlFree)(param_1);
  return;
}
