// 功能：调用 Message::GetEventHeaders_abi_cxx11_ 并返回其结果。
// 名称：GetEventHeaders[abi:cxx11]
// 地址：0x2b6af4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::GetEventHeaders[abi:cxx11]() */

undefined4 __thiscall
Aws::Utils::Event::EventStreamHandler::GetEventHeaders_abi_cxx11_(EventStreamHandler *this)

{
  undefined4 uVar1;

  uVar1 = Message::GetEventHeaders_abi_cxx11_((Message *)(this + 0x14));
  return uVar1;
}
