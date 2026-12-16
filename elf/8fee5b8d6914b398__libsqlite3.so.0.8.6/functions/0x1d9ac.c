// 功能：追加一个有符号 64 位整数节点，若先前尾值大于或等于新值则清除严格递增标记。
// 名称：FUN_0001d9ac
// 地址：0x1d9ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Thumb 指令、引用与原始字节复核

void FUN_0001d9ac(byte *pool, uint r1, longlong value)
{
  byte *node = FUN_0001d978(pool, r1);
  if (!node) return;
  byte *tail = *(byte **)(pool + 12);
  *(longlong *)node = value;
  *(byte **)(node + 8) = NULL;
  if (!tail) *(byte **)(pool + 8) = node;
  else {
    if (*(longlong *)tail >= value) *(ushort *)(pool + 0x1a) &= ~1u;
    *(byte **)(tail + 8) = node;
  }
  *(byte **)(pool + 12) = node;
}
