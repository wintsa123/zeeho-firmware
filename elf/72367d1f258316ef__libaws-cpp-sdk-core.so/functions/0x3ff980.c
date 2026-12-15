// 功能：析构 RefCounted 对象。
// 名称：~RefCounted
// 地址：0x3ff980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::~RefCounted() */

RefCounted<Aws::Crt::Io::InputStream> * __thiscall
Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::~RefCounted
          (RefCounted<Aws::Crt::Io::InputStream> *this)

{
  std::shared_ptr<Aws::Crt::Io::InputStream>::~shared_ptr
            ((shared_ptr<Aws::Crt::Io::InputStream> *)(this + 4));
  return this;
}
