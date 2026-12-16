// 功能：将调用转交给 FUN_000a50c4。
// 名称：advance
// 地址：0xa50ce
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::advance(void**, int) */

void QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::advance
               (void **param_1,int param_2)

{
  FUN_000a50c4(*param_1);
  return;
}
