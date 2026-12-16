// 功能：返回 ECVariant 类型转换失败异常的文字描述。
// 名称：what
// 地址：0x50e40
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECBadVarCast::what() const */

char * ECBadVarCast::what(void)

{
  return "failed conversion using ecVarCast";
}
