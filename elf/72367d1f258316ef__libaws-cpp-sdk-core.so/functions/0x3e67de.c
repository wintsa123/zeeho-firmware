// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Threading::DefaultExecutor>
// 地址：0x3e67de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::destroy<Aws::Utils::Threading::DefaultExecutor>(Aws::Utils::Threading::DefaultExecutor*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::
destroy<Aws::Utils::Threading::DefaultExecutor>
          (new_allocator<Aws::Utils::Threading::DefaultExecutor> *this,DefaultExecutor *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
