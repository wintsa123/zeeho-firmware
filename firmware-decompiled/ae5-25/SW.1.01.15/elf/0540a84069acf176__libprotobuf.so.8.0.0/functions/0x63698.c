// 功能：功能未能确认；可见对 DescriptorPool::Tables::AllocateBytes、DescriptorPool::Tables::AllocateString 的调用。
// 名称：NewPlaceholderFile
// 地址：0x63698
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::NewPlaceholderFile(std::__cxx11::string const&) */

undefined4 * __thiscall
google::protobuf::DescriptorBuilder::NewPlaceholderFile(DescriptorBuilder *this,string *param_1)

{
  undefined4 *__s;
  undefined4 uVar1;

  __s = (undefined4 *)DescriptorPool::Tables::AllocateBytes(*(Tables **)(this + 4),0x50);
  memset(__s,0,0x50);
  uVar1 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),param_1);
  __s[2] = *(undefined4 *)this;
  __s[1] = &DAT_000c1368;
  *__s = uVar1;
  uVar1 = FileOptions::default_instance();
  __s[0x11] = uVar1;
  __s[0x12] = FileDescriptorTables::kEmpty;
  return __s;
}
