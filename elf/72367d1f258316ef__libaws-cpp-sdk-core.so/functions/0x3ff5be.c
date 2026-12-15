// 功能：构造 InputStream 对象。
// 名称：InputStream
// 地址：0x3ff5be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::InputStream(aws_allocator*) */

InputStream * __thiscall
Aws::Crt::Io::InputStream::InputStream(InputStream *this,aws_allocator *param_1)

{
  std::enable_shared_from_this<Aws::Crt::Io::InputStream>::enable_shared_from_this
            ((enable_shared_from_this<Aws::Crt::Io::InputStream> *)(this + 4));
  RefCounted<Aws::Crt::Io::InputStream>::RefCounted
            ((RefCounted<Aws::Crt::Io::InputStream> *)(this + 0xc));
  *(undefined **)this = &DAT_0066068c;
  *(aws_allocator **)(this + 0x30) = param_1;
  memset(this + 0x34,0,0x14);
  *(InputStream **)(this + 0x34) = this;
  *(undefined ***)(this + 0x38) = &s_vtable;
  return this;
}
