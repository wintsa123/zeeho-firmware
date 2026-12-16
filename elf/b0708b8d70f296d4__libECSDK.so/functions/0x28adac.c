// 功能：实现 gbump：处理相关业务逻辑；调用 std::streambuf::gbump，读写参数对象字段，返回处理结果。
// 名称：gbump
// 地址：0x28adac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::gbump(int) */

void __thiscall std::streambuf::gbump(streambuf *this,int param_1)

{
  *(int *)(this + 8) = param_1 + *(int *)(this + 8);
  return;
}
