// 功能：功能未能确认；函数体调用了 FUN_0006b060。
// 名称：FindEnumTypeByName
// 地址：0x6b1f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::FindEnumTypeByName(std::__cxx11::string const&) const */

undefined4 __thiscall
google::protobuf::DescriptorPool::FindEnumTypeByName(DescriptorPool *this,string *param_1)

{
  int local_10;
  undefined4 local_c;

  FUN_0006b060(&local_10,*(undefined4 *)(this + 0x10),this,param_1);
  if (local_10 != 3) {
    local_c = 0;
  }
  return local_c;
}
