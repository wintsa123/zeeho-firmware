// 功能：实现 SerializeMessageSetItemWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、LogMessage::LogMessage、LogMessage::~LogMes…
// 名称：SerializeMessageSetItemWithCachedSizesToArray
// 地址：0x83680
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizesToArray(int,
   unsigned char*) const */

uchar * __thiscall
google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizesToArray
          (Extension *this,int param_1,uchar *param_2)

{
  LogMessage *pLVar1;
  undefined1 *puVar2;
  uint uVar3;
  uchar *puVar4;
  int *piVar5;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if ((this[8] == (Extension)0xb) && (this[9] == (Extension)0x0)) {
    if (-1 < (int)((uint)(byte)this[10] << 0x1f)) {
      *param_2 = '\v';
      if ((uint)param_1 < 0x80) {
        param_2[2] = (uchar)param_1;
      }
      param_2[1] = '\x10';
      if ((uint)param_1 < 0x80) {
        puVar4 = param_2 + 3;
      }
      else {
        puVar4 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(param_1,param_2 + 2);
      }
      if ((int)((uint)(byte)this[10] << 0x1b) < 0) {
        puVar2 = (undefined1 *)(**(code **)(**(int **)this + 0x38))(*(int **)this,3,puVar4);
      }
      else {
        piVar5 = *(int **)this;
        *puVar4 = '\x1a';
        uVar3 = (**(code **)(*piVar5 + 0x30))(piVar5);
        if (uVar3 < 0x80) {
          puVar4[1] = (uchar)uVar3;
          puVar4 = puVar4 + 2;
        }
        else {
          puVar4 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,puVar4 + 1);
        }
        puVar2 = (undefined1 *)(**(code **)(*piVar5 + 0x2c))(piVar5,puVar4);
      }
      *puVar2 = 0xc;
      return puVar2 + 1;
    }
  }
  else {
    LogMessage::LogMessage(aLStack_3c,1,"google/protobuf/extension_set_heavy.cc",0x1e6);
    pLVar1 = (LogMessage *)LogMessage::operator<<(aLStack_3c,"Invalid message set extension.");
    LogFinisher::operator=(aLStack_40,pLVar1);
    LogMessage::~LogMessage(aLStack_3c);
    param_2 = (uchar *)SerializeFieldWithCachedSizesToArray(this,param_1,param_2);
  }
  return param_2;
}
