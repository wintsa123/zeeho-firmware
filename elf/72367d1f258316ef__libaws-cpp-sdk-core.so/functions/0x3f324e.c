// 功能：判断端点解析结果是否为 endpoint 类型：读取 aws_endpoints_resolved_endpoint_get_type 并与 endpoint 枚举比较。
// 名称：IsEndpoint
// 地址：0x3f324e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::ResolutionOutcome::IsEndpoint() const */

bool __thiscall Aws::Crt::Endpoints::ResolutionOutcome::IsEndpoint(ResolutionOutcome *this)

{
  int iVar1;

  iVar1 = aws_endpoints_resolved_endpoint_get_type(*(undefined4 *)this);
  return iVar1 == 0;
}
