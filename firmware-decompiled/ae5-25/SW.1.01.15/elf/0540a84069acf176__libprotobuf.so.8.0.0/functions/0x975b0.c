// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::ConcatenatingInputStream::BackUp、internal::LogMessage::LogMessage、Next、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/io/zero_copy_stream_impl.cc"，根据条件分支处理，读写参数对象字段。
// 名称：BackUp
// 地址：0x975b0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ConcatenatingInputStream::BackUp(int) */

void google::protobuf::io::ConcatenatingInputStream::BackUp(int param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  if (*(int *)(param_1 + 8) < 1) {
    internal::LogMessage::LogMessage
              (aLStack_2c,2,"google/protobuf/io/zero_copy_stream_impl.cc",0x179);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_2c,"Can\'t BackUp() after failed Next().");
    internal::LogFinisher::operator=(aLStack_30,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_2c);
    return;
  }
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 4) + 0xc))();
  return;
}
