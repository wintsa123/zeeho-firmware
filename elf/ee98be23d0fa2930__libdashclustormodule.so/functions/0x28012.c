// 功能：复制仪表模块的共享指针到输出区，控制块存在时增加引用。
// 名称：getDashClustorModule
// 地址：0x28012
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::getDashClustorModule() */

void DashClustorPlugin::getDashClustorModule(void)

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
