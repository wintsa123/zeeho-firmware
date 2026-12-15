// 功能：实现 sectionPosition：处理相关业务逻辑；调用 QHeaderView::sectionPosition、visualIndex、FUN_4192f770、FUN_4192ada8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sectionPosition
// 地址：0x4192c0e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionPosition(int) const */

void QHeaderView::sectionPosition(int param_1)

{
  int iVar1;
  int in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = visualIndex((QHeaderView *)param_1,in_r1);
  if (iVar1 == -1) {
    return;
  }
  FUN_4192f770(uVar2);
  FUN_4192ada8(uVar2,iVar1,extraout_r2,in_r3);
  return;
}
