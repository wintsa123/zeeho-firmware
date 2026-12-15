// 功能：QSharedPointer<OperatorWidget>::clear：把对象指针与计数指针取出并将原字段清零，再析构临时共享指针完成引用释放。
// 名称：clear
// 地址：0x1144c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<OperatorWidget>::clear() */

void QSharedPointer<OperatorWidget>::clear(void)

{
  undefined4 *in_r0;
  undefined4 local_10;
  undefined4 local_c;

  local_c = in_r0[1];
  in_r0[1] = 0;
  local_10 = *in_r0;
  *in_r0 = 0;
  ~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_10);
  return;
}
