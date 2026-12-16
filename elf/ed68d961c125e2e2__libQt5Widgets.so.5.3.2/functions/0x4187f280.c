// 功能：实现 minimumSize：检查条件或比较数据并返回判断结果；调用 QWidgetItem::minimumSize、FUN_418739be、qSmartMinSize、FUN_4187ee1a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minimumSize
// 地址：0x4187f280
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::minimumSize() const */

void QWidgetItem::minimumSize(void)

{
  QWidgetItem *in_r0;
  int iVar1;
  int *in_r1;
  QWidgetItem aQStack_18 [8];

  iVar1 = (**(code **)(*in_r1 + 0x20))();
  if (iVar1 == 0) {
    iVar1 = FUN_418739be(in_r1[2],0x5c);
    if (iVar1 == 0) {
      qSmartMinSize(aQStack_18);
      FUN_4187ee1a();
    }
    else {
      qSmartMinSize(in_r0);
    }
  }
  else {
    *(undefined4 *)in_r0 = 0;
    *(undefined4 *)(in_r0 + 4) = 0;
  }
  return;
}
