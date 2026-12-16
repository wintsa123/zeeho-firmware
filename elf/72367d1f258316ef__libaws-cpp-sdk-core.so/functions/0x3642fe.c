// 功能：Message::WriteEventPayload：把给定字节缓冲区/字符串追加到事件消息负载存储，供事件流编码使用。（参数：std::__cxx11::string const&）
// 名称：WriteEventPayload
// 地址：0x3642fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::WriteEventPayload(std::__cxx11::string const&) */

void __thiscall Aws::Utils::Event::Message::WriteEventPayload(Message *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = std::__cxx11::string::cbegin();
  uVar2 = std::__cxx11::string::cend();
  uVar3 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    ((vector *)(this + 0x24));
  std::
  copy<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            (uVar1,uVar2,uVar3,uVar3,param_1);
  return;
}
