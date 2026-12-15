// 功能：实现 __asan_register_image_globals：初始化、分配或创建对象并建立所需关联；调用 FUN_000d0d54，根据条件分支处理，读写参数对象字段。
// 名称：__asan_register_image_globals
// 地址：0x40dd0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_register_image_globals(int *param_1)

{
  if (*param_1 == 0) {
    FUN_000d0d54(__asan_register_globals,param_1);
    *param_1 = 1;
    return;
  }
  return;
}
