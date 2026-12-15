// 功能：RuleEngine：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x2b04c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RuleEngine::operator bool() const */

bool __thiscall Aws::Crt::Endpoints::RuleEngine::operator_cast_to_bool(RuleEngine *this)

{
  return *(int *)this != 0;
}
