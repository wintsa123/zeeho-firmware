// 功能：实现 GenerateIsInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateIsInitialized、google::protobuf::io::Printer::Print、$classname$::IsInitialized、google::protobuf::io::Printer::Indent、google::protobuf::SimpleItoa_abi_cx…
// 名称：GenerateIsInitialized
// 地址：0x4df48
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateIsInitialized(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateIsInitialized
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  FieldDescriptor *pFVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 *local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 auStack_30 [3];

  google::protobuf::io::Printer::Print
            ((char *)param_1,"bool $classname$::IsInitialized() const {\n",(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  iVar12 = *(int *)this;
  iVar1 = *(int *)(iVar12 + 0x18);
  iVar7 = iVar1 + 0x3e;
  if (-1 < iVar1 + 0x1f) {
    iVar7 = iVar1 + 0x1f;
  }
  if (0 < iVar1) {
    iVar8 = 0;
    iVar10 = 0;
    do {
      uVar6 = 0;
      iVar3 = iVar10 * 0x900;
      uVar11 = 0;
      do {
        if (iVar1 <= (int)(uVar6 + iVar8)) break;
        iVar4 = *(int *)(iVar12 + 0x1c) + iVar3;
        iVar3 = iVar3 + 0x48;
        if (*(int *)(iVar4 + 0x1c) == 2) {
          uVar11 = uVar11 | 1 << (uVar6 & 0xff);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != 0x20);
      if (uVar11 != 0) {
        google::protobuf::SimpleItoa_abi_cxx11_((int)local_78);
        __s = (char *)google::protobuf::FastHex32ToBuffer(uVar11,(char *)&local_48);
        pcVar5 = (char *)0xffffffff;
        local_60[0] = auStack_58;
        if (__s != (char *)0x0) {
          sVar2 = strlen(__s);
          pcVar5 = __s + sVar2;
        }
        std::__cxx11::string::_M_construct<char_const*>(local_60,__s,pcVar5,0);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"if ((_has_bits_[$i$] & 0x$mask$) != 0x$mask$) return false;\n",
                   (string *)&DAT_00075974,(char *)local_78,(string *)0x7706c);
        if (local_60[0] != auStack_58) {
          operator_delete(local_60[0]);
        }
        if (local_78[0] != auStack_70) {
          operator_delete(local_78[0]);
        }
      }
      if (iVar7 >> 5 <= iVar10 + 1) break;
      iVar8 = iVar8 + 0x20;
      iVar10 = iVar10 + 1;
      iVar12 = *(int *)this;
      iVar1 = *(int *)(iVar12 + 0x18);
    } while( true );
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar7 = *(int *)this;
  if (0 < *(int *)(iVar7 + 0x18)) {
    iVar1 = 0;
    do {
      while (pFVar9 = (FieldDescriptor *)(iVar1 * 0x48 + *(int *)(iVar7 + 0x1c)),
            (&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(pFVar9 + 0x18)] != 10) {
        iVar1 = iVar1 + 1;
        if (*(int *)(iVar7 + 0x18) <= iVar1) goto LAB_0004e100;
      }
      local_48 = auStack_30;
      local_38 = 0x3f800000;
      local_44 = 1;
      uStack_40 = 0;
      local_3c = 0;
      local_34 = 0;
      auStack_30[0] = 0;
      iVar7 = FUN_0004dd94(*(undefined4 *)(pFVar9 + 0x2c),
                           (_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                            *)&local_48);
      std::
      _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      ::~_Hashtable((_Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                     *)&local_48);
      if (iVar7 != 0) {
        if (*(int *)(pFVar9 + 0x1c) == 3) {
          FieldName_abi_cxx11_((cpp *)&local_48,pFVar9);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,
                     "for (int i = 0; i < $name$_size(); i++) {\n  if (!this->$name$(i).IsInitialized()) return false;\n}\n"
                     ,(string *)0x7ecac);
        }
        else {
          FieldName_abi_cxx11_((cpp *)&local_48,pFVar9);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,
                     "if (has_$name$()) {\n  if (!this->$name$().IsInitialized()) return false;\n}\n"
                     ,(string *)0x7ecac);
        }
        if (local_48 != &uStack_40) {
          operator_delete(local_48);
        }
      }
      iVar7 = *(int *)this;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(iVar7 + 0x18));
  }
LAB_0004e100:
  if (0 < *(int *)(iVar7 + 0x30)) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
