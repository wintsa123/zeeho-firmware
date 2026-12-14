// 功能：实现 ParseDefaultAssignment：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseDefaultAssignment、std::__cxx11::string::_M_create、AddError、operator_delete、Consume，使用字符串 "default"，并访问全局量 LAB_0009ae1a，按多分支选择处理路径。
// 名称：ParseDefaultAssignment
// 地址：0x9ac48
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseDefaultAssignment(google::protobuf::FieldDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseDefaultAssignment
          (Parser *this,FieldDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  size_t sVar9;
  string *psVar10;
  ulonglong *puVar11;
  char *pcVar12;
  string *psVar13;
  bool bVar14;
  undefined8 uVar15;
  size_t local_58;
  undefined4 uStack_54;
  size_t local_50 [2];
  string *local_48;
  size_t local_44;
  size_t local_40 [5];

  if (*(int *)(param_1 + 0x2c) << 0x19 < 0) {
    local_50[0] = 0x1d;
    local_48 = (string *)local_40;
    local_48 = (string *)std::__cxx11::string::_M_create((uint *)&local_48,(uint)local_50);
    local_40[0] = local_50[0];
    *(undefined4 *)local_48 = 0x65726c41;
    *(undefined4 *)(local_48 + 4) = 0x20796461;
    *(undefined4 *)(local_48 + 8) = 0x20746573;
    *(undefined4 *)(local_48 + 0xc) = 0x6974706f;
    *(undefined4 *)(local_48 + 0x10) = 0x22206e6f;
    *(undefined4 *)(local_48 + 0x14) = 0x61666564;
    local_48[0x1c] = (string)'.';
    *(undefined4 *)(local_48 + 0x18) = 0x22746c75;
    local_44 = local_50[0];
    local_48[local_50[0]] = (string)0x0;
    AddError((string *)this);
    if (local_48 != (string *)local_40) {
      operator_delete(local_48);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar4 != (undefined4 *)internal::kEmptyString_abi_cxx11_) {
      puVar4[1] = 0;
      *(undefined1 *)*puVar4 = 0;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffffffbf;
  }
  iVar1 = Consume(this,"default");
  if ((iVar1 == 0) || (iVar1 = Consume(this,"="), iVar1 == 0)) {
    return 0;
  }
  LocationRecorder::LocationRecorder((LocationRecorder *)local_50,param_2,7);
  LocationRecorder::RecordLegacyLocation((LocationRecorder *)local_50,param_1,4);
  psVar10 = *(string **)(param_1 + 0x1c);
  uVar7 = *(uint *)(param_1 + 0x2c) | 0x40;
  *(uint *)(param_1 + 0x2c) = uVar7;
  if (psVar10 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar10 = operator_new(0x18);
    uVar7 = *(uint *)(param_1 + 0x2c);
    *(string **)psVar10 = psVar10 + 8;
    *(string **)(param_1 + 0x1c) = psVar10;
    *(int *)(psVar10 + 4) = 0;
    psVar10[8] = (string)0x0;
  }
  if (-1 < (int)(uVar7 << 0x1c)) {
    iVar1 = ConsumeIdentifier(this,psVar10,"Expected identifier.");
    goto switchD_0009ad58_default;
  }
  iVar5 = *(int *)(param_1 + 0x24);
  switch(iVar5) {
  case 1:
  case 2:
    iVar5 = TryConsume((char *)this);
    if (iVar5 != 0) {
      if (*(int *)(psVar10 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)psVar10,0xa43bc);
    }
    iVar5 = ConsumeNumber(this,(double *)&local_58,"Expected number.");
    if (iVar5 != 0) {
      SimpleDtoa_abi_cxx11_((double)CONCAT44(uStack_54,local_58));
      std::__cxx11::string::_M_append((char *)psVar10,(uint)local_48);
LAB_0009ae1a:
      if (local_48 == (string *)local_40) goto switchD_0009ad58_default;
LAB_0009ae22:
      operator_delete(local_48);
      goto switchD_0009ad58_default;
    }
    break;
  case 3:
  case 5:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    if ((iVar5 - 0xfU & 0xfffffffd) == 0 || iVar5 == 5) {
      puVar11 = (ulonglong *)0x7fffffff;
      pcVar12 = (char *)0x0;
    }
    else {
      puVar11 = (ulonglong *)0xffffffff;
      pcVar12 = (char *)0x7fffffff;
    }
    iVar5 = TryConsume((char *)this);
    if (iVar5 != 0) {
      if (*(int *)(psVar10 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)psVar10,0xa43bc);
      bVar14 = (ulonglong *)0xfffffffe < puVar11;
      puVar11 = (ulonglong *)((int)puVar11 + 1);
      pcVar12 = pcVar12 + bVar14;
    }
    uVar15 = ConsumeInteger64(CONCAT44("Expected integer.",this),puVar11,pcVar12);
    if ((int)uVar15 != 0) {
      SimpleItoa_abi_cxx11_(CONCAT44((int)((ulonglong)uVar15 >> 0x20),&local_48));
      std::__cxx11::string::_M_append((char *)psVar10,(uint)local_48);
      goto LAB_0009ae1a;
    }
    break;
  case 4:
  case 6:
  case 7:
  case 0xd:
    puVar11 = (ulonglong *)0xff;
    if (iVar5 == 7 || iVar5 == 0xd) {
      puVar11 = (ulonglong *)0xffffffff;
    }
    iVar5 = TryConsume((char *)this);
    if (iVar5 != 0) {
      local_58 = 0x31;
      local_48 = (string *)local_40;
      local_48 = (string *)std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_58);
      local_40[0] = local_58;
      pcVar12 = "Unsigned field can\'t have negative default value.";
      psVar2 = local_48;
      do {
        psVar13 = psVar2 + 0x10;
        uVar3 = *(undefined4 *)(pcVar12 + 4);
        uVar6 = *(undefined4 *)(pcVar12 + 8);
        uVar8 = *(undefined4 *)(pcVar12 + 0xc);
        *(undefined4 *)psVar2 = *(undefined4 *)pcVar12;
        *(undefined4 *)(psVar2 + 4) = uVar3;
        *(undefined4 *)(psVar2 + 8) = uVar6;
        *(undefined4 *)(psVar2 + 0xc) = uVar8;
        bVar14 = pcVar12 != "ve default value.";
        pcVar12 = pcVar12 + 0x10;
        psVar2 = psVar13;
      } while (bVar14);
      *psVar13 = (string)'.';
      local_44 = local_58;
      local_48[local_58] = (string)0x0;
      AddError((string *)this);
      if (local_48 != (string *)local_40) {
        operator_delete(local_48);
      }
    }
    uVar15 = ConsumeInteger64(CONCAT44("Expected integer.",this),puVar11,(char *)0x0);
    if ((int)uVar15 != 0) {
      SimpleItoa_abi_cxx11_(CONCAT44((int)((ulonglong)uVar15 >> 0x20),&local_48));
      std::__cxx11::string::_M_append((char *)psVar10,(uint)local_48);
      goto LAB_0009ae1a;
    }
    break;
  case 8:
    iVar5 = TryConsume((char *)this);
    if (iVar5 != 0) {
      std::__cxx11::string::_M_replace((uint)psVar10,0,*(char **)(psVar10 + 4),0xa03f0);
      goto switchD_0009ad58_default;
    }
    iVar5 = TryConsume((char *)this);
    if (iVar5 != 0) {
      std::__cxx11::string::_M_replace((uint)psVar10,0,*(char **)(psVar10 + 4),0xa03f8);
      goto switchD_0009ad58_default;
    }
    local_48 = (string *)local_40;
    local_58 = 0x1b;
    local_48 = (string *)std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_58);
    local_40[0] = local_58;
    *(undefined4 *)local_48 = 0x65707845;
    *(undefined4 *)(local_48 + 4) = 0x64657463;
    *(undefined4 *)(local_48 + 8) = 0x72742220;
    *(undefined4 *)(local_48 + 0xc) = 0x20226575;
    *(undefined4 *)(local_48 + 0x10) = 0x2220726f;
    *(undefined4 *)(local_48 + 0x14) = 0x736c6166;
    *(undefined2 *)(local_48 + 0x18) = 0x2265;
    local_48[0x1a] = (string)'.';
    local_44 = local_58;
    local_48[local_58] = (string)0x0;
    AddError((string *)this);
    goto LAB_0009af7e;
  case 9:
    iVar5 = ConsumeString(this,psVar10,"Expected string.");
    goto joined_r0x0009afe4;
  case 10:
  case 0xb:
    local_48 = (string *)local_40;
    local_58 = 0x23;
    local_48 = (string *)std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_58);
    local_40[0] = local_58;
    psVar10 = local_48;
    pcVar12 = "Messages can\'t have default values.";
    do {
      psVar2 = psVar10;
      uVar3 = *(undefined4 *)(pcVar12 + 4);
      uVar6 = *(undefined4 *)(pcVar12 + 8);
      uVar8 = *(undefined4 *)(pcVar12 + 0xc);
      bVar14 = pcVar12 != "ave default values.";
      *(undefined4 *)psVar2 = *(undefined4 *)pcVar12;
      *(undefined4 *)(psVar2 + 4) = uVar3;
      *(undefined4 *)(psVar2 + 8) = uVar6;
      *(undefined4 *)(psVar2 + 0xc) = uVar8;
      psVar10 = psVar2 + 0x10;
      pcVar12 = pcVar12 + 0x10;
    } while (bVar14);
    *(undefined2 *)(psVar2 + 0x10) = 0x7365;
    psVar2[0x12] = (string)'.';
    local_44 = local_58;
    local_48[local_58] = (string)0x0;
    AddError((string *)this);
LAB_0009af7e:
    if (local_48 != (string *)local_40) {
      operator_delete(local_48);
    }
    break;
  case 0xc:
    iVar5 = ConsumeString(this,psVar10,"Expected string.");
    if (iVar5 != 0) {
      CEscape((protobuf *)&local_48,psVar10);
      psVar2 = *(string **)psVar10;
      if (local_48 == (string *)local_40) {
        if (local_44 != 0) {
          if (local_44 == 1) {
            *psVar2 = local_40[0]._0_1_;
            psVar2 = *(string **)psVar10;
          }
          else {
            memcpy(psVar2,(string *)local_40,local_44);
            psVar2 = *(string **)psVar10;
          }
        }
        *(size_t *)(psVar10 + 4) = local_44;
        psVar2[local_44] = (string)0x0;
      }
      else {
        *(string **)psVar10 = local_48;
        if (psVar2 == psVar10 + 8) {
          *(size_t *)(psVar10 + 4) = local_44;
          *(size_t *)(psVar10 + 8) = local_40[0];
        }
        else {
          *(size_t *)(psVar10 + 4) = local_44;
          sVar9 = *(size_t *)(psVar10 + 8);
          *(size_t *)(psVar10 + 8) = local_40[0];
          if (psVar2 != (string *)0x0) {
            local_48 = psVar2;
            local_40[0] = sVar9;
            goto LAB_0009b05e;
          }
        }
        local_48 = (string *)local_40;
      }
LAB_0009b05e:
      local_44 = 0;
      *local_48 = (string)0x0;
      if (local_48 == (string *)local_40) goto switchD_0009ad58_default;
      goto LAB_0009ae22;
    }
    break;
  case 0xe:
    iVar5 = ConsumeIdentifier(this,psVar10,"Expected identifier.");
joined_r0x0009afe4:
    if (iVar5 != 0) goto switchD_0009ad58_default;
    break;
  default:
    goto switchD_0009ad58_default;
  }
  iVar1 = 0;
switchD_0009ad58_default:
  LocationRecorder::~LocationRecorder((LocationRecorder *)local_50);
  return iVar1;
}
