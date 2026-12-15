// 功能：给累加器追加零终止符，按容量和标志选择直接交出缓冲或另行分配后复制。
// 名称：FUN_0001d784
// 地址：0x1d784
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d784(undefined4 *param_1)

{
  void *__dest;
  undefined4 uVar1;

  if (param_1[2] == 0) {
    return 0;
  }
  *(undefined1 *)(param_1[2] + param_1[3]) = 0;
  if ((param_1[5] == 0) || ((*(byte *)((int)param_1 + 0x19) & 4) != 0)) {
    uVar1 = param_1[2];
  }
  else {
    __dest = (void *)FUN_0001d63c(*param_1,0,param_1[3] + 1);
    param_1[2] = __dest;
    if (__dest == (void *)0x0) {
      param_1[4] = 0;
      *(undefined1 *)(param_1 + 6) = 1;
      uVar1 = 0;
    }
    else {
      memcpy(__dest,(void *)param_1[1],param_1[3] + 1);
      uVar1 = param_1[2];
      *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) | 4;
    }
  }
  return uVar1;
}
