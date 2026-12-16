// 功能：析构 DefaultExecutor 对象。
// 名称：~DefaultExecutor
// 地址：0x392c44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::DefaultExecutor::~DefaultExecutor() */

DefaultExecutor * __thiscall
Aws::Utils::Threading::DefaultExecutor::~DefaultExecutor(DefaultExecutor *this)

{
  char cVar1;
  undefined4 local_c;

  *(undefined ***)this = &PTR__DefaultExecutor_0065ea48;
  WaitUntilStopped(this);
  local_c = std::
            unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
            ::begin((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                     *)(this + 8));
  while (cVar1 = std::
                 unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                 ::empty((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                          *)(this + 8)), cVar1 != '\x01') {
    std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::
    operator->((_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *)&local_c)
    ;
    std::thread::join();
    local_c = std::
              unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
              ::erase((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                       *)(this + 8),local_c);
  }
  std::
  unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
  ::~unordered_map((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                    *)(this + 8));
  Executor::~Executor((Executor *)this);
  return this;
}
