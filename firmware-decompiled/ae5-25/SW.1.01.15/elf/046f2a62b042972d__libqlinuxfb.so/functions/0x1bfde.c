// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformWindow::QPlatformWindow、ExclusiveAccess、hasExclusiveAccess，操作全局量 PTR_FUN_0001bfb4_1_0003396c、DAT_00034564，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001bfde
// 地址：0x1bfde
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QPlatformWindow * FUN_0001bfde(QPlatformWindow *param_1,QWindow *param_2)

{
  bool bVar1;
  int iVar2;

  QPlatformWindow::QPlatformWindow(param_1,param_2);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined ***)param_1 = &PTR_FUN_0001bfb4_1_0003396c;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  do {
    ExclusiveAccess(0x34564);
    bVar1 = (bool)hasExclusiveAccess(0x34564);
  } while (!bVar1);
  iVar2 = DAT_00034564 + 1;
  *(int *)(param_1 + 0x28) = DAT_00034564;
  DAT_00034564 = iVar2;
  return param_1;
}
