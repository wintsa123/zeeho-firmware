// 功能：实现 SubstituteAndAppend：设置、写入或发送数据；调用 google::protobuf::strings::SubstituteAndAppend、internal::LogMessage::LogMessage、strings::Substitute、strlen、std::__cxx11::string::_M_create，使用字符串 "google/protobuf/stubs/substitute.cc"，并访问全局量 LAB_0005e7d4，根据条件分支处理。
// 名称：SubstituteAndAppend
// 地址：0x5e794
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::strings::SubstituteAndAppend(std::__cxx11::string*, char const*,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&,
   google::protobuf::strings::internal::SubstituteArg const&) */

void google::protobuf::strings::SubstituteAndAppend
               (string *param_1,char *param_2,SubstituteArg *param_3,SubstituteArg *param_4,
               SubstituteArg *param_5,SubstituteArg *param_6,SubstituteArg *param_7,
               SubstituteArg *param_8,SubstituteArg *param_9,SubstituteArg *param_10,
               SubstituteArg *param_11,SubstituteArg *param_12)

{
  char *pcVar1;
  LogMessage *pLVar2;
  undefined1 *puVar3;
  undefined1 **ppuVar4;
  int iVar5;
  SubstituteArg **ppSVar6;
  char cVar7;
  uint uVar8;
  char *__dest;
  int iVar9;
  int iVar10;
  SubstituteArg *pSVar11;
  LogFinisher aLStack_a4 [4];
  undefined1 **local_a0;
  undefined1 *local_9c;
  undefined1 *local_98 [4];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  LogMessage aLStack_70 [36];
  SubstituteArg *local_4c [5];
  SubstituteArg *local_38;
  SubstituteArg *local_34;
  SubstituteArg *local_30;
  SubstituteArg *pSStack_2c;
  SubstituteArg *local_28;
  undefined4 uStack_24;

  local_4c[0] = param_3;
  local_4c[1] = param_4;
  local_4c[3] = param_6;
  local_38 = param_8;
  local_34 = param_9;
  cVar7 = *param_2;
  local_30 = param_10;
  pSStack_2c = param_11;
  iVar5 = 0;
  local_4c[2] = param_5;
  local_4c[4] = param_7;
  local_28 = param_12;
  uStack_24 = 0;
  if (cVar7 != '\0') {
    iVar9 = 0;
    do {
      while (cVar7 != '$') {
LAB_0005e7d4:
        iVar9 = iVar9 + 1;
        iVar5 = iVar5 + 1;
        cVar7 = param_2[iVar5];
        if (cVar7 == '\0') goto LAB_0005e810;
      }
      uVar8 = (byte)param_2[iVar5 + 1] - 0x30;
      if (9 < (uVar8 & 0xff)) {
        if ((byte)param_2[iVar5 + 1] == 0x24) {
          iVar5 = iVar5 + 1;
          goto LAB_0005e7d4;
        }
        internal::LogMessage::LogMessage(aLStack_70,2,"google/protobuf/stubs/substitute.cc",0x61);
        pLVar2 = (LogMessage *)
                 internal::LogMessage::operator<<
                           (aLStack_70,"Invalid strings::Substitute() format string: \"");
        ppuVar4 = local_98;
        local_a0 = ppuVar4;
        puVar3 = (undefined1 *)strlen(param_2);
        local_88[0] = puVar3;
        if (puVar3 < (undefined1 *)0x10) {
          if (puVar3 == (undefined1 *)0x1) {
            local_98[0] = (undefined1 *)CONCAT31(local_98[0]._1_3_,*param_2);
          }
          else if (puVar3 != (undefined1 *)0x0) {
            goto LAB_0005e9f2;
          }
        }
        else {
          ppuVar4 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_a0,(uint)local_88)
          ;
          local_98[0] = local_88[0];
          local_a0 = ppuVar4;
LAB_0005e9f2:
          memcpy(ppuVar4,param_2,(size_t)puVar3);
          ppuVar4 = local_a0;
        }
        local_9c = local_88[0];
        *(undefined1 *)((int)ppuVar4 + (int)local_88[0]) = 0;
        CEscape((protobuf *)local_88,(string *)&local_a0);
        pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)local_88);
        pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,"\".");
        internal::LogFinisher::operator=(aLStack_a4,pLVar2);
        goto LAB_0005e98a;
      }
      if (*(int *)(local_4c[uVar8] + 4) == -1) {
        internal::LogMessage::LogMessage(aLStack_70,2,"google/protobuf/stubs/substitute.cc",0x54);
        pLVar2 = (LogMessage *)
                 internal::LogMessage::operator<<
                           (aLStack_70,"strings::Substitute format string invalid: asked for \"$");
        pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,uVar8);
        pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,"\", but only ");
        ppSVar6 = local_4c;
        iVar5 = 0;
        goto LAB_0005e91e;
      }
      iVar9 = iVar9 + *(int *)(local_4c[uVar8] + 4);
      iVar5 = iVar5 + 2;
      cVar7 = param_2[iVar5];
    } while (cVar7 != '\0');
