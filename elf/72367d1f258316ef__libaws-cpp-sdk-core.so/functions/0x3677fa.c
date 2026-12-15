// 功能：析构 Message 对象。
// 名称：~Message
// 地址：0x3677fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::~Message() */

Message * __thiscall Aws::Utils::Event::Message::~Message(Message *this)

{
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x24));
  std::
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  ::~map((map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
          *)(this + 0xc));
  return this;
}
