// 功能：实现 FindServiceByName：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPool::FindServiceByName、FUN_0006b060，根据条件分支处理，返回处理结果。
// 名称：FindServiceByName
// 地址：0x6b230
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::FindServiceByName(std::__cxx11::string const&) const */

undefined4 __thiscall
google::protobuf::DescriptorPool::FindServiceByName(DescriptorPool *this,string *param_1)

{
  int local_10;
  undefined4 local_c;

  FUN_0006b060(&local_10,*(undefined4 *)(this + 0x10),this,param_1);
  if (local_10 != 5) {
    local_c = 0;
  }
  return local_c;
}
