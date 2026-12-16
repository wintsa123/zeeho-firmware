// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE，操作全局量 LAB_000e9a74。
// 名称：operator<<
// 地址：0x285f70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall std::ostream::operator<<(ostream *this,float param_1)

{
  (*(code *)&LAB_000e9a74)(SUB84((double)param_1,0),this);
  return;
}
