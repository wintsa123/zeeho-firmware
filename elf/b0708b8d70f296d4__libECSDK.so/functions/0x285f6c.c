// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE，操作全局量 LAB_000e9a74。
// 名称：operator<<
// 地址：0x285f6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(double) */

void __thiscall std::ostream::operator<<(ostream *this,double param_1)

{
  (*(code *)&LAB_000e9a74)(SUB84(param_1,0),this);
  return;
}
