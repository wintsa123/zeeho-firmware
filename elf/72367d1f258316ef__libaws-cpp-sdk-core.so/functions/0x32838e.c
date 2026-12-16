// 功能：剥离 move_iterator 包装得到基础迭代器
// 名称：__miter_base<void**>
// 地址：0x32838e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)())) std::__miter_base<void**>(std::move_iterator<void**>)
    */

void ** std::__miter_base<void**>(undefined4 param_1)

{
  void **ppvVar1;
  undefined4 local_c;

  local_c = param_1;
  ppvVar1 = (void **)move_iterator<void**>::base((move_iterator<void**> *)&local_c);
  ppvVar1 = __miter_base<void**>(ppvVar1);
  return ppvVar1;
}
