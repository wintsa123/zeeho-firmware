// 功能：IconGrid 图标点击槽：忽略空字符串，否则调用 itemSelect 选中图标。
// 名称：itemClickSlot
// 地址：0x41e9cf84
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::itemClickSlot(QString) */

void IconGrid::itemClickSlot(IconGrid *param_1,undefined4 *param_2,undefined4 param_3)

{
  RefCount *local_14;
  undefined4 uStack_10;

  local_14 = (RefCount *)*param_2;
  if (*(int *)(local_14 + 4) != 0) {
    uStack_10 = param_3;
    QtPrivate::RefCount::ref(local_14);
    itemSelect(param_1,(QString *)&local_14);
    QString::~QString((QString *)&local_14);
  }
  return;
}
