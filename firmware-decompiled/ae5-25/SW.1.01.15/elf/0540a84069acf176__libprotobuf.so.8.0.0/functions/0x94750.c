// 功能：实现 Flush：复制、移动或整理数据；调用 google::protobuf::io::GzipOutputStream::Flush、Deflate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Flush
// 地址：0x94750
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::Flush() */

bool __thiscall google::protobuf::io::GzipOutputStream::Flush(GzipOutputStream *this)

{
  int iVar1;

  iVar1 = Deflate(this,3);
  *(int *)(this + 0x48) = iVar1;
  if (iVar1 == 0) {
    return true;
  }
  if ((iVar1 == -5) && (*(int *)(this + 0x14) == 0)) {
    return *(int *)(this + 0x20) != 0;
  }
  return false;
}
