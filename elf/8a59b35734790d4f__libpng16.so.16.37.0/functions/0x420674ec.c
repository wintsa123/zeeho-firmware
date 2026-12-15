// 功能：实现 png_set_flush：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0x2c4。
// 名称：png_set_flush
// 地址：0x420674ec
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_flush(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x2c4) = param_2 & ~((int)param_2 >> 0x1f);
  }
  return;
}
