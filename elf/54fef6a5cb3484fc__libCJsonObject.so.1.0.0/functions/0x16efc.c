// 功能：返回表达式 *(int *)(this + 4) + 0xc 的值。
// 名称：GetErrMsg[abi:cxx11]
// 地址：0x16efc
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::GetErrMsg[abi:cxx11]() const */

int __thiscall neb::CJsonObject::GetErrMsg_abi_cxx11_(CJsonObject *this)

{
  return *(int *)(this + 4) + 0xc;
}
