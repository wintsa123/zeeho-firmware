// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::ArrayInputStream::Skip、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/io/zero_copy_stream_impl_lite…"，根据条件分支处理，读写参数对象字段。
// 名称：Skip
// 地址：0x232e0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ArrayInputStream::Skip(int) */

bool __thiscall google::protobuf::io::ArrayInputStream::Skip(ArrayInputStream *this,int param_1)

{
  LogMessage *pLVar1;
  int iVar2;
  int iVar3;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (param_1 < 0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x58);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  iVar3 = *(int *)(this + 8);
  *(undefined4 *)(this + 0x14) = 0;
  iVar2 = iVar3 - *(int *)(this + 0x10);
  if (param_1 <= iVar2) {
    iVar3 = *(int *)(this + 0x10) + param_1;
  }
  *(int *)(this + 0x10) = iVar3;
  return param_1 <= iVar2;
}
