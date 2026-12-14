// 功能：实现 _INIT_6：初始化全局对象并登记析构回调；调用 FUN_000548d8、__aeabi_atexit，操作全局量 DAT_000c1540、DAT_000c12c8。
// 名称：_INIT_6
// 地址：0x54ba0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  undefined4 in_r3;

  FUN_000548d8(&DAT_000c1540);
  __aeabi_atexit(&DAT_000c1540,
                 google::protobuf::
                 hash_map<std::__cxx11::string,google::protobuf::FieldDescriptorProto_Type,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>
                 ::~hash_map,&DAT_000c12c8,in_r3);
  return;
}
