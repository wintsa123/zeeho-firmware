// 功能：实现 PrintField：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintField、PrintShortRepeatedField、PrintFieldName、memcpy、std::__throw_length_error，使用字符串 "{ "，并访问全局量 LAB_0008ca26，根据条件分支处理。
// 名称：PrintField
// 地址：0x8ca00
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::PrintField(google::protobuf::Message const&,
   google::protobuf::Reflection const*, google::protobuf::FieldDescriptor const*,
   google::protobuf::TextFormat::Printer::TextGenerator&) const */

void __thiscall
google::protobuf::TextFormat::Printer::PrintField
          (Printer *this,Message *param_1,Reflection *param_2,FieldDescriptor *param_3,
          TextGenerator *param_4)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  LogMessage *pLVar4;
  uint uVar5;
  TextGenerator TVar6;
  size_t sVar7;
  size_t sVar8;
  TextGenerator TVar9;
  code *pcVar10;
  int iVar11;
  char *pcVar12;
  void *pvVar13;
  size_t sVar14;
  int iVar15;
  undefined *puVar16;
  undefined *puVar17;
  bool bVar18;
  TextGenerator *pTVar19;
  int local_80;
  int local_70;
  LogFinisher aLStack_50 [4];
  void *local_4c [10];

  if (this[5] == (Printer)0x0) {
    if (*(int *)(param_3 + 0x1c) != 3) goto LAB_0008ca26;
  }
  else {
    if (*(int *)(param_3 + 0x1c) != 3) {
LAB_0008ca26:
      iVar2 = (**(code **)(*(int *)param_2 + 0x14))(param_2,param_1,param_3);
      if (iVar2 == 0) {
        return;
      }
      local_70 = 1;
      goto LAB_0008ca3a;
    }
    if (1 < *(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4) - 9U) {
      PrintShortRepeatedField(this,param_1,param_2,param_3,param_4);
      return;
    }
  }
  local_70 = (**(code **)(*(int *)param_2 + 0x18))(param_2,param_1,param_3);
  if (local_70 < 1) {
    return;
  }
