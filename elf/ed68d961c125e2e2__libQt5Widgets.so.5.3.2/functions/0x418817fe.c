// 功能：实现 frameStrut：处理相关业务逻辑；调用 QWidgetPrivate::frameStrut、FUN_418739be、QWidget::isVisible、updateFrameStrut，根据条件分支处理，返回处理结果。
// 名称：frameStrut
// 地址：0x418817fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::frameStrut() const */

void QWidgetPrivate::frameStrut(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QWidget *this;

  this = *(QWidget **)(in_r1 + 4);
  if ((((int)(*(uint *)(*(int *)(this + 0x14) + 8) << 0x1f) < 0) &&
      ((*(uint *)(*(int *)(this + 0x14) + 8) & 0xff) != 0x11)) &&
     (iVar1 = FUN_418739be(this,0x67), iVar1 == 0)) {
    if ((((int)((uint)*(byte *)(in_r1 + 0xa1) << 0x1b) < 0) &&
        (iVar1 = QWidget::isVisible(this), iVar1 != 0)) &&
       (iVar1 = FUN_418739be(this,0x3c), iVar1 != 0)) {
      updateFrameStrut();
    }
    if ((*(int *)(in_r1 + 0x40) != 0) && (iVar1 = *(int *)(*(int *)(in_r1 + 0x40) + 4), iVar1 != 0))
    {
      uVar3 = *(undefined4 *)(iVar1 + 0x30);
      uVar2 = *(undefined4 *)(iVar1 + 0x34);
      uVar4 = *(undefined4 *)(iVar1 + 0x38);
      *in_r0 = *(undefined4 *)(iVar1 + 0x2c);
      in_r0[1] = uVar3;
      in_r0[2] = uVar2;
      in_r0[3] = uVar4;
      return;
    }
    *in_r0 = 0;
    in_r0[1] = 0;
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  in_r0[2] = uVar3;
  in_r0[3] = uVar3;
  return;
}
