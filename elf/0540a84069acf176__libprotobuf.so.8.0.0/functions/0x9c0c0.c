// 功能：实现 ParseMessageField：输出日志或调试信息；调用 google::protobuf::compiler::Parser::ParseMessageField、std::__throw_logic_error、std::__cxx11::string::_M_create、memcpy、LocationRecorder::LocationRecorder，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_0009c4ee，…
// 名称：ParseMessageField
// 地址：0x9c0c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseMessageField(google::protobuf::FieldDescriptorProto*,
   google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>*,
   google::protobuf::compiler::Parser::LocationRecorder const&, int,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseMessageField
          (Parser *this,FieldDescriptorProto *param_1,RepeatedPtrField *param_2,
          LocationRecorder *param_3,int param_4,LocationRecorder *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int **__n;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint *puVar12;
  DescriptorProto *this_00;
  int *piVar13;
  bool bVar14;
  int local_9c;
  undefined4 local_98 [2];
  int *local_90;
  int local_8c;
  int local_88 [4];
  undefined4 local_78;
  int ***local_74;
  int **local_70;
  int **local_6c [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  int **local_50;
  int **local_4c;
  int *local_48;
  int *local_44 [4];
  uint local_34;
  string *local_30;
  uint local_2c;

  puVar9 = *(undefined4 **)this;
  __n = (int **)puVar9[2];
  local_78 = *puVar9;
  puVar10 = (undefined1 *)puVar9[1];
  local_74 = local_6c;
  if (puVar10 == (undefined1 *)0x0 && __n != (int **)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_50 = __n;
  if (__n < (int **)0x10) {
    if (__n == (int **)0x1) {
      local_6c[0] = (int **)CONCAT31(local_6c[0]._1_3_,*puVar10);
    }
    else if (__n != (int **)0x0) goto LAB_0009c4ee;
  }
  else {
    local_74 = (int ***)std::__cxx11::string::_M_create((uint *)&local_74,(uint)&local_50);
    local_6c[0] = local_50;
LAB_0009c4ee:
    memcpy(local_74,puVar10,(size_t)__n);
  }
  local_70 = local_50;
  *(undefined1 *)((int)local_74 + (int)local_50) = 0;
  uStack_58 = puVar9[8];
  local_54 = puVar9[9];
  local_5c = puVar9[7];
  LocationRecorder::LocationRecorder((LocationRecorder *)&local_50,param_5,4);
  iVar2 = ParseLabel(this,(FieldDescriptorProto_Label *)&local_90);
  if (iVar2 == 0) {
    LocationRecorder::~LocationRecorder((LocationRecorder *)&local_50);
    iVar2 = 0;
    goto LAB_0009c4cc;
  }
  *(int **)(param_1 + 0x10) = local_90;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  LocationRecorder::~LocationRecorder((LocationRecorder *)&local_50);
  LocationRecorder::LocationRecorder((LocationRecorder *)&local_90,param_5);
  LocationRecorder::RecordLegacyLocation((FieldDescriptorProto_Label *)&local_90,param_1,2);
  local_98[0] = 5;
  local_4c = (int **)0x0;
  local_48 = (int *)((uint)local_48 & 0xffffff00);
  local_50 = &local_48;
  iVar2 = ParseType((FieldDescriptorProto_Type *)this,(string *)local_98);
  if (iVar2 == 0) {
    if (local_50 != &local_48) {
      operator_delete(local_50);
    }
    LocationRecorder::~LocationRecorder((LocationRecorder *)&local_90);
    iVar2 = 0;
    goto LAB_0009c4cc;
  }
  if (local_4c == (int **)0x0) {
    LocationRecorder::AddPath((LocationRecorder *)&local_90,5);
    *(undefined4 *)(param_1 + 0x24) = local_98[0];
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
  }
  else {
    LocationRecorder::AddPath((LocationRecorder *)&local_90,6);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x10;
    psVar4 = *(string **)(param_1 + 0x14);
    if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar4 = operator_new(0x18);
      *(string **)(param_1 + 0x14) = psVar4;
      *(string **)psVar4 = psVar4 + 8;
      *(undefined4 *)(psVar4 + 4) = 0;
      psVar4[8] = (string)0x0;
    }
    std::__cxx11::string::_M_assign(psVar4);
  }
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  LocationRecorder::~LocationRecorder((LocationRecorder *)&local_90);
  puVar12 = *(uint **)this;
  piVar11 = (int *)puVar12[2];
  local_50 = (int **)*puVar12;
  puVar10 = (undefined1 *)puVar12[1];
  local_4c = local_44;
  if (puVar10 == (undefined1 *)0x0 && piVar11 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_90 = piVar11;
  if (piVar11 < (int *)0x10) {
    if (piVar11 == (int *)0x1) {
      local_44[0] = (int *)CONCAT31(local_44[0]._1_3_,*puVar10);
    }
    else if (piVar11 != (int *)0x0) goto LAB_0009c576;
  }
  else {
    local_4c = (int **)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_90);
    local_44[0] = local_90;
LAB_0009c576:
    memcpy(local_4c,puVar10,(size_t)piVar11);
  }
  *(char *)((int)local_4c + (int)local_90) = '\0';
  local_30 = (string *)puVar12[8];
  local_2c = puVar12[9];
  local_34 = puVar12[7];
  local_48 = local_90;
  LocationRecorder::LocationRecorder((LocationRecorder *)&local_90,param_5,1);
  LocationRecorder::RecordLegacyLocation((FieldDescriptorProto_Label *)&local_90,param_1,0);
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 1;
  psVar4 = *(string **)(param_1 + 8);
  if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar4 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar4;
    *(string **)psVar4 = psVar4 + 8;
    *(undefined4 *)(psVar4 + 4) = 0;
    psVar4[8] = (string)0x0;
  }
  iVar2 = ConsumeIdentifier(this,psVar4,"Expected field name.");
  if (iVar2 == 0) {
LAB_0009c55e:
    iVar2 = 0;
    LocationRecorder::~LocationRecorder((LocationRecorder *)&local_90);
  }
  else {
    LocationRecorder::~LocationRecorder((LocationRecorder *)&local_90);
    iVar3 = Consume(this,"=","Missing field number.");
    iVar2 = 0;
    if (iVar3 != 0) {
      LocationRecorder::LocationRecorder((LocationRecorder *)&local_90,param_5,3);
      LocationRecorder::RecordLegacyLocation((FieldDescriptorProto_Label *)&local_90,param_1,1);
      iVar3 = ConsumeInteger(this,(int *)local_98,"Expected field number.");
      if (iVar3 == 0) goto LAB_0009c55e;
      *(undefined4 *)(param_1 + 0xc) = local_98[0];
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
      LocationRecorder::~LocationRecorder((LocationRecorder *)&local_90);
      iVar3 = ParseFieldOptions(this,param_1,param_5);
      if (iVar3 != 0) {
        if ((*(int *)(param_1 + 0x2c) << 0x1c < 0) && (*(int *)(param_1 + 0x24) == 10)) {
          LocationRecorder::LocationRecorder((LocationRecorder *)local_98,param_3);
          LocationRecorder::StartAt((LocationRecorder *)local_98,(Token *)&local_78);
          LocationRecorder::AddPath((LocationRecorder *)local_98,param_4);
          LocationRecorder::AddPath((LocationRecorder *)local_98,*(int *)(param_2 + 4));
          iVar6 = *(int *)(param_2 + 4);
          iVar3 = *(int *)(param_2 + 8);
          if (iVar6 < iVar3) {
            *(int *)(param_2 + 4) = iVar6 + 1;
            this_00 = *(DescriptorProto **)(*(int *)param_2 + iVar6 * 4);
          }
          else {
            if (iVar3 == *(int *)(param_2 + 0xc)) {
              internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)param_2,iVar3 + 1);
              iVar3 = *(int *)(param_2 + 8);
            }
            *(int *)(param_2 + 8) = iVar3 + 1;
            this_00 = operator_new(0x68);
            DescriptorProto::DescriptorProto(this_00);
            iVar3 = *(int *)(param_2 + 4);
            *(int *)(param_2 + 4) = iVar3 + 1;
            *(DescriptorProto **)(*(int *)param_2 + iVar3 * 4) = this_00;
          }
          psVar4 = *(string **)(this_00 + 8);
          *(uint *)(this_00 + 100) = *(uint *)(this_00 + 100) | 1;
          if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
            psVar4 = operator_new(0x18);
            psVar4[8] = (string)0x0;
            *(string **)psVar4 = psVar4 + 8;
            *(undefined4 *)(psVar4 + 4) = 0;
            *(string **)(this_00 + 8) = psVar4;
          }
          std::__cxx11::string::_M_assign(psVar4);
          LocationRecorder::LocationRecorder
                    ((LocationRecorder *)&local_90,(LocationRecorder *)local_98,1);
          LocationRecorder::StartAt((LocationRecorder *)&local_90,(Token *)&local_50);
          LocationRecorder::EndAt((LocationRecorder *)&local_90,(Token *)&local_50);
          LocationRecorder::RecordLegacyLocation((FieldDescriptorProto_Label *)&local_90,this_00,0);
          LocationRecorder::~LocationRecorder((LocationRecorder *)&local_90);
          LocationRecorder::LocationRecorder((LocationRecorder *)&local_90,param_5,6);
          LocationRecorder::StartAt((LocationRecorder *)&local_90,(Token *)&local_50);
          LocationRecorder::EndAt((LocationRecorder *)&local_90,(Token *)&local_50);
          LocationRecorder::~LocationRecorder((LocationRecorder *)&local_90);
          psVar4 = local_30;
          uVar5 = local_34;
          if (0x19 < *(byte *)**(undefined4 **)(this_00 + 8) - 0x41) {
            local_9c = 0x2d;
            local_90 = local_88;
            local_90 = (int *)std::__cxx11::string::_M_create((uint *)&local_90,(uint)&local_9c);
            local_88[0] = local_9c;
            piVar11 = (int *)"Group names must start with a capital letter.";
            piVar1 = local_90;
            do {
              piVar13 = piVar1;
              iVar3 = piVar11[1];
              iVar6 = piVar11[2];
              iVar7 = piVar11[3];
              bVar14 = piVar11 != (int *)0xa5710;
              *piVar13 = *piVar11;
              piVar13[1] = iVar3;
              piVar13[2] = iVar6;
              piVar13[3] = iVar7;
              piVar11 = piVar11 + 4;
              piVar1 = piVar13 + 4;
            } while (bVar14);
            piVar13[4] = 0x61746970;
            piVar13[5] = 0x656c206c;
            *(char *)(piVar13 + 7) = '.';
            piVar13[6] = 0x72657474;
            local_8c = local_9c;
            *(char *)((int)local_90 + local_9c) = '\0';
            AddError((int)this,uVar5,psVar4);
            if (local_90 != local_88) {
              operator_delete(local_90);
            }
          }
          piVar11 = *(int **)(param_1 + 8);
          uVar5 = *(uint *)(param_1 + 0x2c) | 1;
          *(uint *)(param_1 + 0x2c) = uVar5;
          if (piVar11 == (int *)internal::kEmptyString_abi_cxx11_) {
            piVar11 = operator_new(0x18);
            uVar5 = *(uint *)(param_1 + 0x2c);
            *piVar11 = (int)(piVar11 + 2);
            *(int **)(param_1 + 8) = piVar11;
            piVar11[1] = 0;
            *(undefined1 *)(piVar11 + 2) = 0;
          }
          else {
            iVar6 = *piVar11;
            iVar3 = piVar11[1];
            if (iVar3 + iVar6 != iVar6) {
              pbVar8 = (byte *)(iVar6 + -1);
              do {
                pbVar8 = pbVar8 + 1;
                if (*pbVar8 - 0x41 < 0x1a) {
                  *pbVar8 = *pbVar8 + 0x20;
                }
              } while ((byte *)(iVar3 + iVar6 + -1) != pbVar8);
              uVar5 = *(uint *)(param_1 + 0x2c);
            }
          }
          psVar4 = *(string **)(param_1 + 0x14);
          *(uint *)(param_1 + 0x2c) = uVar5 | 0x10;
          if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
            psVar4 = operator_new(0x18);
            *(string **)(param_1 + 0x14) = psVar4;
            *(string **)psVar4 = psVar4 + 8;
            *(undefined4 *)(psVar4 + 4) = 0;
            psVar4[8] = (string)0x0;
          }
          std::__cxx11::string::_M_assign(psVar4);
          iVar3 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
          if (iVar3 == 0) {
            iVar3 = ParseMessageBlock(this,this_00,(LocationRecorder *)local_98);
            if (iVar3 != 0) {
              LocationRecorder::~LocationRecorder((LocationRecorder *)local_98);
              iVar2 = iVar3;
              goto LAB_0009c54e;
            }
          }
          else {
            local_9c = 0x13;
            local_90 = local_88;
            local_90 = (int *)std::__cxx11::string::_M_create((uint *)&local_90,(uint)&local_9c);
            local_88[0] = local_9c;
            *local_90 = 0x7373694d;
            local_90[1] = 0x20676e69;
            local_90[2] = 0x756f7267;
            local_90[3] = 0x6f622070;
            *(undefined2 *)(local_90 + 4) = 0x7964;
            *(char *)((int)local_90 + 0x12) = '.';
            local_8c = local_9c;
            *(char *)((int)local_90 + local_9c) = '\0';
            AddError((string *)this);
            if (local_90 != local_88) {
              operator_delete(local_90);
            }
          }
          LocationRecorder::~LocationRecorder((LocationRecorder *)local_98);
        }
        else {
          iVar2 = ConsumeEndOfDeclaration(this,";",param_5);
        }
      }
    }
  }
LAB_0009c54e:
  if (local_4c != local_44) {
    operator_delete(local_4c);
  }
LAB_0009c4cc:
  if (local_74 != local_6c) {
    operator_delete(local_74);
  }
  return iVar2;
}