LAB_0008ca3a:
  local_80 = 0;
  do {
    pTVar19 = param_4;
    PrintFieldName((Message *)this,(Reflection *)param_1,(FieldDescriptor *)param_2,
                   (TextGenerator *)param_3);
    if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4) == 10) {
      if (this[4] == (Printer)0x0) {
        TVar9 = param_4[0xd];
        pcVar12 = " {\n";
        iVar2 = 0;
        iVar11 = 0;
        do {
          iVar15 = iVar11 + 1;
          pcVar12 = pcVar12 + 1;
          if (*pcVar12 == '\n') {
            sVar7 = (iVar15 - iVar2) + 1;
            TVar6 = TVar9;
            if (sVar7 == 0) {
              TVar6 = (TextGenerator)((byte)TVar9 | 1);
            }
            if (TVar6 == (TextGenerator)0x0) {
              if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008ce52:
                pvVar3 = *(void **)(param_4 + 4);
                sVar14 = *(size_t *)(param_4 + 8);
              }
              else {
                sVar14 = *(size_t *)(param_4 + 0x14);
                param_4[0xc] = (TextGenerator)0x0;
                if (sVar14 == 0) goto LAB_0008ce52;
                sVar8 = *(size_t *)(param_4 + 8);
                pvVar13 = *(void **)(param_4 + 0x10);
                pvVar3 = *(void **)(param_4 + 4);
                if ((int)sVar8 < (int)sVar14) {
                  do {
                    memcpy(pvVar3,pvVar13,sVar8);
                    pvVar13 = (void *)((int)pvVar13 + *(int *)(param_4 + 8));
                    sVar14 = sVar14 - *(int *)(param_4 + 8);
                    bVar1 = (**(code **)(**(int **)param_4 + 8))
                                      (*(int **)param_4,local_4c,param_4 + 8);
                    TVar9 = (TextGenerator)(bVar1 ^ 1);
                    param_4[0xd] = TVar9;
                    if (TVar9 != (TextGenerator)0x0) goto LAB_0008cbcc;
                    sVar8 = *(size_t *)(param_4 + 8);
                    *(void **)(param_4 + 4) = local_4c[0];
                    pvVar3 = local_4c[0];
                  } while ((int)sVar8 < (int)sVar14);
                }
                memcpy(pvVar3,pvVar13,sVar14);
                TVar9 = param_4[0xd];
                pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar14);
                *(void **)(param_4 + 4) = pvVar3;
                sVar14 = *(int *)(param_4 + 8) - sVar14;
                *(size_t *)(param_4 + 8) = sVar14;
                if (TVar9 != (TextGenerator)0x0) goto LAB_0008cbcc;
              }
              puVar17 = &DAT_000a0564 + iVar2;
              puVar16 = &DAT_000a0564 + iVar2;
              if ((int)sVar14 < (int)sVar7) {
                do {
                  memcpy(pvVar3,puVar17,sVar14);
                  puVar17 = puVar17 + *(int *)(param_4 + 8);
                  sVar7 = sVar7 - *(int *)(param_4 + 8);
                  bVar1 = (**(code **)(**(int **)param_4 + 8))
                                    (*(int **)param_4,local_4c,param_4 + 8);
                  TVar9 = (TextGenerator)(bVar1 ^ 1);
                  param_4[0xd] = TVar9;
                  if (TVar9 != (TextGenerator)0x0) goto LAB_0008cbcc;
                  sVar14 = *(size_t *)(param_4 + 8);
                  *(void **)(param_4 + 4) = local_4c[0];
                  pvVar3 = local_4c[0];
                  puVar16 = puVar17;
                } while ((int)sVar14 < (int)sVar7);
              }
              memcpy(pvVar3,puVar16,sVar7);
              TVar9 = param_4[0xd];
              *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar7;
              *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar7;
            }
LAB_0008cbcc:
            iVar2 = iVar11 + 2;
            param_4[0xc] = (TextGenerator)0x1;
          }
          iVar11 = iVar15;
        } while (iVar15 != 2);
        sVar7 = 3 - iVar2;
        if (sVar7 == 0) {
          TVar9 = (TextGenerator)((byte)TVar9 | 1);
        }
        if (TVar9 == (TextGenerator)0x0) {
          if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008cf30:
            pvVar3 = *(void **)(param_4 + 4);
            sVar14 = *(size_t *)(param_4 + 8);
          }
          else {
            sVar14 = *(size_t *)(param_4 + 0x14);
            param_4[0xc] = (TextGenerator)0x0;
            if (sVar14 == 0) goto LAB_0008cf30;
            sVar8 = *(size_t *)(param_4 + 8);
            pvVar13 = *(void **)(param_4 + 0x10);
            pvVar3 = *(void **)(param_4 + 4);
            if ((int)sVar8 < (int)sVar14) {
              do {
                memcpy(pvVar3,pvVar13,sVar8);
                pvVar13 = (void *)((int)pvVar13 + *(int *)(param_4 + 8));
                sVar14 = sVar14 - *(int *)(param_4 + 8);
                bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
                param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb9c;
                sVar8 = *(size_t *)(param_4 + 8);
                *(void **)(param_4 + 4) = local_4c[0];
                pvVar3 = local_4c[0];
              } while ((int)sVar8 < (int)sVar14);
            }
            memcpy(pvVar3,pvVar13,sVar14);
            pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar14);
            sVar14 = *(int *)(param_4 + 8) - sVar14;
            *(void **)(param_4 + 4) = pvVar3;
            *(size_t *)(param_4 + 8) = sVar14;
            if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008cb9c;
          }
          puVar17 = &DAT_000a0564 + iVar2;
          puVar16 = &DAT_000a0564 + iVar2;
          if ((int)sVar14 < (int)sVar7) {
            do {
              memcpy(pvVar3,puVar17,sVar14);
              puVar17 = puVar17 + *(int *)(param_4 + 8);
              sVar7 = sVar7 - *(int *)(param_4 + 8);
              bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
              param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb9c;
              sVar14 = *(size_t *)(param_4 + 8);
              *(void **)(param_4 + 4) = local_4c[0];
              pvVar3 = local_4c[0];
              puVar16 = puVar17;
            } while ((int)sVar14 < (int)sVar7);
          }
          memcpy(pvVar3,puVar16,sVar7);
          *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar7;
          *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar7;
        }
