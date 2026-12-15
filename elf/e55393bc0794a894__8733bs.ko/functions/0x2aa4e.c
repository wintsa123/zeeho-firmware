// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：rtw_to_roam
// 地址：0x2aa4e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_to_roam(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}
