// 功能：实现 _INIT_3：初始化全局对象并登记析构回调；调用 __aeabi_atexit、google::protobuf::FileDescriptorTables::FileDescriptorTables，操作全局量 DAT_000c136c、DAT_000c1370。
// 名称：_INIT_3
// 地址：0x547d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  undefined4 in_r3;

  DAT_000c136c = 0;
  DAT_000c1370 = 0;
  DAT_000c1368 = &DAT_000c1370;
  __aeabi_atexit(&DAT_000c1368,std::__cxx11::string::~string,&DAT_000c12c8);
  DAT_000c1360 = 0;
  DAT_000c1364 = 0;
  google::protobuf::FileDescriptorTables::FileDescriptorTables
            ((FileDescriptorTables *)google::protobuf::FileDescriptorTables::kEmpty);
  __aeabi_atexit(google::protobuf::FileDescriptorTables::kEmpty,
                 google::protobuf::FileDescriptorTables::~FileDescriptorTables,&DAT_000c12c8,in_r3);
  return;
}
