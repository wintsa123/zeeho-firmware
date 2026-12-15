// 功能：构造 GetObjectTorrentResult 对象。
// 名称：GetObjectTorrentResult
// 地址：0x1eee24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTorrentResult::GetObjectTorrentResult() */

GetObjectTorrentResult * __thiscall
Aws::S3::Model::GetObjectTorrentResult::GetObjectTorrentResult(GetObjectTorrentResult *this)

{
  Aws::Utils::Stream::ResponseStream::ResponseStream((ResponseStream *)this);
  *(undefined4 *)(this + 4) = 0;
  std::__cxx11::string::string((string *)(this + 8));
  return this;
}
