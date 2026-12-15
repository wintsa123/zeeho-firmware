// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3f3dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::Optional(Aws::Crt::Endpoints::ResolutionOutcome&&)
    */

Optional<Aws::Crt::Endpoints::ResolutionOutcome> * __thiscall
Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::Optional
          (Optional<Aws::Crt::Endpoints::ResolutionOutcome> *this,ResolutionOutcome *param_1)

{
  ResolutionOutcome *pRVar1;
  ResolutionOutcome *this_00;

  pRVar1 = std::forward<Aws::Crt::Endpoints::ResolutionOutcome>((type *)param_1);
  this_00 = operator_new(4,this);
  Endpoints::ResolutionOutcome::ResolutionOutcome(this_00,pRVar1);
  *(Optional<Aws::Crt::Endpoints::ResolutionOutcome> **)(this + 4) = this;
  return this;
}
