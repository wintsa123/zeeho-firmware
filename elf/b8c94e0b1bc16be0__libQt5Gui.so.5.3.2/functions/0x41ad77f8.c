// 功能：实现 child：处理相关业务逻辑；调用 QAccessibleApplication::child、FUN_41ad76e4、QAccessible::queryAccessibleInterface、FUN_41ad784e，操作全局量 LAB_41ad7822，根据条件分支处理，返回处理结果。
// 名称：child
// 地址：0x41ad77f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleApplication::child(int) const */

undefined4 QAccessibleApplication::child(int param_1)

{
  undefined4 uVar1;
  int in_r1;
  int local_14 [2];

  local_14[0] = in_r1;
  FUN_41ad76e4(local_14);
  if (-1 < in_r1) {
    if (in_r1 < *(int *)(local_14[0] + 0xc) - *(int *)(local_14[0] + 8)) {
      uVar1 = QAccessible::queryAccessibleInterface
                        (*(QObject **)(local_14[0] + (*(int *)(local_14[0] + 8) + in_r1) * 4 + 0x10)
                        );
      goto LAB_41ad7822;
    }
  }
  uVar1 = 0;
LAB_41ad7822:
  FUN_41ad784e(local_14);
  return uVar1;
}