LAB_0005e810:
    if (iVar9 != 0) {
      iVar10 = *(int *)(param_1 + 4);
      std::__cxx11::string::resize((uint)param_1,(char)iVar10 + (char)iVar9);
      iVar5 = 0;
      if (*(int *)(param_1 + 4) != 0) {
        iVar5 = *(int *)param_1;
      }
      cVar7 = *param_2;
      if (cVar7 != '\0') {
        iVar9 = 0;
        __dest = (char *)(iVar5 + iVar10);
        do {
          while (cVar7 == '$') {
            uVar8 = (uint)(byte)param_2[iVar9 + 1];
            if ((uVar8 - 0x30 & 0xff) < 10) {
              iVar9 = iVar9 + 1;
              pSVar11 = local_4c[uVar8 - 0x30];
              memcpy(__dest,*(void **)pSVar11,*(size_t *)(pSVar11 + 4));
              __dest = __dest + *(int *)(pSVar11 + 4);
              goto LAB_0005e836;
            }
            if (uVar8 == 0x24) {
              iVar9 = iVar9 + 1;
            }
            iVar9 = iVar9 + 1;
            pcVar1 = __dest;
            if (uVar8 == 0x24) {
              pcVar1 = __dest + 1;
              *__dest = '$';
            }
            cVar7 = param_2[iVar9];
            __dest = pcVar1;
            if (cVar7 == '\0') {
              return;
            }
          }
          *__dest = cVar7;
          __dest = __dest + 1;
LAB_0005e836:
          iVar9 = iVar9 + 1;
          cVar7 = param_2[iVar9];
        } while (cVar7 != '\0');
      }
    }
  }
  return;
  while( true ) {
    ppSVar6 = ppSVar6 + 1;
    param_3 = *ppSVar6;
    iVar5 = iVar5 + 1;
    if (param_3 == (SubstituteArg *)0x0) break;
LAB_0005e91e:
    if (*(int *)(param_3 + 4) == -1) break;
  }
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,iVar5);
  pLVar2 = (LogMessage *)
           internal::LogMessage::operator<<(pLVar2," args were given.  Full format string was: \"");
  ppuVar4 = local_98;
  local_a0 = ppuVar4;
  puVar3 = (undefined1 *)strlen(param_2);
  local_88[0] = puVar3;
  if (puVar3 < (undefined1 *)0x10) {
    if (puVar3 == (undefined1 *)0x1) {
      local_98[0] = (undefined1 *)CONCAT31(local_98[0]._1_3_,*param_2);
      goto LAB_0005e964;
    }
    if (puVar3 == (undefined1 *)0x0) goto LAB_0005e964;
  }
  else {
    ppuVar4 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_a0,(uint)local_88);
    local_98[0] = local_88[0];
    local_a0 = ppuVar4;
  }
  memcpy(ppuVar4,param_2,(size_t)puVar3);
  ppuVar4 = local_a0;
LAB_0005e964:
  local_9c = local_88[0];
  *(undefined1 *)((int)ppuVar4 + (int)local_88[0]) = 0;
  CEscape((protobuf *)local_88,(string *)&local_a0);
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)local_88);
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,"\".");
  internal::LogFinisher::operator=(aLStack_a4,pLVar2);
LAB_0005e98a:
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
  internal::LogMessage::~LogMessage(aLStack_70);
  return;
}
