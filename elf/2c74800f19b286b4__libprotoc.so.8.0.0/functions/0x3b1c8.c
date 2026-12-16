// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：ByteCount
// 地址：0x3b1c8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::ByteCount() const */

void __thiscall
google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::ByteCount
          (MemoryOutputStream *this)

{
                    /* WARNING: Could not recover jumptable at 0x0003b1ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x50) + 0x10))();
  return;
}
