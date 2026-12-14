// 功能：实现 CopyTo：复制、移动或整理数据；调用 google::protobuf::FieldDescriptor::CopyTo、operator_new、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_replace、std::__cxx11::string::_M_append，操作全局量 LAB_00062d9c、LAB_00062ec0，根据条件分支处理，读写参数对象字段。
// 名称：CopyTo
// 地址：0x62d2c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptor::CopyTo(google::protobuf::FieldDescriptorProto*) const */

void __thiscall
google::protobuf::FieldDescriptor::CopyTo(FieldDescriptor *this,FieldDescriptorProto *param_1)

{
  char cVar1;
  FieldDescriptor FVar2;
  string *psVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  FieldOptions *this_00;
  undefined4 uVar9;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  psVar3 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 1;
  if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar3 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar3;
    *(string **)psVar3 = psVar3 + 8;
    *(undefined4 *)(psVar3 + 4) = 0;
    psVar3[8] = (string)0x0;
  }
  std::__cxx11::string::_M_assign(psVar3);
  iVar7 = *(int *)(this + 0x18);
  uVar9 = *(undefined4 *)(this + 0x1c);
  FVar2 = this[0x20];
  uVar6 = *(uint *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(param_1 + 0x10) = uVar9;
  *(int *)(param_1 + 0x24) = iVar7;
  *(uint *)(param_1 + 0x2c) = uVar6 | 0xe;
  if (FVar2 == (FieldDescriptor)0x0) goto LAB_00062d9c;
  if (*(char *)(*(int *)(this + 0x24) + 0x15) == '\0') {
    puVar5 = *(undefined4 **)(param_1 + 0x18);
    *(uint *)(param_1 + 0x2c) = uVar6 | 0x2e;
    if (puVar5 == (undefined4 *)internal::kEmptyString_abi_cxx11_) {
      puVar5 = operator_new(0x18);
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar5;
      *puVar5 = puVar5 + 2;
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = (char *)puVar5[1];
    }
    std::__cxx11::string::_M_replace((uint)puVar5,0,pcVar4,0xa533c);
    pcVar4 = *(char **)(param_1 + 0x18);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x20;
    if (pcVar4 == internal::kEmptyString_abi_cxx11_) goto LAB_00062ec0;
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x18);
    *(uint *)(param_1 + 0x2c) = uVar6 | 0x2e;
    if (pcVar4 == internal::kEmptyString_abi_cxx11_) {
LAB_00062ec0:
      pcVar4 = operator_new(0x18);
      *(char **)(param_1 + 0x18) = pcVar4;
      *(char **)pcVar4 = pcVar4 + 8;
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4[8] = '\0';
    }
  }
  std::__cxx11::string::_M_append(pcVar4,**(uint **)(*(int *)(this + 0x24) + 4));
  iVar7 = *(int *)(this + 0x18);
LAB_00062d9c:
  if (*(int *)(kTypeToCppTypeMap + iVar7 * 4) == 10) {
    iVar7 = *(int *)(this + 0x2c);
    if (*(char *)(iVar7 + 0x14) == '\0') {
      cVar1 = *(char *)(iVar7 + 0x15);
      uVar6 = *(uint *)(param_1 + 0x2c);
    }
    else {
      cVar1 = *(char *)(iVar7 + 0x15);
      *(undefined4 *)(param_1 + 0x24) = 1;
      uVar6 = *(uint *)(param_1 + 0x2c) & 0xfffffff7;
    }
    if (cVar1 == '\0') {
      puVar5 = *(undefined4 **)(param_1 + 0x14);
      *(uint *)(param_1 + 0x2c) = uVar6 | 0x10;
      if (puVar5 == (undefined4 *)internal::kEmptyString_abi_cxx11_) {
        puVar5 = operator_new(0x18);
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        *(undefined4 **)(param_1 + 0x14) = puVar5;
        *puVar5 = puVar5 + 2;
        pcVar4 = (char *)0x0;
      }
      else {
        pcVar4 = (char *)puVar5[1];
      }
      std::__cxx11::string::_M_replace((uint)puVar5,0,pcVar4,0xa533c);
      uVar6 = *(uint *)(param_1 + 0x2c);
    }
    pcVar4 = *(char **)(param_1 + 0x14);
    *(uint *)(param_1 + 0x2c) = uVar6 | 0x10;
    if (pcVar4 == internal::kEmptyString_abi_cxx11_) {
      pcVar4 = operator_new(0x18);
      *(char **)(param_1 + 0x14) = pcVar4;
      *(char **)pcVar4 = pcVar4 + 8;
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4[8] = '\0';
    }
    std::__cxx11::string::_M_append(pcVar4,**(uint **)(*(int *)(this + 0x2c) + 4));
  }
  else if (*(int *)(kTypeToCppTypeMap + iVar7 * 4) == 8) {
    if (*(char *)(*(int *)(this + 0x30) + 0x15) == '\0') {
      puVar5 = *(undefined4 **)(param_1 + 0x14);
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x10;
      if (puVar5 == (undefined4 *)internal::kEmptyString_abi_cxx11_) {
        puVar5 = operator_new(0x18);
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        *(undefined4 **)(param_1 + 0x14) = puVar5;
        *puVar5 = puVar5 + 2;
        pcVar4 = (char *)0x0;
      }
      else {
        pcVar4 = (char *)puVar5[1];
      }
      std::__cxx11::string::_M_replace((uint)puVar5,0,pcVar4,0xa533c);
    }
    pcVar4 = *(char **)(param_1 + 0x14);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x10;
    if (pcVar4 == internal::kEmptyString_abi_cxx11_) {
      pcVar4 = operator_new(0x18);
      *(char **)(param_1 + 0x14) = pcVar4;
      *(char **)pcVar4 = pcVar4 + 8;
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4[8] = '\0';
    }
    std::__cxx11::string::_M_append(pcVar4,**(uint **)(*(int *)(this + 0x30) + 4));
  }
  if (this[0x3c] != (FieldDescriptor)0x0) {
    DefaultValueAsString_abi_cxx11_(SUB41(local_30,0));
    psVar3 = *(string **)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x40;
    if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar3 = operator_new(0x18);
      *(string **)(param_1 + 0x1c) = psVar3;
      *(string **)psVar3 = psVar3 + 8;
      *(undefined4 *)(psVar3 + 4) = 0;
      psVar3[8] = (string)0x0;
    }
    std::__cxx11::string::_M_assign(psVar3);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
  }
  iVar8 = *(int *)(this + 0x38);
  iVar7 = FieldOptions::default_instance();
  if (iVar8 != iVar7) {
    this_00 = *(FieldOptions **)(param_1 + 0x20);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x80;
    if (this_00 == (FieldOptions *)0x0) {
      this_00 = operator_new(0x44);
      FieldOptions::FieldOptions(this_00);
      *(FieldOptions **)(param_1 + 0x20) = this_00;
    }
    FieldOptions::CopyFrom(this_00,*(FieldOptions **)(this + 0x38));
  }
  return;
}
