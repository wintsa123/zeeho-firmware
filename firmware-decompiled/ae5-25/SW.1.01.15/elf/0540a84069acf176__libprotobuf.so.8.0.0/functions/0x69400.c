// 功能：实现 InterpretSingleOption：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::OptionInterpreter::InterpretSingleOption、std::__cxx11::string::_M_construct<char_const*>、AddError、std::__cxx11::string::compare、FUN_0006b270，使用字符串 "Option must have a name."，并访问全局量 LA…
// 名称：InterpretSingleOption
// 地址：0x69400
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::InterpretSingleOption(google::protobuf::Message*)
    */

int __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::InterpretSingleOption
          (OptionInterpreter *this,Message *param_1)

{
  int *piVar1;
  UnknownFieldSet *pUVar2;
  int iVar3;
  undefined4 uVar4;
  UnknownFieldSet *pUVar5;
  LogMessage *pLVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  string *psVar14;
  Descriptor *pDVar15;
  Descriptor *pDVar16;
  undefined4 *puVar17;
  LogFinisher aLStack_cc [4];
  Descriptor *local_c8;
  UnknownFieldSet *local_c4;
  int local_c0;
  Descriptor *local_bc;
  int *local_b8;
  int *local_b4;
  int *piStack_b0;
  undefined1 *local_ac;
  int local_a8;
  undefined1 auStack_a4 [16];
  UnknownFieldSet *local_94;
  int local_90;
  UnknownFieldSet aUStack_8c [16];
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnknownFieldSet *local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  Descriptor *local_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;

  if (*(int *)(*(int *)(this + 8) + 0xc) == 0) {
    local_4c = (Descriptor *)&local_44;
    std::__cxx11::string::_M_construct<char_const*>(&local_4c,"Option must have a name.","",0);
    AddError(*(DescriptorBuilder **)this,*(int *)(this + 4) + 0x18,*(undefined4 *)(this + 8),7,
             &local_4c);
  }
  else {
    iVar3 = std::__cxx11::string::compare(*(char **)(**(int **)(*(int *)(this + 8) + 8) + 8));
    if (iVar3 != 0) {
      puVar11 = *(undefined4 **)this;
      (**(code **)(*(int *)param_1 + 0x4c))();
      FUN_0006b270(&local_c0,puVar11,*puVar11,*(undefined4 *)(local_4c + 4));
      if (local_c0 == 1) {
        pDVar15 = local_bc;
      }
      else {
        (**(code **)(*(int *)param_1 + 0x4c))((LogMessage *)&local_4c);
        pDVar15 = local_4c;
      }
      if (pDVar15 == (Descriptor *)0x0) {
        internal::LogMessage::LogMessage
                  ((LogMessage *)&local_4c,3,"google/protobuf/descriptor.cc",0x10f9);
        pLVar6 = (LogMessage *)
                 internal::LogMessage::operator<<
                           ((LogMessage *)&local_4c,"CHECK failed: options_descriptor: ");
        internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar6);
        internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
      }
      local_c8 = (Descriptor *)0x0;
      local_b8 = (int *)0x0;
      local_b4 = (int *)0x0;
      piStack_b0 = (int *)0x0;
      local_ac = auStack_a4;
      std::__cxx11::string::_M_construct<char_const*>((string *)&local_ac,"","",0);
      iVar3 = *(int *)(this + 8);
      if (0 < *(int *)(iVar3 + 0xc)) {
        iVar12 = 0;
        do {
          psVar14 = *(string **)(*(int *)(*(int *)(iVar3 + 8) + iVar12 * 4) + 8);
          if (local_a8 != 0) {
            if (local_a8 == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            std::__cxx11::string::_M_append((char *)&local_ac,0xa533c);
            iVar3 = *(int *)(this + 8);
          }
          if (*(char *)(*(int *)(*(int *)(iVar3 + 8) + iVar12 * 4) + 0xc) == '\0') {
            std::__cxx11::string::_M_append((char *)&local_ac,*(uint *)psVar14);
            local_c8 = (Descriptor *)Descriptor::FindFieldByName(pDVar15,psVar14);
          }
          else {
            std::operator+((char *)&local_64,(string *)0x9e12c);
            if (local_60 == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            puVar11 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa04e4);
            pDVar16 = (Descriptor *)(puVar11 + 2);
            if ((Descriptor *)*puVar11 == pDVar16) {
              local_44 = *(undefined4 *)pDVar16;
              uStack_40 = puVar11[3];
              uStack_3c = puVar11[4];
              uStack_38 = puVar11[5];
              local_4c = (Descriptor *)&local_44;
            }
            else {
              local_44 = puVar11[2];
              local_4c = (Descriptor *)*puVar11;
            }
            local_48 = (int *)puVar11[1];
            *puVar11 = pDVar16;
            puVar11[1] = 0;
            *(undefined1 *)(puVar11 + 2) = 0;
            std::__cxx11::string::_M_append((char *)&local_ac,(uint)local_4c);
            if (local_4c != (Descriptor *)&local_44) {
              operator_delete(local_4c);
            }
            if (local_64 != (UnknownFieldSet *)&local_5c) {
              operator_delete(local_64);
            }
            FUN_0006b6b8(&local_c0,*(undefined4 *)this,psVar14,*(undefined4 *)(this + 4),0,0);
            if (local_c0 == 2) {
              local_c8 = local_bc;
            }
          }
          if (local_c8 == (Descriptor *)0x0) {
            if (*(char *)(**(int **)this + 0x15) == '\0') {
              std::operator+((char *)&local_64,(string *)"Option \"");
              if (0x3fffffffU - local_60 < 10) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error("basic_string::append");
              }
              puVar11 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa0ebc);
              pDVar15 = (Descriptor *)(puVar11 + 2);
              if ((Descriptor *)*puVar11 == pDVar15) {
                local_44 = *(undefined4 *)pDVar15;
                uStack_40 = puVar11[3];
                uStack_3c = puVar11[4];
                uStack_38 = puVar11[5];
                local_4c = (Descriptor *)&local_44;
              }
              else {
                local_44 = puVar11[2];
                local_4c = (Descriptor *)*puVar11;
              }
              local_48 = (int *)puVar11[1];
              *(undefined1 *)(puVar11 + 2) = 0;
              iVar3 = *(int *)(this + 4);
              puVar11[1] = 0;
              *puVar11 = pDVar15;
              AddError(*(DescriptorBuilder **)this,iVar3 + 0x18,*(undefined4 *)(this + 8),7,
                       (LogMessage *)&local_4c);
              if (local_4c != (Descriptor *)&local_44) {
                operator_delete(local_4c);
              }
              iVar3 = 0;
              pUVar5 = local_64;
              if (local_64 != (UnknownFieldSet *)&local_5c) {
LAB_0006978c:
                iVar3 = 0;
                operator_delete(pUVar5);
              }
            }
            else {
LAB_00069798:
              AddWithoutInterpreting(this,*(UninterpretedOption **)(this + 8),param_1);
              iVar3 = 1;
            }
            goto LAB_00069634;
          }
          if (pDVar15 != *(Descriptor **)(local_c8 + 0x24)) {
            if ((*(Descriptor **)(local_c8 + 0x24))[0x14] != (Descriptor)0x0) goto LAB_00069798;
            std::operator+((char *)&local_94,(string *)"Option field \"");
            if (0x3fffffffU - local_90 < 0x2a) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            puVar11 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_94,0xa0ed8);
            puVar17 = puVar11 + 2;
            if ((undefined4 *)*puVar11 == puVar17) {
              local_74 = *puVar17;
              uStack_70 = puVar11[3];
              uStack_6c = puVar11[4];
              uStack_68 = puVar11[5];
              local_7c = &local_74;
            }
            else {
              local_74 = puVar11[2];
              local_7c = (undefined4 *)*puVar11;
            }
            local_78 = puVar11[1];
            *(undefined1 *)(puVar11 + 2) = 0;
            puVar10 = *(uint **)pDVar15;
            *puVar11 = puVar17;
            puVar11[1] = 0;
            puVar11 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_7c,*puVar10);
            pUVar5 = (UnknownFieldSet *)(puVar11 + 2);
            if ((UnknownFieldSet *)*puVar11 == pUVar5) {
              local_5c = *(undefined4 *)pUVar5;
              uStack_58 = puVar11[3];
              local_54 = puVar11[4];
              uStack_50 = puVar11[5];
              local_64 = (UnknownFieldSet *)&local_5c;
            }
            else {
              local_5c = puVar11[2];
              local_64 = (UnknownFieldSet *)*puVar11;
            }
            local_60 = puVar11[1];
            puVar11[1] = 0;
            *(undefined1 *)(puVar11 + 2) = 0;
            *puVar11 = pUVar5;
            if (0x3fffffffU - local_60 < 2) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            puVar11 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa0ab4);
            pDVar15 = (Descriptor *)(puVar11 + 2);
            if ((Descriptor *)*puVar11 == pDVar15) {
              local_44 = *(undefined4 *)pDVar15;
              uStack_40 = puVar11[3];
              uStack_3c = puVar11[4];
              uStack_38 = puVar11[5];
              local_4c = (Descriptor *)&local_44;
            }
            else {
              local_44 = puVar11[2];
              local_4c = (Descriptor *)*puVar11;
            }
            local_48 = (int *)puVar11[1];
            *(undefined1 *)(puVar11 + 2) = 0;
            iVar3 = *(int *)(this + 4);
            puVar11[1] = 0;
            *puVar11 = pDVar15;
            AddError(*(DescriptorBuilder **)this,iVar3 + 0x18,*(undefined4 *)(this + 8),7,
                     (LogMessage *)&local_4c);
            if (local_4c != (Descriptor *)&local_44) {
              operator_delete(local_4c);
            }
            if (local_64 != (UnknownFieldSet *)&local_5c) {
              operator_delete(local_64);
            }
            if (local_7c != &local_74) {
              operator_delete(local_7c);
            }
            iVar3 = 0;
            pUVar5 = local_94;
            if (local_94 != aUStack_8c) goto LAB_0006978c;
            goto LAB_00069634;
          }
          if (*(int *)(local_c8 + 0x1c) == 3) {
            std::operator+((char *)&local_64,(string *)"Option field \"");
            if (0x3fffffffU - local_60 < 0x32) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            puVar11 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa0f04);
            local_4c = (Descriptor *)&local_44;
            pDVar15 = (Descriptor *)(puVar11 + 2);
            if ((Descriptor *)*puVar11 == pDVar15) {
              local_44 = *(undefined4 *)pDVar15;
              uStack_40 = puVar11[3];
              uStack_3c = puVar11[4];
              uStack_38 = puVar11[5];
            }
            else {
              local_44 = puVar11[2];
              local_4c = (Descriptor *)*puVar11;
            }
            local_48 = (int *)puVar11[1];
            *(undefined1 *)(puVar11 + 2) = 0;
            iVar3 = *(int *)(this + 4);
            puVar11[1] = 0;
            *puVar11 = pDVar15;
            AddError(*(DescriptorBuilder **)this,iVar3 + 0x18,*(undefined4 *)(this + 8),7,
                     (LogMessage *)&local_4c);
