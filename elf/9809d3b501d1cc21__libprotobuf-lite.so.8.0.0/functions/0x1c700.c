// 功能：实现 StringPrintfVector：处理相关业务逻辑；调用 google::protobuf::StringPrintfVector、internal::LogMessage::LogMessage、size、internal::LogMessage::~LogMessage、StringPrintf_abi_cxx11_，使用字符串 "google/protobuf/stubs/stringprintf.cc"，并访问全局量 LAB_0001c752，根据条件分支处理。
// 名称：StringPrintfVector
// 地址：0x1c700
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::StringPrintfVector(char const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

protobuf * __thiscall
google::protobuf::StringPrintfVector(protobuf *this,char *param_1,vector *param_2)

{
  LogMessage *pLVar1;
  LogFinisher *pLVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  LogFinisher aLStack_9c [4];
  undefined4 local_98 [4];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  puVar3 = *(undefined4 **)param_2;
  uVar6 = (*(int *)(param_2 + 4) - (int)puVar3 >> 3) * -0x55555555;
  if (0x20 < uVar6) {
    internal::LogMessage::LogMessage
              ((LogMessage *)local_98,3,"google/protobuf/stubs/stringprintf.cc",0x8e);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)local_98,
                        "CHECK failed: (v.size()) <= (kStringPrintfVectorMaxArgs): ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar1,"StringPrintfVector currently only supports up to ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,0x20);
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1," arguments. ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar1,"Feel free to add support for more if you need it.");
    internal::LogFinisher::operator=(aLStack_9c,pLVar1);
    internal::LogMessage::~LogMessage((LogMessage *)local_98);
    puVar3 = *(undefined4 **)param_2;
    uVar6 = (*(int *)(param_2 + 4) - (int)puVar3 >> 3) * -0x55555555;
  }
  pLVar2 = aLStack_9c;
  puVar4 = puVar3;
  if (uVar6 != 0) {
    do {
      puVar5 = puVar4 + 6;
      pLVar2 = pLVar2 + 4;
      *(undefined4 *)pLVar2 = *puVar4;
      puVar4 = puVar5;
    } while (puVar5 != puVar3 + uVar6 * 6);
    if (0x1f < uVar6) goto LAB_0001c752;
  }
  pLVar2 = aLStack_9c + uVar6 * 4;
  do {
    uVar6 = uVar6 + 1;
    pLVar2 = pLVar2 + 4;
    *(undefined **)pLVar2 = &DAT_00024024;
  } while (uVar6 != 0x20);
LAB_0001c752:
  StringPrintf_abi_cxx11_
            (this,param_1,local_98[0],local_98[1],local_98[2],local_98[3],local_88,local_84,local_80
             ,local_7c,local_78,local_74,local_70,local_6c,local_68,uStack_64,local_60,local_5c,
             local_58,local_54,local_50,local_4c,local_48,local_44,local_40,local_3c,local_38,
             local_34,local_30,local_2c,local_28,uStack_24,local_20,local_1c);
  return this;
}
