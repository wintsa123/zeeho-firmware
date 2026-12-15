// 功能：实现 eloop_register_signal：初始化、分配或创建对象并建立所需关联；调用 realloc、signal，操作全局量 DAT_000343b8、DAT_000343bc，根据条件分支处理，返回处理结果。
// 名称：eloop_register_signal
// 地址：0x1b41c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 eloop_register_signal(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;

  if ((DAT_000343b8 + 1U >> 0x1c == 0) &&
     (pvVar1 = realloc(DAT_000343bc,(DAT_000343b8 + 1U) * 0x10), pvVar1 != (void *)0x0)) {
    *(int *)((int)pvVar1 + DAT_000343b8 * 0x10) = param_1;
    *(undefined4 *)((int)pvVar1 + DAT_000343b8 * 0x10 + 4) = param_3;
    *(undefined4 *)((int)pvVar1 + DAT_000343b8 * 0x10 + 8) = param_2;
    *(undefined4 *)((int)pvVar1 + DAT_000343b8 * 0x10 + 0xc) = 0;
    DAT_000343b8 = DAT_000343b8 + 1;
    DAT_000343bc = pvVar1;
    signal(param_1,(__sighandler_t)&LAB_0001ae92_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
