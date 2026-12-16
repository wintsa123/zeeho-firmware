// 功能：Url：设置 Port。
// 名称：setPort
// 地址：0x1dac2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setPort(int) */

void __thiscall AlibabaCloud::OSS::Url::setPort(Url *this,int param_1)

{
  *(int *)(this + 0x78) = param_1;
  return;
}
