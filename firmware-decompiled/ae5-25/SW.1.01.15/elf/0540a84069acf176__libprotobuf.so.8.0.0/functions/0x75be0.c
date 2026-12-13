// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x75be0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::New() const */

FileOptions * google::protobuf::FileOptions::New(void)

{
  FileOptions *this;

  this = operator_new(0x50);
  FileOptions(this);
  return this;
}
