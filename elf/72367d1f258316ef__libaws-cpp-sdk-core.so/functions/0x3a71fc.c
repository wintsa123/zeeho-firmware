// 功能：构造 DefaultExecutor 对象。
// 名称：DefaultExecutor
// 地址：0x3a71fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::DefaultExecutor::DefaultExecutor() */

DefaultExecutor * __thiscall
Aws::Utils::Threading::DefaultExecutor::DefaultExecutor(DefaultExecutor *this)

{
  Executor::Executor((Executor *)this);
  *(undefined ***)this = &PTR__DefaultExecutor_0065ea48;
  std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::atomic
            ((atomic<Aws::Utils::Threading::DefaultExecutor::State> *)(this + 4),0);
  std::
  unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
  ::unordered_map((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                   *)(this + 8));
  return this;
}
