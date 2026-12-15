// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::CopyingInputStreamAdaptor::Skip、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、CARRY4，使用字符串 "google/protobuf/io/zero_copy_stream_impl_lite…"，根据条件分支处理，读写参数对象字段。
// 名称：Skip
// 地址：0x23784
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStreamAdaptor::Skip(int) */

bool __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::Skip(CopyingInputStreamAdaptor *this,int param_1)

{
  bool bVar1;
  uint uVar2;
  LogMessage *pLVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (param_1 < 0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x10c);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  bVar1 = false;
  if (this[9] == (CopyingInputStreamAdaptor)0x0) {
    iVar4 = *(int *)(this + 0x24);
    iVar5 = iVar4;
    if (param_1 <= iVar4) {
      iVar5 = iVar4 - param_1;
      *(int *)(this + 0x24) = iVar5;
    }
    bVar1 = param_1 <= iVar4;
    if (iVar4 < param_1) {
      *(undefined4 *)(this + 0x24) = 0;
      uVar2 = (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),param_1 - iVar5);
      uVar6 = *(uint *)(this + 0x10);
      *(uint *)(this + 0x10) = uVar6 + uVar2;
      *(uint *)(this + 0x14) =
           *(int *)(this + 0x14) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar6,uVar2);
      bVar1 = param_1 - iVar5 == uVar2;
    }
  }
  return bVar1;
}