LAB_0008cb9c:
        if (0x3fffffffU - *(int *)(param_4 + 0x14) < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)(param_4 + 0x10),0xa0048);
        goto LAB_0008ca8a;
      }
      TVar9 = param_4[0xd];
      iVar15 = 0;
      pcVar12 = " { ";
      iVar2 = 0;
      iVar11 = 1;
      do {
        pcVar12 = pcVar12 + 1;
        if (*pcVar12 == '\n') {
          sVar7 = (iVar11 - iVar15) + 1;
          TVar6 = TVar9;
          if (sVar7 == 0) {
            TVar6 = (TextGenerator)((byte)TVar9 | 1);
          }
          if (TVar6 == (TextGenerator)0x0) {
            if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008cdee:
              pvVar3 = *(void **)(param_4 + 4);
              sVar14 = *(size_t *)(param_4 + 8);
            }
            else {
              sVar14 = *(size_t *)(param_4 + 0x14);
              param_4[0xc] = (TextGenerator)0x0;
              if (sVar14 == 0) goto LAB_0008cdee;
              sVar8 = *(size_t *)(param_4 + 8);
              pvVar13 = *(void **)(param_4 + 0x10);
              pvVar3 = *(void **)(param_4 + 4);
              if ((int)sVar8 < (int)sVar14) {
                do {
                  memcpy(pvVar3,pvVar13,sVar8);
                  pvVar13 = (void *)((int)pvVar13 + *(int *)(param_4 + 8));
                  sVar14 = sVar14 - *(int *)(param_4 + 8);
                  pcVar10 = *(code **)(**(int **)param_4 + 8);
                  bVar1 = (*pcVar10)(*(int **)param_4,local_4c,param_4 + 8,pcVar10,pTVar19);
                  TVar9 = (TextGenerator)(bVar1 ^ 1);
                  param_4[0xd] = TVar9;
                  if (TVar9 != (TextGenerator)0x0) goto LAB_0008cd82;
                  sVar8 = *(size_t *)(param_4 + 8);
                  *(void **)(param_4 + 4) = local_4c[0];
                  pvVar3 = local_4c[0];
                } while ((int)sVar8 < (int)sVar14);
              }
              memcpy(pvVar3,pvVar13,sVar14);
              TVar9 = param_4[0xd];
              pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar14);
              *(void **)(param_4 + 4) = pvVar3;
              sVar14 = *(int *)(param_4 + 8) - sVar14;
              *(size_t *)(param_4 + 8) = sVar14;
              if (TVar9 != (TextGenerator)0x0) goto LAB_0008cd82;
            }
            puVar17 = &DAT_000a31ac + iVar15;
            puVar16 = &DAT_000a31ac + iVar15;
            if ((int)sVar14 < (int)sVar7) {
              do {
                memcpy(pvVar3,puVar17,sVar14);
                puVar17 = puVar17 + *(int *)(param_4 + 8);
                sVar7 = sVar7 - *(int *)(param_4 + 8);
                bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
                TVar9 = (TextGenerator)(bVar1 ^ 1);
                param_4[0xd] = TVar9;
                if (TVar9 != (TextGenerator)0x0) goto LAB_0008cd82;
                sVar14 = *(size_t *)(param_4 + 8);
                *(void **)(param_4 + 4) = local_4c[0];
                pvVar3 = local_4c[0];
                puVar16 = puVar17;
              } while ((int)sVar14 < (int)sVar7);
            }
            memcpy(pvVar3,puVar16,sVar7);
            TVar9 = param_4[0xd];
            *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar7;
            *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar7;
          }
