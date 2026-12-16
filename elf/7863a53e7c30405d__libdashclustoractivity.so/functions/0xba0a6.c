// 功能：将调用转交给 FUN_000ba09c。
// 名称：advance
// 地址：0xba0a6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<QList<QString>::const_iterator>::advance(void**, int) */

void QtMetaTypePrivate::IteratorOwner<QList<QString>::const_iterator>::advance
               (void **param_1,int param_2)

{
  FUN_000ba09c(*param_1);
  return;
}
