// 功能：实现 FreeBuffer：清理、释放相关资源或注销对象；调用 google::protobuf::io::CopyingInputStreamAdaptor::FreeBuffer、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、operator_delete__，使用字符串 "google/protobuf/io/zero_copy_stream_impl_lite…"，根据条件分支处理，读写参数对象字段。
// 名称：FreeBuffer
// 地址：0x238f8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStreamAdaptor::FreeBuffer() */

void __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::FreeBuffer(CopyingInputStreamAdaptor *this)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  if (*(int *)(this + 0x24) != 0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x12d);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: (backup_bytes_) == (0): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined4 *)(this + 0x18) = 0;
  }
  return;
}
