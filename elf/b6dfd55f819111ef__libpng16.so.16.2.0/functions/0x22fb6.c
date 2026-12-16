// 功能：实现 png_set_benign_errors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1c0、0xff8fffff、0x700000。
// 名称：png_set_benign_errors
// 地址：0x22fb6
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_benign_errors(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x1c0) & 0xff8fffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c0) | 0x700000;
  }
  *(uint *)(param_1 + 0x1c0) = uVar1;
  return;
}