LAB_0006980c:
            if (local_4c != (Descriptor *)&local_44) {
              operator_delete(local_4c);
            }
            if (local_64 != (UnknownFieldSet *)&local_5c) {
              operator_delete(local_64);
            }
            iVar3 = 0;
            goto LAB_00069634;
          }
          iVar3 = *(int *)(this + 8);
          iVar13 = *(int *)(iVar3 + 0xc);
          if (iVar12 < iVar13 + -1) {
            if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(local_c8 + 0x18) * 4) != 10)
            {
              std::operator+((char *)&local_64,(string *)"Option \"");
              if (0x3fffffffU - local_60 < 0x23) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error("basic_string::append");
              }
              puVar11 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa0f38);
              local_4c = (Descriptor *)&local_44;
              pDVar15 = (Descriptor *)(puVar11 + 2);
              if ((Descriptor *)*puVar11 == pDVar15) {
                local_44 = *(undefined4 *)pDVar15;
                uStack_40 = puVar11[3];
                uStack_3c = puVar11[4];
                uStack_38 = puVar11[5];
              }
              else {
                local_44 = puVar11[2];
                local_4c = (Descriptor *)*puVar11;
              }
              local_48 = (int *)puVar11[1];
              *(undefined1 *)(puVar11 + 2) = 0;
              iVar3 = *(int *)(this + 4);
              puVar11[1] = 0;
              *puVar11 = pDVar15;
              AddError(*(DescriptorBuilder **)this,iVar3 + 0x18,*(undefined4 *)(this + 8),7,
                       (LogMessage *)&local_4c);
              goto LAB_0006980c;
            }
            if (local_b4 == piStack_b0) {
              std::
              vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
              ::_M_realloc_insert<google::protobuf::FieldDescriptor_const*const&>
                        ((vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
                          *)&local_b8,local_b4,&local_c8);
              iVar3 = *(int *)(this + 8);
              iVar13 = *(int *)(iVar3 + 0xc);
            }
            else {
              *local_b4 = (int)local_c8;
              local_b4 = local_b4 + 1;
            }
            pDVar15 = *(Descriptor **)(local_c8 + 0x2c);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar13);
      }
      piVar1 = local_b4;
      piVar8 = local_b8;
      pDVar15 = local_c8;
      pcVar9 = *(code **)(*(int *)param_1 + 0x48);
      if (pcVar9 == Message::GetReflection) {
        (**(code **)(*(int *)param_1 + 0x4c))((LogMessage *)&local_4c,param_1);
        piVar7 = local_48;
      }
      else {
        piVar7 = (int *)(*pcVar9)(param_1);
      }
      uVar4 = (**(code **)(*piVar7 + 8))(piVar7,param_1);
      iVar12 = ExamineIfOptionIsSet(this,piVar8,piVar1,pDVar15,(string *)&local_ac,uVar4);
      iVar3 = 0;
      if (iVar12 != 0) {
        pUVar5 = operator_new(4);
        UnknownFieldSet::UnknownFieldSet(pUVar5);
        local_c4 = pUVar5;
        iVar3 = SetOptionValue(this,(FieldDescriptor *)local_c8,pUVar5);
        if (iVar3 != 0) {
          piVar8 = local_b4;
          if (local_b4 != local_b8) {
            do {
              pUVar5 = operator_new(4);
              UnknownFieldSet::UnknownFieldSet(pUVar5);
              piVar1 = piVar8 + -1;
              iVar12 = *piVar1;
              local_94 = pUVar5;
              if (*(int *)(iVar12 + 0x18) == 10) {
                pUVar5 = (UnknownFieldSet *)
                         UnknownFieldSet::AddGroup(pUVar5,*(int *)(iVar12 + 0x14));
                UnknownFieldSet::MergeFrom(pUVar5,local_c4);
              }
              else {
                if (*(int *)(iVar12 + 0x18) != 0xb) {
                  internal::LogMessage::LogMessage
                            ((LogMessage *)&local_4c,3,"google/protobuf/descriptor.cc",0x117c);
                  pLVar6 = (LogMessage *)
                           internal::LogMessage::operator<<
                                     ((LogMessage *)&local_4c,
                                      "Invalid wire type for CPPTYPE_MESSAGE: ");
                  pLVar6 = (LogMessage *)
                           internal::LogMessage::operator<<(pLVar6,*(int *)(piVar8[-1] + 0x18));
                  internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar6);
                  internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
                  pUVar5 = local_94;
                  if (local_94 != (UnknownFieldSet *)0x0) {
                    UnknownFieldSet::~UnknownFieldSet(local_94);
                    operator_delete(pUVar5,4);
                  }
                  iVar3 = 0;
                  goto LAB_00069a62;
                }
                psVar14 = (string *)
                          UnknownFieldSet::AddLengthDelimited_abi_cxx11_
                                    (pUVar5,*(int *)(iVar12 + 0x14));
                io::StringOutputStream::StringOutputStream((StringOutputStream *)&local_7c,psVar14);
                io::CodedOutputStream::CodedOutputStream
                          ((CodedOutputStream *)&local_64,(ZeroCopyOutputStream *)&local_7c);
                internal::WireFormat::SerializeUnknownFields
                          (local_c4,(CodedOutputStream *)&local_64);
                if ((char)local_54 != '\0') {
                  internal::LogMessage::LogMessage
                            ((LogMessage *)&local_4c,3,"google/protobuf/descriptor.cc",0x116f);
                  pLVar6 = (LogMessage *)
                           internal::LogMessage::operator<<
                                     ((LogMessage *)&local_4c,"CHECK failed: !out.HadError(): ");
                  pLVar6 = (LogMessage *)
                           internal::LogMessage::operator<<
                                     (pLVar6,
                                      "Unexpected failure while serializing option submessage ");
                  pLVar6 = (LogMessage *)
                           internal::LogMessage::operator<<(pLVar6,(string *)&local_ac);
                  pLVar6 = (LogMessage *)internal::LogMessage::operator<<(pLVar6,"\".");
                  internal::LogFinisher::operator=(aLStack_cc,pLVar6);
                  internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
                }
                io::CodedOutputStream::~CodedOutputStream((CodedOutputStream *)&local_64);
                io::StringOutputStream::~StringOutputStream((StringOutputStream *)&local_7c);
              }
              pUVar2 = local_94;
              pUVar5 = local_c4;
              local_94 = (UnknownFieldSet *)0x0;
              if (pUVar2 != local_c4) {
                if (local_c4 == (UnknownFieldSet *)0x0) {
                  local_c4 = pUVar2;
                }
                else {
                  UnknownFieldSet::~UnknownFieldSet(local_c4);
                  operator_delete(pUVar5,4);
                  pUVar5 = local_94;
                  local_c4 = pUVar2;
                  if (local_94 != (UnknownFieldSet *)0x0) {
                    UnknownFieldSet::~UnknownFieldSet(local_94);
                    operator_delete(pUVar5,4);
                  }
                }
              }
              piVar8 = piVar1;
            } while (local_b8 != piVar1);
          }
          pcVar9 = *(code **)(*(int *)param_1 + 0x48);
          if (pcVar9 == Message::GetReflection) {
            (**(code **)(*(int *)param_1 + 0x4c))((LogMessage *)&local_4c,param_1);
            piVar8 = local_48;
          }
          else {
            piVar8 = (int *)(*pcVar9)(param_1);
          }
          pUVar5 = (UnknownFieldSet *)(**(code **)(*piVar8 + 0xc))(piVar8,param_1);
          UnknownFieldSet::MergeFrom(pUVar5,local_c4);
        }
LAB_00069a62:
        pUVar5 = local_c4;
        if (local_c4 != (UnknownFieldSet *)0x0) {
          UnknownFieldSet::~UnknownFieldSet(local_c4);
          operator_delete(pUVar5,4);
        }
      }
LAB_00069634:
      if (local_ac != auStack_a4) {
        operator_delete(local_ac);
      }
      if (local_b8 == (int *)0x0) {
        return iVar3;
      }
      operator_delete(local_b8);
      return iVar3;
    }
    local_4c = (Descriptor *)&local_44;
    std::__cxx11::string::_M_construct<char_const*>
              (&local_4c,"Option must not use reserved name \"uninterpreted_option\".","",0);
    AddError(*(DescriptorBuilder **)this,*(int *)(this + 4) + 0x18,*(undefined4 *)(this + 8),7,
             &local_4c);
  }
  if (local_4c != (Descriptor *)&local_44) {
    operator_delete(local_4c);
  }
  return 0;
}
