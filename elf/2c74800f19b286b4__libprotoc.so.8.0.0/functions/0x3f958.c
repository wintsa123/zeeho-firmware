// 功能：析构 Subprocess 对象。
// 名称：~Subprocess
// 地址：0x3f958
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Subprocess::~Subprocess() */

Subprocess * __thiscall google::protobuf::compiler::Subprocess::~Subprocess(Subprocess *this)

{
  if (*(int *)(this + 4) != -1) {
    close(*(int *)(this + 4));
  }
  if (*(int *)(this + 8) != -1) {
    close(*(int *)(this + 8));
  }
  return this;
}
