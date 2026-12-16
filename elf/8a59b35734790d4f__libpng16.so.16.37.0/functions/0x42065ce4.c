// 功能：实现 png_set_invalid：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：png_set_invalid
// 地址：0x42065ce4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_invalid(int param_1,int param_2,uint param_3)

{
  if (param_1 != 0 && param_2 != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & ~param_3;
  }
  return;
}
