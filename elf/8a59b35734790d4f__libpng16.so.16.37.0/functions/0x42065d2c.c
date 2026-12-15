// 功能：实现 png_set_check_for_invalid_index：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x28c。
// 名称：png_set_check_for_invalid_index
// 地址：0x42065d2c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_check_for_invalid_index(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (0 < param_2) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x28c) = uVar1;
  return;
}
