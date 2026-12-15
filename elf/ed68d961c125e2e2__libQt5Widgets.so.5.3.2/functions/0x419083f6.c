// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QScrollArea::scrollContentsBy、FUN_4186e0fe、FUN_41908116，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scrollContentsBy
// 地址：0x419083f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::scrollContentsBy(int, int) */

void QScrollArea::scrollContentsBy(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_4186e0fe(iVar2 + 0x18c);
  if (iVar1 == 0) {
    return;
  }
  FUN_41908116(iVar2);
  return;
}
