// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bcba、FUN_0001bac0、QPlatformWindow::window、QWindow::type，操作全局量 LAB_0001b34c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b31c
// 地址：0x1b31c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b31c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  int local_1c;
  int local_18;
  int iStack_14;

  FUN_0001bcba(auStack_20,param_1 + 0x10);
  do {
    if ((local_1c != 0) || (local_18 == iStack_14)) {
      local_1c = local_1c + 1;
      FUN_0001bac0(auStack_20);
      return 0;
    }
    local_1c = 1;
    do {
      QPlatformWindow::window();
      iVar1 = QWindow::type();
      if (iVar1 == 1) {
LAB_0001b34c:
        uVar2 = QPlatformWindow::window();
        FUN_0001bac0(auStack_20);
        return uVar2;
      }
      QPlatformWindow::window();
      iVar1 = QWindow::type();
      if (iVar1 == 3) goto LAB_0001b34c;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    local_18 = local_18 + 4;
    local_1c = 0;
  } while( true );
}
