// 功能：IpcModulePlugin::getIpcModule：按值返回 IpcModule 的 QSharedPointer（复制指针并对控制块加引用计数）。
// 名称：getIpcModule
// 地址：0x1885e
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::getIpcModule() */

void IpcModulePlugin::getIpcModule(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  piVar1 = *(int **)(in_r1 + 0x14);
  in_r0[1] = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(in_r0[1] + 4));
  }
  return;
}
