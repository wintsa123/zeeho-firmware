// 功能：IconGrid 翻页：按页号与布局方向计算偏移矩形并移动网格控件几何。
// 名称：changeToPage
// 地址：0x41e9cc6c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::changeToPage(int) */

void __thiscall IconGrid::changeToPage(IconGrid *this,int param_1)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar2 = *(int *)(this + 0x14);
  local_20 = *(int *)(iVar2 + 0x10);
  local_1c = *(int *)(iVar2 + 0x14);
  uStack_18 = *(undefined4 *)(iVar2 + 0x18);
  uStack_14 = *(undefined4 *)(iVar2 + 0x1c);
  if (this[0x24] == (IconGrid)0x0) {
    iVar2 = -(param_1 * *(int *)(this + 0x2c));
    iVar1 = local_1c;
  }
  else {
    iVar2 = local_20;
    iVar1 = -(param_1 * *(int *)(this + 0x30));
  }
  QRect::moveTo((QRect *)&local_20,iVar2,iVar1);
  QWidget::setGeometry(this);
  return;
}
