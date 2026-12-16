// 功能：实现 png_set_read_fn：查询、读取或获取所需数据；调用 png_warning，使用字符串 "Can\'t set both read_data_fn and write_data_f…"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_read_fn
// 地址：0x4205d224
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_read_fn(int param_1,undefined4 param_2,code *param_3)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1a8) = param_2;
  if (param_3 == (code *)0x0) {
    param_3 = FUN_4205d1e4 + 1;
  }
  *(code **)(param_1 + 0x1a4) = param_3;
  if (*(int *)(param_1 + 0x1a0) != 0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    png_warning(param_1,"Can\'t set both read_data_fn and write_data_fn in the same structure");
  }
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  return;
}
