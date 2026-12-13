// 功能：功能未能确认；可见对 Deflate、deflateEnd 的调用。
// 名称：Close
// 地址：0x9477c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::Close() */

bool __thiscall google::protobuf::io::GzipOutputStream::Close(GzipOutputStream *this)

{
  int iVar1;

  if (*(int *)(this + 0x48) != 0 && *(int *)(this + 0x48) != -5) {
    return false;
  }
  do {
    iVar1 = Deflate(this,4);
    *(int *)(this + 0x48) = iVar1;
  } while (iVar1 == 0);
  iVar1 = deflateEnd(this + 0x10);
  *(undefined4 *)(this + 0x48) = 1;
  return iVar1 == 0;
}
