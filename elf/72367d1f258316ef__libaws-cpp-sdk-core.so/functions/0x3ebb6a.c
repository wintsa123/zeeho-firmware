// 功能：把 JsonView* 包装为 move_iterator：用于扩容时以移动语义遍历旧元素并调用异常安全搬运。
// 名称：__make_move_if_noexcept_iterator<Aws::Crt::JsonView,std::move_iterator<Aws::Crt::JsonView*>>
// 地址：0x3ebb6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::Crt::JsonView*> std::__make_move_if_noexcept_iterator<Aws::Crt::JsonView,
   std::move_iterator<Aws::Crt::JsonView*> >(Aws::Crt::JsonView*) */

undefined4
std::__make_move_if_noexcept_iterator<Aws::Crt::JsonView,std::move_iterator<Aws::Crt::JsonView*>>
          (JsonView *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::Crt::JsonView*>::move_iterator
            ((move_iterator<Aws::Crt::JsonView*> *)&local_c,param_1);
  return local_c;
}