LAB_0008cd82:
          iVar15 = iVar2 + 2;
          param_4[0xc] = (TextGenerator)0x1;
        }
        bVar18 = iVar11 != 2;
        iVar2 = iVar11;
        iVar11 = iVar11 + 1;
      } while (bVar18);
      sVar7 = 3 - iVar15;
      if (sVar7 == 0) {
        TVar9 = (TextGenerator)((byte)TVar9 | 1);
      }
      if (TVar9 != (TextGenerator)0x0) goto LAB_0008ca8a;
      if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008cd12:
        pvVar3 = *(void **)(param_4 + 4);
        sVar14 = *(size_t *)(param_4 + 8);
      }
      else {
        sVar14 = *(size_t *)(param_4 + 0x14);
        param_4[0xc] = (TextGenerator)0x0;
        if (sVar14 == 0) goto LAB_0008cd12;
        sVar8 = *(size_t *)(param_4 + 8);
        pvVar13 = *(void **)(param_4 + 0x10);
        pvVar3 = *(void **)(param_4 + 4);
        if ((int)sVar8 < (int)sVar14) {
          do {
            memcpy(pvVar3,pvVar13,sVar8);
            pvVar13 = (void *)((int)pvVar13 + *(int *)(param_4 + 8));
            sVar14 = sVar14 - *(int *)(param_4 + 8);
            bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
            param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
            if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ca8a;
            sVar8 = *(size_t *)(param_4 + 8);
            *(void **)(param_4 + 4) = local_4c[0];
            pvVar3 = local_4c[0];
          } while ((int)sVar8 < (int)sVar14);
        }
        memcpy(pvVar3,pvVar13,sVar14);
        pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar14);
        sVar14 = *(int *)(param_4 + 8) - sVar14;
        *(void **)(param_4 + 4) = pvVar3;
        *(size_t *)(param_4 + 8) = sVar14;
        if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008ca8a;
      }
      pcVar12 = &DAT_000a31ac + iVar15;
      if ((int)sVar14 < (int)sVar7) {
        pcVar12 = &DAT_000a31ac + iVar15;
        do {
          memcpy(pvVar3,pcVar12,sVar14);
          pcVar12 = pcVar12 + *(int *)(param_4 + 8);
          sVar7 = sVar7 - *(int *)(param_4 + 8);
          bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
          param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
          if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ca8a;
          sVar14 = *(size_t *)(param_4 + 8);
          *(void **)(param_4 + 4) = local_4c[0];
          pvVar3 = local_4c[0];
        } while ((int)sVar14 < (int)sVar7);
      }
