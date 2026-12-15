// 功能：实现 png_get_current_pass_number：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x295，返回处理结果。
// 名称：png_get_current_pass_number
// 地址：0x42066490
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined1 png_get_current_pass_number(int param_1)

{
  if (param_1 == 0) {
    return 8;
  }
  return *(undefined1 *)(param_1 + 0x295);
}
