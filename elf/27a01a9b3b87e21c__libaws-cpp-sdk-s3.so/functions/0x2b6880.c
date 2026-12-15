// 功能：构造 EventStreamHandler 对象。
// 名称：EventStreamHandler
// 地址：0x2b6880
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::EventStreamHandler() */

EventStreamHandler * __thiscall
Aws::Utils::Event::EventStreamHandler::EventStreamHandler(EventStreamHandler *this)

{
  undefined4 uVar1;

  *(undefined **)this = &DAT_00345a70;
  this[4] = (EventStreamHandler)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = uVar1;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = uVar1;
  Message::Message((Message *)(this + 0x14));
  return this;
}
