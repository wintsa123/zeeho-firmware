// 功能：实现 png_set_read_user_transform_fn：转换、编码或序列化数据；读写参数对象字段，使用常量 0x1ac、0x1c4、0x100000。
// 名称：png_set_read_user_transform_fn
// 地址：0x4205e464
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_read_user_transform_fn(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1ac) = param_2;
  *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x100000;
  return;
}
