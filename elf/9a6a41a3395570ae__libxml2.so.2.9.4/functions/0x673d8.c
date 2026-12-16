// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067294、memset，使用字符串 "allocating component "，根据条件分支处理，返回处理结果。
// 名称：FUN_000673d8
// 地址：0x673d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000673d8(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *__s;

  puVar2 = (undefined4 *)(*xmlMalloc)(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00067294("allocating component\n");
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar1 = xmlMalloc;
    puVar2[5] = 0;
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar2 = 0;
    puVar2[1] = 10;
    __s = (void *)(*pcVar1)(400);
    puVar2[2] = __s;
    if (__s == (void *)0x0) {
      FUN_00067294("allocating steps\n");
      (*xmlFree)(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      memset(__s,0,puVar2[1] * 0x28);
      puVar2[3] = 0xffffffff;
    }
  }
  return puVar2;
}
