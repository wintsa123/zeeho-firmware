// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::GzipOutputStream::Next、Deflate、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/io/gzip_stream.cc"，根据条件分支处理，读写参数对象字段。
// 名称：Next
// 地址：0x946c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::Next(void**, int*) */

undefined4 __thiscall
google::protobuf::io::GzipOutputStream::Next(GzipOutputStream *this,void **param_1,int *param_2)

{
  LogMessage *pLVar1;
  int iVar2;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (*(int *)(this + 0x48) != 0 && *(int *)(this + 0x48) != -5) {
    return 0;
  }
  if (*(int *)(this + 0x14) != 0) {
    iVar2 = Deflate(this,0);
    *(int *)(this + 0x48) = iVar2;
    if (iVar2 != 0) {
      return 0;
    }
    if (*(int *)(this + 0x14) != 0) {
      internal::LogMessage::LogMessage(aLStack_3c,2,"google/protobuf/io/gzip_stream.cc",0x121);
      pLVar1 = (LogMessage *)
               internal::LogMessage::operator<<(aLStack_3c,"Deflate left bytes unconsumed");
      internal::LogFinisher::operator=(aLStack_40,pLVar1);
      internal::LogMessage::~LogMessage(aLStack_3c);
      return 1;
    }
  }
  iVar2 = *(int *)(this + 0x50);
  *(void **)(this + 0x10) = *(void **)(this + 0x4c);
  *(int *)(this + 0x14) = iVar2;
  *param_1 = *(void **)(this + 0x4c);
  *param_2 = iVar2;
  return 1;
}
