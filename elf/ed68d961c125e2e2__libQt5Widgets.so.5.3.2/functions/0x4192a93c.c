// 功能：实现 visualIndex：处理相关业务逻辑；调用 QHeaderView::visualIndex、FUN_419296cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：visualIndex
// 地址：0x4192a93c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::visualIndex(int) const */

int __thiscall QHeaderView::visualIndex(QHeaderView *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (-1 < param_1) {
    FUN_419296cc(iVar2);
    iVar1 = *(int *)(iVar2 + 0x2b4);
    if (*(int *)(iVar1 + 4) == 0) {
      if (param_1 < *(int *)(*(int *)(iVar2 + 0x338) + 4)) {
        return param_1;
      }
    }
    else if (param_1 < *(int *)(iVar1 + 4)) {
      return *(int *)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
    }
  }
  return -1;
}
