// 功能：构造 ResolutionOutcome 对象。
// 名称：ResolutionOutcome
// 地址：0x3f3198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::ResolutionOutcome::ResolutionOutcome(aws_endpoints_resolved_endpoint*) */

ResolutionOutcome * __thiscall
Aws::Crt::Endpoints::ResolutionOutcome::ResolutionOutcome
          (ResolutionOutcome *this,aws_endpoints_resolved_endpoint *param_1)

{
  *(aws_endpoints_resolved_endpoint **)this = param_1;
  return this;
}
