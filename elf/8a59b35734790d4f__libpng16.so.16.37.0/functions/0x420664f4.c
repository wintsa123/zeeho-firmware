// 功能：实现 png_set_write_fn：设置、写入或发送数据；调用 png_warning，使用字符串 "Can\'t set both read_data_fn and write_data_f…"，并访问全局量 LAB_4206649c_1，根据条件分支处理。
// 名称：png_set_write_fn
// 地址：0x420664f4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_write_fn(int param_1,undefined4 param_2,code *param_3,undefined1 *param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1a8) = param_2;
    if (param_3 == (code *)0x0) {
      param_3 = FUN_420664a8 + 1;
    }
    *(code **)(param_1 + 0x1a0) = param_3;
    if (param_4 == (undefined1 *)0x0) {
      param_4 = &LAB_4206649c_1;
    }
    *(undefined1 **)(param_1 + 0x2c0) = param_4;
    if (*(int *)(param_1 + 0x1a4) != 0) {
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      png_warning(param_1,"Can\'t set both read_data_fn and write_data_fn in the same structure");
      return;
    }
  }
  return;
}
