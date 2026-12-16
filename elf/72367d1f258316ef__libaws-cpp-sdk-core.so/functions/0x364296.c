// 功能：Message::WriteEventPayload：把给定字节缓冲区/字符串追加到事件消息负载存储，供事件流编码使用。（参数：unsigned char const*, unsigned int）
// 名称：WriteEventPayload
// 地址：0x364296
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::WriteEventPayload(unsigned char const*, unsigned int) */

void __thiscall
Aws::Utils::Event::Message::WriteEventPayload(Message *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    ((vector *)(this + 0x24));
  std::
  copy<unsigned_char_const*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            (param_1,param_1 + param_2,uVar1);
  return;
}