LAB_0008cd5c:
      memcpy(pvVar3,pcVar12,sVar7);
      *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar7;
      *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar7;
    }
    else if (param_4[0xd] == (TextGenerator)0x0) {
      if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008cd98:
        pvVar3 = *(void **)(param_4 + 4);
        sVar14 = *(size_t *)(param_4 + 8);
      }
      else {
        sVar14 = *(size_t *)(param_4 + 0x14);
        param_4[0xc] = (TextGenerator)0x0;
        if (sVar14 == 0) goto LAB_0008cd98;
        sVar7 = *(size_t *)(param_4 + 8);
        pvVar13 = *(void **)(param_4 + 0x10);
        pvVar3 = *(void **)(param_4 + 4);
        if ((int)sVar7 < (int)sVar14) {
          do {
            memcpy(pvVar3,pvVar13,sVar7);
            pvVar13 = (void *)((int)pvVar13 + *(int *)(param_4 + 8));
            sVar14 = sVar14 - *(int *)(param_4 + 8);
            bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
            param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
            if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ca8a;
            sVar7 = *(size_t *)(param_4 + 8);
            *(void **)(param_4 + 4) = local_4c[0];
            pvVar3 = local_4c[0];
          } while ((int)sVar7 < (int)sVar14);
        }
        memcpy(pvVar3,pvVar13,sVar14);
        pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar14);
        sVar14 = *(int *)(param_4 + 8) - sVar14;
        *(void **)(param_4 + 4) = pvVar3;
        *(size_t *)(param_4 + 8) = sVar14;
        if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008ca8a;
      }
      if ((int)sVar14 < 2) {
        sVar7 = 2;
        pcVar12 = ": ";
        do {
          memcpy(pvVar3,pcVar12,sVar14);
          pcVar12 = pcVar12 + *(int *)(param_4 + 8);
          sVar7 = sVar7 - *(int *)(param_4 + 8);
          bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
          param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
          if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ca8a;
          sVar14 = *(size_t *)(param_4 + 8);
          *(void **)(param_4 + 4) = local_4c[0];
          pvVar3 = local_4c[0];
        } while ((int)sVar14 < (int)sVar7);
      }
      else {
        sVar7 = 2;
        pcVar12 = ": ";
      }
      goto LAB_0008cd5c;
    }
