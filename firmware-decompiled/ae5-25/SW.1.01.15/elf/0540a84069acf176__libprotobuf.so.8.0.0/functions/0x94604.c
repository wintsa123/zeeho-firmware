// 功能：实现 Deflate：处理相关业务逻辑；调用 google::protobuf::io::GzipOutputStream::Deflate、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、deflate，使用字符串 "google/protobuf/io/gzip_stream.cc"，根据条件分支处理，包含循环遍历。
// 名称：Deflate
// 地址：0x94604
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::Deflate(int) */

int __thiscall google::protobuf::io::GzipOutputStream::Deflate(GzipOutputStream *this,int param_1)

{
  int iVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [40];

  do {
    if ((*(int *)(this + 8) == 0) || (*(int *)(this + 0x20) == 0)) {
      iVar1 = (**(code **)(**(int **)(this + 4) + 8))(*(int **)(this + 4),this + 8,this + 0xc);
      if (iVar1 == 0) {
        *(undefined4 *)(this + 8) = 0;
        *(undefined4 *)(this + 0xc) = 0;
        return -5;
      }
      iVar1 = *(int *)(this + 0xc);
      if (iVar1 < 1) {
        internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/io/gzip_stream.cc",0xfe);
        pLVar2 = (LogMessage *)
                 internal::LogMessage::operator<<
                           (aLStack_44,"CHECK failed: (sub_data_size_) > (0): ");
        internal::LogFinisher::operator=(aLStack_48,pLVar2);
        internal::LogMessage::~LogMessage(aLStack_44);
        iVar1 = *(int *)(this + 0xc);
      }
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 8);
      *(int *)(this + 0x20) = iVar1;
    }
    iVar1 = deflate(this + 0x10,param_1);
  } while ((iVar1 == 0) && (*(int *)(this + 0x20) == 0));
  if (param_1 - 3U < 2) {
    (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),*(undefined4 *)(this + 0x20));
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    return iVar1;
  }
  return iVar1;
}
