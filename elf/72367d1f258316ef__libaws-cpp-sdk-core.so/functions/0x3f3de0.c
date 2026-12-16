// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3f3de0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::Optional() */

Optional<Aws::Crt::Endpoints::ResolutionOutcome> * __thiscall
Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::Optional
          (Optional<Aws::Crt::Endpoints::ResolutionOutcome> *this)

{
  *(undefined4 *)(this + 4) = 0;
  return this;
}
