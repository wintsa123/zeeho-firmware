// 功能：实现 png_permit_mng_features：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3b0。
// 名称：png_permit_mng_features
// 地址：0x22dac
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_permit_mng_features(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x3b0) = param_2 & 5;
  return;
}
