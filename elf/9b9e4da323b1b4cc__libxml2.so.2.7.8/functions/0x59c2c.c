// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00059b1a、memset，使用字符串 "allocating component "，根据条件分支处理，返回处理结果。
// 名称：FUN_00059c2c
// 地址：0x59c2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00059c2c(void)

{
  undefined4 *puVar1;
  void *__s;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00059b1a("allocating component\n");
  }
  else {
    puVar1[2] = 0;
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[5] = 0;
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar1 = 0;
    puVar1[1] = 10;
    __s = (void *)(*xmlMalloc)(0x1b8);
    puVar1[2] = __s;
    if (__s == (void *)0x0) {
      FUN_00059b1a("allocating steps\n");
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      memset(__s,0,puVar1[1] * 0x2c);
      puVar1[3] = 0xffffffff;
    }
  }
  return puVar1;
}
