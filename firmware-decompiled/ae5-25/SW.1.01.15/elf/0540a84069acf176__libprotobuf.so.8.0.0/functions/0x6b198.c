// 功能：实现 FindFieldByName：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPool::FindFieldByName、FUN_0006b060，根据条件分支处理，返回处理结果。
// 名称：FindFieldByName
// 地址：0x6b198
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::FindFieldByName(std::__cxx11::string const&) const */

int __thiscall
google::protobuf::DescriptorPool::FindFieldByName(DescriptorPool *this,string *param_1)

{
  int local_10;
  int local_c;

  FUN_0006b060(&local_10,*(undefined4 *)(this + 0x10),this,param_1);
  if (local_10 == 2) {
    if (*(char *)(local_c + 0x20) != '\0') {
      local_c = 0;
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}
