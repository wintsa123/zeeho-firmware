// 功能：实现 path：处理相关业务逻辑；调用 QAbstractFileEngineIterator::path、FUN_414d5462，返回处理结果。
// 名称：path
// 地址：0x4154e6c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineIterator::path() const */

void QAbstractFileEngineIterator::path(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = **(undefined4 **)(in_r1 + 4);
  FUN_414d5462();
  return;
}
