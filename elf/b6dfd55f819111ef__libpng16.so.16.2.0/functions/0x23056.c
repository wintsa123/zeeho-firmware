// 功能：实现 png_set_interlace_handling：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x1c4，返回处理结果。
// 名称：png_set_interlace_handling
// 地址：0x23056
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_set_interlace_handling(int param_1)

{
  if ((param_1 == 0) || (*(char *)(param_1 + 0x29c) == '\0')) {
    return 1;
  }
  *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 2;
  return 7;
}
