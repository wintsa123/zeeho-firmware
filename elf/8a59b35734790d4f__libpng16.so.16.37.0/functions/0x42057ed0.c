// 功能：实现 png_get_error_ptr：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0x19c，返回处理结果。
// 名称：png_get_error_ptr
// 地址：0x42057ed0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_error_ptr(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x19c);
  }
  return uVar1;
}
