// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005a374、memcpy，操作全局量 DAT_00002ee4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a3ec
// 地址：0x5a3ec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_0005a3ec(int param_1,void *param_2,size_t param_3)

{
  size_t __n;

  if (param_1 == 0) {
    return (undefined1 *)0xffffffff;
  }
  if (param_2 == (void *)0x0) {
    return (undefined1 *)0x2ee3;
  }
  __n = FUN_0005a374();
  if (__n != param_3) {
    return &DAT_00002ee4;
  }
  if (*(short *)(param_1 + 0x150) == 0x2a) {
    memcpy(param_2,*(void **)(*(int *)(param_1 + 0x178) + 0x3e60),__n);
    return (undefined1 *)0x0;
  }
  return (undefined1 *)0x2ee2;
}
