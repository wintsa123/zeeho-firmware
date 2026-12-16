// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Logging::DefaultLogSystem>
// 地址：0x319438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::destroy<Aws::Utils::Logging::DefaultLogSystem>(Aws::Utils::Logging::DefaultLogSystem*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::
destroy<Aws::Utils::Logging::DefaultLogSystem>
          (new_allocator<Aws::Utils::Logging::DefaultLogSystem> *this,DefaultLogSystem *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
