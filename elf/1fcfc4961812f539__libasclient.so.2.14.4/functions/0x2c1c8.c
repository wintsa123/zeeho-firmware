// 功能：实现 asGetBitDepth：查询、读取或获取所需数据；操作全局量 DAT_00032214，根据条件分支处理，返回处理结果。
// 名称：asGetBitDepth
// 地址：0x2c1c8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* asGetBitDepth(unsigned int) */

undefined1 asGetBitDepth(uint param_1)

{
  if (param_1 < 0x11) {
    return (&DAT_00032214)[param_1 * 4];
  }
  return 0x10;
}
