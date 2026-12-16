// 功能：实现 utf8isupper：处理相关业务逻辑；调用 utf8lwrcodepoint，返回处理结果。
// 名称：utf8isupper
// 地址：0x1432b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool utf8isupper(int param_1)

{
  int iVar1;

  iVar1 = utf8lwrcodepoint();
  return param_1 != iVar1;
}
