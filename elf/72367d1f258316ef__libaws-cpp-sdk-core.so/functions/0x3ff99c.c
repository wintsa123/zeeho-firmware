// 功能：增加 RefCounted 引用计数：加锁、shared_from_this 取得自身 shared_ptr 并保存到内部 weak/self 引用，解锁。
// 名称：AcquireRef
// 地址：0x3ff99c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::AcquireRef() */

void __thiscall
Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::AcquireRef
          (RefCounted<Aws::Crt::Io::InputStream> *this)

{
  int iVar1;
  shared_ptr asStack_18 [12];

  std::mutex::lock((mutex *)(this + 0xc));
  iVar1 = *(int *)this;
  *(int *)this = iVar1 + 1;
  if (iVar1 == 0) {
    std::enable_shared_from_this<Aws::Crt::Io::InputStream>::shared_from_this();
    std::shared_ptr<Aws::Crt::Io::InputStream>::operator=
              ((shared_ptr<Aws::Crt::Io::InputStream> *)(this + 4),asStack_18);
    std::shared_ptr<Aws::Crt::Io::InputStream>::~shared_ptr
              ((shared_ptr<Aws::Crt::Io::InputStream> *)asStack_18);
  }
  std::mutex::unlock((mutex *)(this + 0xc));
  return;
}
