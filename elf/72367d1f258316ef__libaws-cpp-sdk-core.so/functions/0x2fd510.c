// 功能：通过过程链接表转发对 std::initializer_list::end 的调用。
// 名称：end
// 地址：0x2fd510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::initializer_list<Aws::Utils::Array<unsigned_char>*>::end
          (initializer_list<Aws::Utils::Array<unsigned_char>*> *this)

{
  end(this);
  return;
}
