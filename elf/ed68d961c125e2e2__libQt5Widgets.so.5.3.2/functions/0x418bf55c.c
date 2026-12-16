// 功能：实现 click：处理相关业务逻辑；调用 QAbstractButton::click、QWidget::isEnabled、FUN_418c017c、FUN_418bf362、FUN_4186e0fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：click
// 地址：0x418bf55c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::click() */

void QAbstractButton::click(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  iVar1 = QWidget::isEnabled();
  if (iVar1 != 0) {
    iVar2 = in_r0[1];
    FUN_418c017c(auStack_18);
    *(byte *)(iVar2 + 0x110) = *(byte *)(iVar2 + 0x110) | 0x10;
    FUN_418bf362(iVar2);
    iVar1 = FUN_4186e0fe(auStack_18);
    if (iVar1 != 0) {
      *(byte *)(iVar2 + 0x110) = *(byte *)(iVar2 + 0x110) & 0xef;
      (**(code **)(*in_r0 + 0xd0))();
      iVar1 = FUN_4186e0fe(auStack_18);
      if (iVar1 != 0) {
        FUN_418bf474(iVar2);
        iVar1 = FUN_4186e0fe(auStack_18);
        if (iVar1 != 0) {
          FUN_418bf308(iVar2);
        }
      }
    }
    FUN_4186e0e4(auStack_18);
  }
  return;
}
