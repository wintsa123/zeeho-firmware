// 功能：构造 FileGenerator 对象。
// 名称：FileGenerator
// 地址：0x46030
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FileGenerator::FileGenerator(google::protobuf::FileDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

FileGenerator * __thiscall
google::protobuf::compiler::cpp::FileGenerator::FileGenerator
          (FileGenerator *this,FileDescriptor *param_1,Options *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  MessageGenerator *this_00;
  EnumGenerator *this_01;
  ServiceGenerator *this_02;
  ExtensionGenerator *this_03;
  undefined4 *puVar3;
  int iVar4;
  FileGenerator *__dest;
  int iVar5;
  ServiceGenerator *this_04;
  ExtensionGenerator *this_05;
  uint uVar6;
  FileGenerator *__src;
  int iVar7;
  MessageGenerator *this_06;
  EnumGenerator *this_07;
  bool bVar8;
  uint local_2c [2];

  uVar6 = *(uint *)(param_1 + 0x24);
  *(FileDescriptor **)this = param_1;
  if (uVar6 < 0x1fffffff) {
    uVar1 = (uVar6 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  iVar4 = uVar6 - 1;
  puVar2[1] = uVar6;
  puVar3 = puVar2 + 2;
  if (-1 < iVar4) {
    do {
      *puVar3 = 0;
      bVar8 = iVar4 != 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (bVar8);
  }
  uVar6 = *(uint *)(param_1 + 0x2c);
  *(undefined4 **)(this + 4) = puVar2 + 2;
  if (uVar6 < 0x1fffffff) {
    uVar1 = (uVar6 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  puVar2[1] = uVar6;
  iVar4 = uVar6 - 1;
  puVar3 = puVar2 + 2;
  if (-1 < iVar4) {
    do {
      *puVar3 = 0;
      bVar8 = iVar4 != 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (bVar8);
  }
  uVar6 = *(uint *)(param_1 + 0x34);
  *(undefined4 **)(this + 8) = puVar2 + 2;
  if (uVar6 < 0x1fffffff) {
    uVar1 = (uVar6 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  puVar2[1] = uVar6;
  iVar4 = uVar6 - 1;
  puVar3 = puVar2 + 2;
  if (-1 < iVar4) {
    do {
      *puVar3 = 0;
      bVar8 = iVar4 != 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (bVar8);
  }
  uVar6 = *(uint *)(param_1 + 0x3c);
  *(undefined4 **)(this + 0xc) = puVar2 + 2;
  if (uVar6 < 0x1fffffff) {
    uVar1 = (uVar6 + 2) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  *puVar2 = 4;
  puVar2[1] = uVar6;
  iVar4 = uVar6 - 1;
  puVar3 = puVar2 + 2;
  if (-1 < iVar4) {
    do {
      *puVar3 = 0;
      bVar8 = iVar4 != 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (bVar8);
  }
  uVar6 = *(uint *)(param_2 + 4);
  __dest = this + 0x28;
  *(FileGenerator **)(this + 0x20) = __dest;
  __src = *(FileGenerator **)param_2;
  *(undefined4 **)(this + 0x10) = puVar2 + 2;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  if (__src == (FileGenerator *)0x0 && uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = uVar6;
  if (uVar6 < 0x10) {
    if (uVar6 == 1) {
      this[0x28] = *__src;
      goto LAB_00046170;
    }
    if (uVar6 == 0) goto LAB_00046170;
  }
  else {
    __dest = (FileGenerator *)std::__cxx11::string::_M_create((uint *)(this + 0x20),(uint)local_2c);
    *(FileGenerator **)(this + 0x20) = __dest;
    *(uint *)(this + 0x28) = local_2c[0];
  }
  memcpy(__dest,__src,uVar6);
  __dest = *(FileGenerator **)(this + 0x20);
LAB_00046170:
  *(uint *)(this + 0x24) = local_2c[0];
  __dest[local_2c[0]] = (FileGenerator)0x0;
  iVar4 = *(int *)(param_1 + 0x24);
  this[0x38] = *(FileGenerator *)(param_2 + 0x18);
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x28);
      iVar7 = *(int *)(this + 4);
      this_00 = operator_new(0x4c);
      MessageGenerator::MessageGenerator(this_00,(Descriptor *)(iVar5 + iVar4 * 0x40),param_2);
      this_06 = *(MessageGenerator **)(iVar7 + iVar4 * 4);
      if (this_00 != this_06) {
        if (this_06 != (MessageGenerator *)0x0) {
          MessageGenerator::~MessageGenerator(this_06);
          operator_delete(this_06,0x4c);
        }
        *(MessageGenerator **)(iVar7 + iVar4 * 4) = this_00;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x24));
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x30);
      iVar7 = *(int *)(this + 8);
      this_01 = operator_new(0x38);
      EnumGenerator::EnumGenerator(this_01,(EnumDescriptor *)(iVar5 + iVar4 * 0x20),param_2);
      this_07 = *(EnumGenerator **)(iVar7 + iVar4 * 4);
      if (this_01 != this_07) {
        if (this_07 != (EnumGenerator *)0x0) {
          EnumGenerator::~EnumGenerator(this_07);
          operator_delete(this_07,0x38);
        }
        *(EnumGenerator **)(iVar7 + iVar4 * 4) = this_01;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x2c));
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x38);
      iVar7 = *(int *)(this + 0xc);
      this_02 = operator_new(0x1c);
      ServiceGenerator::ServiceGenerator
                (this_02,(ServiceDescriptor *)(iVar4 * 0x18 + iVar5),param_2);
      this_04 = *(ServiceGenerator **)(iVar7 + iVar4 * 4);
      if (this_02 != this_04) {
        if (this_04 != (ServiceGenerator *)0x0) {
          ServiceGenerator::~ServiceGenerator(this_04);
          operator_delete(this_04,0x1c);
        }
        *(ServiceGenerator **)(iVar7 + iVar4 * 4) = this_02;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x34));
  }
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x40);
      iVar7 = *(int *)(this + 0x10);
      this_03 = operator_new(0x38);
      ExtensionGenerator::ExtensionGenerator
                (this_03,(FieldDescriptor *)(iVar4 * 0x48 + iVar5),param_2);
      this_05 = *(ExtensionGenerator **)(iVar7 + iVar4 * 4);
      if (this_03 != this_05) {
        if (this_05 != (ExtensionGenerator *)0x0) {
          ExtensionGenerator::~ExtensionGenerator(this_05);
          operator_delete(this_05,0x38);
        }
        *(ExtensionGenerator **)(iVar7 + iVar4 * 4) = this_03;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x3c));
  }
  google::protobuf::SplitStringUsing(*(string **)(*(int *)this + 4),".",(vector *)(this + 0x14));
  return this;
}
