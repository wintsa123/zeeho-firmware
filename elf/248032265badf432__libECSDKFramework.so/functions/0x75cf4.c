// 功能：Json::Value::end() const：对数组/对象以树头结点（*(this)+4）构造 ValueConstIterator 尾迭代器，其他类型返回空迭代器。
// 名称：end
// 地址：0x75cf4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::end() const */

void Json::Value::end(void)

{
  ValueConstIterator *in_r0;
  int iVar1;
  Value *in_r1;
  int local_14 [2];

  iVar1 = type(in_r1);
  if ((iVar1 - 6U < 2) && (*(int *)in_r1 != 0)) {
    local_14[0] = *(int *)in_r1 + 4;
    ValueConstIterator::ValueConstIterator(in_r0,(_Rb_tree_iterator *)local_14);
    return;
  }
  ValueConstIterator::ValueConstIterator(in_r0);
  return;
}
