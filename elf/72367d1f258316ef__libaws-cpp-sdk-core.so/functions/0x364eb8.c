// 功能：将 unsigned char* 迭代器转换为普通/移动迭代器所需的基础类型，对裸指针直接返回自身。
// 名称：__miter_base<unsigned_char*>
// 地址：0x364eb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)())) std::__miter_base<unsigned
   char*>(std::move_iterator<unsigned char*>) */

uchar * std::__miter_base<unsigned_char*>(undefined4 param_1)

{
  uchar *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (uchar *)move_iterator<unsigned_char*>::base((move_iterator<unsigned_char*> *)&local_c);
  puVar1 = __miter_base<unsigned_char*>(puVar1);
  return puVar1;
}