LAB_0008ca8a:
    iVar2 = local_80;
    if (*(int *)(param_3 + 0x1c) != 3) {
      iVar2 = -1;
    }
    PrintFieldValue(this,param_1,param_2,param_3,iVar2,param_4);
    if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4) == 10) {
      if (this[4] == (Printer)0x0) {
        uVar5 = *(uint *)(param_4 + 0x14);
        if ((uVar5 == 0) || (uVar5 < (uint)(*(int *)(param_4 + 0x28) << 1))) {
          internal::LogMessage::LogMessage
                    ((LogMessage *)local_4c,2,"google/protobuf/text_format.cc",0x3b3);
          pLVar4 = (LogMessage *)
                   internal::LogMessage::operator<<
                             ((LogMessage *)local_4c," Outdent() without matching Indent().");
          internal::LogFinisher::operator=(aLStack_50,pLVar4);
          internal::LogMessage::~LogMessage((LogMessage *)local_4c);
        }
        else {
          std::__cxx11::string::resize((uint)(param_4 + 0x10),(char)uVar5 + -2);
        }
        if (param_4[0xd] == (TextGenerator)0x0) {
          if (param_4[0xc] == (TextGenerator)0x0) {
            pvVar3 = *(void **)(param_4 + 4);
            sVar7 = *(size_t *)(param_4 + 8);
          }
          else {
            sVar14 = *(size_t *)(param_4 + 0x14);
            sVar7 = *(size_t *)(param_4 + 8);
            param_4[0xc] = (TextGenerator)0x0;
            if (sVar14 == 0) {
              pvVar3 = *(void **)(param_4 + 4);
            }
            else {
              pvVar3 = *(void **)(param_4 + 0x10);
              if ((int)sVar7 < (int)sVar14) {
                pvVar13 = *(void **)(param_4 + 4);
                do {
                  memcpy(pvVar13,pvVar3,sVar7);
                  pvVar3 = (void *)((int)pvVar3 + *(int *)(param_4 + 8));
                  sVar14 = sVar14 - *(int *)(param_4 + 8);
                  bVar1 = (**(code **)(**(int **)param_4 + 8))
                                    (*(int **)param_4,local_4c,param_4 + 8);
                  param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
                  if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb1c;
                  sVar7 = *(size_t *)(param_4 + 8);
                  *(void **)(param_4 + 4) = local_4c[0];
                  pvVar13 = local_4c[0];
                } while ((int)sVar7 < (int)sVar14);
              }
              else {
                pvVar13 = *(void **)(param_4 + 4);
              }
              memcpy(pvVar13,pvVar3,sVar14);
              pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar14);
              sVar7 = *(int *)(param_4 + 8) - sVar14;
              *(void **)(param_4 + 4) = pvVar3;
              *(size_t *)(param_4 + 8) = sVar7;
              if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008cb1c;
            }
          }
          if ((int)sVar7 < 2) {
            sVar14 = 2;
            puVar16 = &DAT_000a0588;
            do {
              memcpy(pvVar3,puVar16,sVar7);
              puVar16 = puVar16 + *(int *)(param_4 + 8);
              sVar14 = sVar14 - *(int *)(param_4 + 8);
              bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
              param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb1c;
              sVar7 = *(size_t *)(param_4 + 8);
              *(void **)(param_4 + 4) = local_4c[0];
              pvVar3 = local_4c[0];
            } while ((int)sVar7 < (int)sVar14);
          }
          else {
            sVar14 = 2;
            puVar16 = &DAT_000a0588;
          }
          memcpy(pvVar3,puVar16,sVar14);
          *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar14;
          *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar14;
        }
        goto LAB_0008cb1c;
      }
      if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008cb20;
      if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008cbf0:
        pvVar3 = *(void **)(param_4 + 4);
        sVar7 = *(size_t *)(param_4 + 8);
      }
      else {
        sVar7 = *(size_t *)(param_4 + 0x14);
        param_4[0xc] = (TextGenerator)0x0;
        if (sVar7 == 0) goto LAB_0008cbf0;
        sVar14 = *(size_t *)(param_4 + 8);
        pvVar13 = *(void **)(param_4 + 0x10);
        pvVar3 = *(void **)(param_4 + 4);
        if ((int)sVar14 < (int)sVar7) {
          do {
            memcpy(pvVar3,pvVar13,sVar14);
            pvVar13 = (void *)((int)pvVar13 + *(int *)(param_4 + 8));
            sVar7 = sVar7 - *(int *)(param_4 + 8);
            bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
            param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
            if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb20;
            sVar14 = *(size_t *)(param_4 + 8);
            *(void **)(param_4 + 4) = local_4c[0];
            pvVar3 = local_4c[0];
          } while ((int)sVar14 < (int)sVar7);
        }
        memcpy(pvVar3,pvVar13,sVar7);
        pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar7);
        sVar7 = *(int *)(param_4 + 8) - sVar7;
        *(void **)(param_4 + 4) = pvVar3;
        *(size_t *)(param_4 + 8) = sVar7;
        if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008cb20;
      }
      if ((int)sVar7 < 2) {
        sVar14 = 2;
        puVar16 = &DAT_000a427c;
        do {
          memcpy(pvVar3,puVar16,sVar7);
          puVar16 = puVar16 + *(int *)(param_4 + 8);
          sVar14 = sVar14 - *(int *)(param_4 + 8);
          bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
          param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
          if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb20;
          sVar7 = *(size_t *)(param_4 + 8);
          *(void **)(param_4 + 4) = local_4c[0];
          pvVar3 = local_4c[0];
        } while ((int)sVar7 < (int)sVar14);
      }
      else {
        sVar14 = 2;
        puVar16 = &DAT_000a427c;
      }
      memcpy(pvVar3,puVar16,sVar14);
      *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar14;
      *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar14;
    }
    else if (this[4] == (Printer)0x0) {
      if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008cb1c;
      if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008cace:
        pvVar3 = *(void **)(param_4 + 4);
        sVar7 = *(size_t *)(param_4 + 8);
      }
      else {
        sVar7 = *(size_t *)(param_4 + 0x14);
        param_4[0xc] = (TextGenerator)0x0;
        if (sVar7 == 0) goto LAB_0008cace;
        sVar14 = *(size_t *)(param_4 + 8);
        pvVar13 = *(void **)(param_4 + 0x10);
        pvVar3 = *(void **)(param_4 + 4);
        if ((int)sVar14 < (int)sVar7) {
          do {
            memcpy(pvVar3,pvVar13,sVar14);
            pvVar13 = (void *)((int)pvVar13 + *(int *)(param_4 + 8));
            sVar7 = sVar7 - *(int *)(param_4 + 8);
            bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
            param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
            if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb1c;
            sVar14 = *(size_t *)(param_4 + 8);
            *(void **)(param_4 + 4) = local_4c[0];
            pvVar3 = local_4c[0];
          } while ((int)sVar14 < (int)sVar7);
        }
        memcpy(pvVar3,pvVar13,sVar7);
        pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar7);
        sVar7 = *(int *)(param_4 + 8) - sVar7;
        *(void **)(param_4 + 4) = pvVar3;
        *(size_t *)(param_4 + 8) = sVar7;
        if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008cb1c;
      }
      if ((int)sVar7 < 1) {
        sVar14 = 1;
        pcVar12 = "\n";
        do {
          memcpy(pvVar3,pcVar12,sVar7);
          pcVar12 = pcVar12 + *(int *)(param_4 + 8);
          sVar14 = sVar14 - *(int *)(param_4 + 8);
          bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
          param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
          if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb1c;
          sVar7 = *(size_t *)(param_4 + 8);
          *(void **)(param_4 + 4) = local_4c[0];
          pvVar3 = local_4c[0];
        } while ((int)sVar7 < (int)sVar14);
      }
      else {
        sVar14 = 1;
        pcVar12 = "\n";
      }
      memcpy(pvVar3,pcVar12,sVar14);
      *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar14;
      *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar14;
