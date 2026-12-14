// 功能：清空 QSharedPointer<QPoint>：清零数据与引用块指针并析构释放旧引用。
// 名称：clear
// 地址：0x41fa5f68
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<QPoint>::clear() */

void QSharedPointer<QPoint>::clear(void)

{
  undefined4 *in_r0;
  undefined4 local_10;
  undefined4 local_c;

  local_c = in_r0[1];
  in_r0[1] = 0;
  local_10 = *in_r0;
  *in_r0 = 0;
  ~QSharedPointer((QSharedPointer<QPoint> *)&local_10);
  return;
}
