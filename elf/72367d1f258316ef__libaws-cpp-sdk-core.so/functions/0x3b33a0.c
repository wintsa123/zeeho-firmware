// 功能：Optional：检查是否具有 value。
// 名称：has_value
// 地址：0x3b33a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::has_value() const */

bool __thiscall
Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::has_value
          (Optional<Aws::Crt::Endpoints::ResolutionOutcome> *this)

{
  return *(int *)(this + 4) != 0;
}
