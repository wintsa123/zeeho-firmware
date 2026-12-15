// 功能：实现 repaint：处理相关业务逻辑；调用 QWidget::repaint、FUN_418739be、update、isVisible、FUN_41876afe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：repaint
// 地址：0x418815a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::repaint(QRegion const&) */

void QWidget::repaint(QRegion *param_1)

{
  int iVar1;
  QRegion *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;

  iVar1 = FUN_418739be(param_1,0x40,in_r2,in_r3,param_1);
  if (iVar1 != 0) {
    update((QWidget *)param_1,in_r1);
    return;
  }
  iVar1 = isVisible((QWidget *)param_1);
  if (((iVar1 != 0) && (iVar1 = FUN_41876afe(param_1), iVar1 != 0)) &&
     (iVar1 = QRegion::isEmpty(), iVar1 == 0)) {
    iVar1 = window((QWidget *)param_1);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
    if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0)) &&
       (((*(byte *)(iVar1 + 0x51) & 4) == 0 && (*(int *)(iVar1 + 0xc) != 0)))) {
      *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) | 8;
      FUN_41875c54(*(undefined4 *)(iVar1 + 4));
      *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) & 0xf7;
    }
  }
  return;
}
