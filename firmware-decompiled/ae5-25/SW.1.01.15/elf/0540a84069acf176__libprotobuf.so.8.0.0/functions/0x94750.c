// 功能：功能未能确认；可见对 Deflate 的调用。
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
