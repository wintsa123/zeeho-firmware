// 功能：实现 png_get_current_row_number：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x260，返回处理结果。
// 名称：png_get_current_row_number
// 地址：0x42066480
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_current_row_number(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x260);
}
