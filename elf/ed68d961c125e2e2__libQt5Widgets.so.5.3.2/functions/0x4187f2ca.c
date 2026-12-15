// 功能：实现 maximumSize：检查条件或比较数据并返回判断结果；调用 QWidgetItem::maximumSize、FUN_418739be、qSmartMaxSize、FUN_4187ee1a，根据条件分支处理，返回处理结果。
// 名称：maximumSize
// 地址：0x4187f2ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::maximumSize() const */

void QWidgetItem::maximumSize(void)

{
  undefined4 *in_r0;
  int iVar1;
  int *in_r1;
  undefined1 auStack_18 [8];

  iVar1 = (**(code **)(*in_r1 + 0x20))();
  if (iVar1 == 0) {
    iVar1 = FUN_418739be(in_r1[2],0x5c);
    if (iVar1 == 0) {
      qSmartMaxSize(auStack_18);
      FUN_4187ee1a();
    }
    else {
      qSmartMaxSize();
    }
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  return;
}
