// 功能：校验分配器结构：指针非空且首个函数指针和第二个回调字段非零时返回1，否则返回0。
// 名称：aws_allocator_is_valid
// 地址：0x55975e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_allocator_is_valid(int *param_1)

{
  undefined1 uVar1;

  if ((((param_1 == (int *)0x0) || (param_1 == (int *)0x0)) || (*param_1 == 0)) || (param_1[1] == 0)
     ) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
