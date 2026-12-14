// 功能：实现 Print：输出日志或调试信息；调用 google::protobuf::io::Printer::Print、strlen、WriteRaw、strchr、internal::LogMessage::LogMessage，使用字符串 "google/protobuf/io/printer.cc"，并访问全局量 LAB_00094a92，根据条件分支处理。
// 名称：Print
// 地址：0x949a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::Print(std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&, char const*) */

void __thiscall google::protobuf::io::Printer::Print(Printer *this,map *param_1,char *param_2)

{
  undefined1 *__s2;
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  LogMessage *pLVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  map *pmVar10;
  map *pmVar11;
  uint uVar12;
  char *__s;
  map *pmVar13;
  string *local_88;
  int local_80;
  LogFinisher aLStack_68 [4];
  undefined1 *local_64;
  uint local_60;
  undefined1 auStack_5c [16];
  LogMessage aLStack_4c [40];

  sVar2 = strlen(param_2);
  if (sVar2 == 0) {
    WriteRaw(this,param_2,0);
    return;
  }
  iVar9 = 0;
  iVar4 = 0;
  do {
    while (*(Printer *)(param_2 + iVar9) != (Printer)0xa) {
      if (*this == *(Printer *)(param_2 + iVar9)) {
        local_80 = iVar9 + 1;
        __s = param_2 + local_80;
        WriteRaw(this,param_2 + iVar4,iVar9 - iVar4);
        pcVar3 = strchr(__s,(uint)(byte)*this);
        if (pcVar3 == (char *)0x0) {
          internal::LogMessage::LogMessage(aLStack_4c,2,"google/protobuf/io/printer.cc",0x54);
          pLVar5 = (LogMessage *)
                   internal::LogMessage::operator<<(aLStack_4c," Unclosed variable name.");
          internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar5);
          internal::LogMessage::~LogMessage(aLStack_4c);
          pcVar7 = __s;
        }
        else {
          pcVar7 = __s + (((int)pcVar3 - (int)param_2) - local_80);
          local_80 = (int)pcVar3 - (int)param_2;
        }
        local_88 = (string *)&local_64;
        local_64 = auStack_5c;
        std::__cxx11::string::_M_construct<char_const*>(local_88,__s,pcVar7,0);
        uVar1 = local_60;
        __s2 = local_64;
        if (local_60 == 0) {
          WriteRaw(this,(char *)this,1);
        }
        else {
          if (*(map **)(param_1 + 8) != (map *)0x0) {
            pmVar11 = *(map **)(param_1 + 8);
            pmVar13 = param_1 + 4;
            do {
              uVar12 = *(uint *)(pmVar11 + 0x14);
              if (uVar1 < uVar12) {
                uVar8 = uVar1;
LAB_00094a92:
                iVar4 = memcmp(*(void **)(pmVar11 + 0x10),__s2,uVar8);
                if (iVar4 == 0) goto LAB_00094a9a;
              }
              else {
                if (uVar12 != 0) {
                  uVar8 = uVar12;
                  goto LAB_00094a92;
                }
LAB_00094a9a:
                iVar4 = uVar12 - uVar1;
              }
              if (iVar4 < 0) {
                pmVar10 = *(map **)(pmVar11 + 0xc);
              }
              else {
                pmVar10 = *(map **)(pmVar11 + 8);
                pmVar13 = pmVar11;
              }
              pmVar11 = pmVar10;
            } while (pmVar10 != (map *)0x0);
            if (param_1 + 4 != pmVar13) {
              uVar12 = *(uint *)(pmVar13 + 0x14);
              if (uVar12 < uVar1) {
                if (uVar12 != 0) {
                  uVar8 = uVar12;
                  goto LAB_00094ac8;
                }
LAB_00094ae8:
                iVar4 = uVar1 - uVar12;
              }
              else {
                uVar8 = uVar1;
LAB_00094ac8:
                iVar4 = memcmp(__s2,*(void **)(pmVar13 + 0x10),uVar8);
                if (iVar4 == 0) goto LAB_00094ae8;
              }
              if (-1 < iVar4) {
                WriteRaw(this,*(char **)(pmVar13 + 0x28),*(int *)(pmVar13 + 0x2c));
                goto LAB_00094a64;
              }
            }
          }
          internal::LogMessage::LogMessage(aLStack_4c,2,"google/protobuf/io/printer.cc",0x61);
          pLVar5 = (LogMessage *)
                   internal::LogMessage::operator<<(aLStack_4c," Undefined variable: ");
          pLVar5 = (LogMessage *)internal::LogMessage::operator<<(pLVar5,local_88);
          internal::LogFinisher::operator=(aLStack_68,pLVar5);
          internal::LogMessage::~LogMessage(aLStack_4c);
        }
LAB_00094a64:
        iVar9 = local_80 + 1;
        if (local_64 != auStack_5c) {
          operator_delete(local_64);
        }
        iVar4 = iVar9;
      }
      else {
        iVar9 = iVar9 + 1;
      }
      if ((int)sVar2 <= iVar9) goto LAB_00094a02;
    }
    iVar6 = iVar9 - iVar4;
    iVar9 = iVar9 + 1;
    WriteRaw(this,param_2 + iVar4,iVar6 + 1);
    this[0x28] = (Printer)0x1;
    iVar4 = iVar9;
  } while (iVar9 < (int)sVar2);
LAB_00094a02:
  WriteRaw(this,param_2 + iVar4,sVar2 - iVar4);
  return;
}
