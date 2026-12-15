// 功能：DefaultLogSystem 输出：将格式化语句加换行写入其 std::ostream 日志流。
// 名称：ProcessFormattedStatement
// 地址：0x3900e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::ProcessFormattedStatement(std::__cxx11::string&&) */

void __thiscall
Aws::Utils::Logging::DefaultLogSystem::ProcessFormattedStatement
          (DefaultLogSystem *this,string *param_1)

{
  type *ptVar1;
  uint uVar2;
  lock_guard<std::mutex> alStack_14 [8];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)(this + 8));
  if (this[0x5c] == (DefaultLogSystem)0x0) {
    ptVar1 = std::move<std::__cxx11::string&>(param_1);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    emplace_back<std::__cxx11::string>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x50),
               (string *)ptVar1);
    uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       (this + 0x50));
    if (99 < uVar2) {
      std::condition_variable::notify_one();
    }
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return;
}
