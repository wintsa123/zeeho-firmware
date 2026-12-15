// 功能：从 move_iterator<unsigned int*> 取出底层 unsigned int* 指针并再次调用 __miter_base，返回用于迭代器分派的基础指针。
// 名称：__miter_base<unsigned_int*>
// 地址：0xd4680
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)())) std::__miter_base<unsigned
   int*>(std::move_iterator<unsigned int*>) */

uint * std::__miter_base<unsigned_int*>(undefined4 param_1)

{
  uint *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (uint *)move_iterator<unsigned_int*>::base((move_iterator<unsigned_int*> *)&local_c);
  puVar1 = __miter_base<unsigned_int*>(puVar1);
  return puVar1;
}