LAB_0008cb1c:
      param_4[0xc] = (TextGenerator)0x1;
    }
    else {
      if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008cb20;
      if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008cc62:
        pvVar3 = *(void **)(param_4 + 4);
        sVar7 = *(size_t *)(param_4 + 8);
      }
      else {
        sVar7 = *(size_t *)(param_4 + 0x14);
        param_4[0xc] = (TextGenerator)0x0;
        if (sVar7 == 0) goto LAB_0008cc62;
        sVar14 = *(size_t *)(param_4 + 8);
        pvVar13 = *(void **)(param_4 + 0x10);
        pvVar3 = *(void **)(param_4 + 4);
        if ((int)sVar14 < (int)sVar7) {
          do {
            memcpy(pvVar3,pvVar13,sVar14);
            pvVar13 = (void *)((int)pvVar13 + *(int *)(param_4 + 8));
            sVar7 = sVar7 - *(int *)(param_4 + 8);
            bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
            param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
            if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb20;
            sVar14 = *(size_t *)(param_4 + 8);
            *(void **)(param_4 + 4) = local_4c[0];
            pvVar3 = local_4c[0];
          } while ((int)sVar14 < (int)sVar7);
        }
        memcpy(pvVar3,pvVar13,sVar7);
        pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar7);
        sVar7 = *(int *)(param_4 + 8) - sVar7;
        *(void **)(param_4 + 4) = pvVar3;
        *(size_t *)(param_4 + 8) = sVar7;
        if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008cb20;
      }
      if ((int)sVar7 < 1) {
        sVar14 = 1;
        pcVar12 = " ";
        do {
          memcpy(pvVar3,pcVar12,sVar7);
          pcVar12 = pcVar12 + *(int *)(param_4 + 8);
          sVar14 = sVar14 - *(int *)(param_4 + 8);
          bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_4c,param_4 + 8);
          param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
          if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008cb20;
          sVar7 = *(size_t *)(param_4 + 8);
          *(void **)(param_4 + 4) = local_4c[0];
          pvVar3 = local_4c[0];
        } while ((int)sVar7 < (int)sVar14);
      }
      else {
        sVar14 = 1;
        pcVar12 = " ";
      }
      memcpy(pvVar3,pcVar12,sVar14);
      *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar14;
      *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar14;
    }
LAB_0008cb20:
    local_80 = local_80 + 1;
    if (local_70 <= local_80) {
      return;
    }
  } while( true );
}
