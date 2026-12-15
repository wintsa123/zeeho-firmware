// 功能：释放两个字符串字段的外部分配，跳过对象内联缓冲并返回原对象指针。
// 名称：entry
// 地址：0x54770
// 组件：libprotobuf.so.8.0.0
// 反编译器：Thumb 指令、引用与原始字节复核

byte *entry(byte *record)
{
  byte *second = *(byte **)(record + 0x18);
  if (second != record + 0x20) operator_delete(second);
  byte *first = *(byte **)record;
  if (first != record + 8) operator_delete(first);
  return record;
}
