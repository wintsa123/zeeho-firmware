// 功能：Json::Value::getComment[abi:cxx11]：把 Value 的 Comments 子对象（this+0xc）传入 Comments::get，返回指定槽位注释。
// 名称：getComment[abi:cxx11]
// 地址：0x75c9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::getComment[abi:cxx11](Json::CommentPlacement) const */

Value * __thiscall Json::Value::getComment_abi_cxx11_(Value *this,int param_2)

{
  Comments::get_abi_cxx11_(this,param_2 + 0xc);
  return this;
}
