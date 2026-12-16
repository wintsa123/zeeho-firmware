// 功能：实现 pos：处理相关业务逻辑；调用 QWidget::pos、QWidgetPrivate::frameStrut、FUN_4188a938，根据条件分支处理，返回处理结果。
// 名称：pos
// 地址：0x41881a84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::pos() const */

void QWidget::pos(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = *(int *)(in_r1 + 4);
  iVar3 = *(int *)(in_r1 + 0x14);
  uVar2 = *(undefined4 *)(iVar3 + 0x14);
  uVar4 = *(uint *)(iVar3 + 8);
  *in_r0 = *(undefined4 *)(iVar3 + 0x10);
  in_r0[1] = uVar2;
  if ((((int)(uVar4 << 0x1f) < 0) && ((uVar4 & 0xff) != 9)) &&
     ((iVar1 = *(int *)(iVar1 + 0x40), iVar1 == 0 ||
      ((iVar1 = *(int *)(iVar1 + 4), iVar1 == 0 ||
       (-1 < (int)((uint)*(byte *)(iVar1 + 0x51) << 0x1f))))))) {
    QWidgetPrivate::frameStrut();
    FUN_4188a938();
  }
  return;
}
