// 功能：实现 png_set_write_user_transform_fn：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0x1b0、0x1c4、0x100000。
// 名称：png_set_write_user_transform_fn
// 地址：0x42067bec
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_write_user_transform_fn(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1b0) = param_2;
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x100000;
  }
  return;
}
