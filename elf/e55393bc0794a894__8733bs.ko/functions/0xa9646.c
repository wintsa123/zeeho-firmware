// 功能：实现 hal_btcoex_IsBTCoexRejectAMPDU：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：hal_btcoex_IsBTCoexRejectAMPDU
// 地址：0xa9646
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_IsBTCoexRejectAMPDU(void)

{
  return GLBtCoexist[0x27];
}
