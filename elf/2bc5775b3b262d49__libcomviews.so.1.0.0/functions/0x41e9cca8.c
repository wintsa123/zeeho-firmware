// 功能：IconGrid 调整背景尺寸：页数或单格尺寸变化时重设控件固定尺寸并更新缓存。
// 名称：reSizeBackground
// 地址：0x41e9cca8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::reSizeBackground(int, QSize const&) */

void __thiscall IconGrid::reSizeBackground(IconGrid *this,int param_1,QSize *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)param_2;
  if (((*(int *)(this + 0x1c) != param_1) || (*(int *)(this + 0x2c) != iVar1)) ||
     (*(int *)(this + 0x30) != *(int *)(param_2 + 4))) {
    if (this[0x24] == (IconGrid)0x0) {
      iVar1 = param_1 * iVar1;
    }
    QWidget::setFixedSize((int)this,iVar1);
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x30) = uVar2;
    *(int *)(this + 0x1c) = param_1;
  }
  return;
}
