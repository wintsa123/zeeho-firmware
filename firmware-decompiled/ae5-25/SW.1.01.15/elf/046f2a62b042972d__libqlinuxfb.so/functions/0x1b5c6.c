// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bcba、QRect::contains、QPlatformWindow::window、QWindow::isVisible、FUN_0001bac0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b5c6
// 地址：0x1b5c6
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b5c6(int param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 *local_30;
  undefined4 *puStack_2c;
  QPoint aQStack_28 [20];

  FUN_0001bcba(auStack_38,param_1 + 0x10);
  for (; (local_34 == 0 && (local_30 != puStack_2c)); local_30 = local_30 + 1) {
    piVar3 = (int *)*local_30;
    local_34 = 1;
    do {
      (**(code **)(*piVar3 + 0x10))(aQStack_28,piVar3);
      iVar1 = QRect::contains(aQStack_28,param_2);
      if (iVar1 != 0) {
        QPlatformWindow::window();
        iVar1 = QWindow::isVisible();
        if (iVar1 != 0) {
          uVar2 = QPlatformWindow::window();
          FUN_0001bac0(auStack_38);
          return uVar2;
        }
      }
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_34 = 0;
  }
  local_34 = local_34 + 1;
  FUN_0001bac0(auStack_38);
  return 0;
}
