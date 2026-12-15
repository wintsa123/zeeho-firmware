// 功能：实现 png_set_text_compression_method：设置、写入或发送数据；调用 png_warning，使用字符串 "Only compression method 8 is supported by PNG"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_text_compression_method
// 地址：0x24a9c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_text_compression_method(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    if (param_2 != 8) {
      png_warning(param_1,"Only compression method 8 is supported by PNG",param_3,param_4,param_4);
    }
    *(int *)(param_1 + 0x224) = param_2;
  }
  return;
}
