// 功能：析构 CpuLinux 对象。
// 名称：~CpuLinux
// 地址：0x42a10
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuLinux::~CpuLinux() */

CpuLinux * __thiscall webrtc::CpuLinux::~CpuLinux(CpuLinux *this)

{
  *(undefined ***)this = &PTR__CpuLinux_0005bdf0;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x24));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  return this;
}
