// 功能：实现 FT_Stream_ExitFrame：处理相关业务逻辑；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stream_ExitFrame
// 地址：0x1b374
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_ExitFrame(undefined4 *param_1)

{
  if (param_1[5] != 0) {
    ft_mem_free(param_1[7],*param_1);
    *param_1 = 0;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}
