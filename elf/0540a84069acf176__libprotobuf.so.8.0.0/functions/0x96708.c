// 功能：实现 ParseInteger：解析输入并执行相应处理流程；调用 google::protobuf::io::Tokenizer::ParseInteger、internal::LogMessage::LogMessage、Tokenizer::ParseInteger、CEscape、operator_delete，使用字符串 "google/protobuf/io/tokenizer.cc"，并访问全局量 LAB_00096726，根据条件分支处理。
// 名称：ParseInteger
// 地址：0x96708
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::ParseInteger(std::__cxx11::string const&, unsigned long long,
   unsigned long long*) */

undefined4
google::protobuf::io::Tokenizer::ParseInteger(string *param_1,ulonglong param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  LogMessage *pLVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  undefined8 uVar13;
  uint local_88;
  uint uStack_84;
  LogFinisher aLStack_68 [4];
  undefined1 *local_64 [2];
  undefined1 auStack_5c [16];
  LogMessage aLStack_4c [40];

  pbVar11 = *(byte **)param_1;
  uVar4 = (uint)*pbVar11;
  if (uVar4 == 0x30) {
    if ((pbVar11[1] & 0xdf) == 0x58) {
      uVar4 = (uint)pbVar11[2];
      uVar10 = 0x10;
      pbVar11 = pbVar11 + 2;
      goto LAB_00096726;
    }
    uVar10 = 8;
  }
  else {
    uVar10 = 10;
LAB_00096726:
    if (uVar4 == 0) {
      uVar7 = 0;
      uVar9 = 0;
      goto LAB_00096824;
    }
  }
  uVar7 = 0;
  uVar9 = 0;
  do {
    uVar5 = uVar4 - 0x30;
    local_88 = (uint)param_2;
    uStack_84 = (uint)(param_2 >> 0x20);
    if ((uVar5 & 0xff) < 10) {
LAB_000967a4:
      if ((int)uVar10 <= (int)uVar5) goto LAB_000967a8;
      uVar6 = (int)uVar5 >> 0x1f;
      bVar12 = uVar6 <= uStack_84;
      if (uStack_84 == uVar6) {
        bVar12 = uVar5 <= local_88;
      }
    }
    else {
      if (uVar4 - 0x61 < 0x1a) {
        uVar5 = uVar4 - 0x57;
        goto LAB_000967a4;
      }
      if (uVar4 - 0x41 < 0x1a) {
        uVar5 = uVar4 - 0x37;
        goto LAB_000967a4;
      }
      uVar5 = 0xffffffff;
LAB_000967a8:
      internal::LogMessage::LogMessage(aLStack_4c,2,"google/protobuf/io/tokenizer.cc",0x35a);
      pLVar3 = (LogMessage *)
               internal::LogMessage::operator<<
                         (aLStack_4c,
                          " Tokenizer::ParseInteger() passed text that could not have been tokenized as an integer: "
                         );
      CEscape((protobuf *)local_64,param_1);
      pLVar3 = (LogMessage *)internal::LogMessage::operator<<(pLVar3,(string *)local_64);
      internal::LogFinisher::operator=(aLStack_68,pLVar3);
      if (local_64[0] != auStack_5c) {
        operator_delete(local_64[0]);
      }
      uVar6 = (int)uVar5 >> 0x1f;
      internal::LogMessage::~LogMessage(aLStack_4c);
      bVar12 = uVar6 <= uStack_84;
      if (uStack_84 == uVar6) {
        bVar12 = uVar5 <= local_88;
      }
    }
    if (!bVar12) {
      return 0;
    }
    lVar2 = param_2 - CONCAT44(uVar6,uVar5);
    uVar13 = __aeabi_uldivmod((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uVar10,0);
    uVar4 = (uint)((ulonglong)uVar13 >> 0x20);
    bVar12 = uVar9 <= uVar4;
    if (uVar4 == uVar9) {
      bVar12 = uVar7 <= (uint)uVar13;
    }
    if (!bVar12) {
      return 0;
    }
    pbVar11 = pbVar11 + 1;
    uVar4 = (uint)*pbVar11;
    uVar1 = (ulonglong)uVar7;
    uVar8 = (uint)(uVar1 * uVar10);
    uVar7 = uVar8 + uVar5;
    uVar9 = (int)(uVar1 * uVar10 >> 0x20) + uVar10 * uVar9 + uVar6 + (uint)CARRY4(uVar8,uVar5);
  } while (uVar4 != 0);
LAB_00096824:
  *(uint *)param_3 = uVar7;
  *(uint *)((int)param_3 + 4) = uVar9;
  return 1;
}
