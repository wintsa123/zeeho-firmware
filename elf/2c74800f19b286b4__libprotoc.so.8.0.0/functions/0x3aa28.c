// 功能：实现 Run：解析输入并执行相应处理流程；调用 google::protobuf::compiler::CommandLineInterface::Run、Clear、ParseArguments、google::protobuf::compiler::DiskSourceTree::DiskSourceTree、google::protobuf::compiler::DiskSourceTree::MapPath，使用字符串 ": This file contains services, but --dis…
// 名称：Run
// 地址：0x3aa28
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::compiler::CommandLineInterface::Run(int, char const* const*) */

byte __thiscall
google::protobuf::compiler::CommandLineInterface::Run
          (CommandLineInterface *this,int param_1,char **param_2)

{
  byte bVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  undefined4 *puVar5;
  LogMessage *pLVar6;
  int iVar7;
  string *psVar8;
  char *pcVar9;
  uint uVar10;
  DescriptorProto *this_00;
  uint __n;
  string *psVar11;
  GeneratorContextImpl *pGVar12;
  string *psVar13;
  bool bVar14;
  undefined4 uVar15;
  LogFinisher aLStack_180 [4];
  int *local_17c;
  int *local_178;
  int *local_174;
  DiskSourceTree aDStack_170 [16];
  undefined **local_160;
  undefined **local_15c;
  undefined4 local_158;
  DiskSourceTree *local_154;
  string **local_150;
  string *local_14c;
  string *local_148 [4];
  undefined4 *local_138;
  undefined4 local_134;
  int *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined1 *local_11c;
  string *local_118;
  undefined1 auStack_114 [28];
  Importer aIStack_f8 [48];
  DescriptorPool aDStack_c8 [24];
  undefined4 **local_b0;
  string *local_ac;
  undefined4 *local_a8 [12];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_2c;

  Clear(this);
  iVar2 = ParseArguments(this,param_1,param_2);
  if (iVar2 == 1) {
    return 0;
  }
  if (iVar2 == 2) {
    return 1;
  }
  google::protobuf::compiler::DiskSourceTree::DiskSourceTree(aDStack_170);
  iVar2 = *(int *)(this + 0xb0);
  if (iVar2 != *(int *)(this + 0xb4)) {
    uVar10 = 0;
    do {
      google::protobuf::compiler::DiskSourceTree::MapPath
                ((string *)aDStack_170,(string *)(uVar10 * 0x30 + iVar2));
      iVar2 = *(int *)(this + 0xb0);
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)((*(int *)(this + 0xb4) - iVar2 >> 4) * -0x55555555));
  }
  if ((this[0x107] == (CommandLineInterface)0x0) &&
     (iVar2 = MakeInputsBeProtoPathRelative(this,aDStack_170), iVar2 == 0)) {
    bVar1 = 1;
    goto LAB_0003ab66;
  }
  local_158 = *(undefined4 *)(this + 0xac);
  local_160 = &PTR__ErrorPrinter_000a05f4;
  local_15c = &PTR__ErrorPrinter_000a060c;
  local_154 = aDStack_170;
  google::protobuf::compiler::Importer::Importer
            (aIStack_f8,(SourceTree *)aDStack_170,(MultiFileErrorCollector *)&local_160);
  uVar10 = 0;
  local_17c = (int *)0x0;
  local_178 = (int *)0x0;
  local_174 = (int *)0x0;
  if (*(int *)(this + 0xbc) != *(int *)(this + 0xc0)) {
    do {
      local_b0 = (undefined4 **)google::protobuf::compiler::Importer::Import((string *)aIStack_f8);
      if (local_b0 == (undefined4 **)0x0) {
LAB_0003abc0:
        bVar1 = 1;
        goto LAB_0003abc2;
      }
      if (local_178 == local_174) {
        std::
        vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
        ::_M_realloc_insert<google::protobuf::FileDescriptor_const*const&>
                  ((vector<google::protobuf::FileDescriptor_const*,std::allocator<google::protobuf::FileDescriptor_const*>>
                    *)&local_17c,local_178,&local_b0);
      }
      else {
        *local_178 = (int)local_b0;
        local_178 = local_178 + 1;
      }
      if ((this[0x106] != (CommandLineInterface)0x0) && (0 < (int)local_b0[0xd])) {
        poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                           ((ostream *)&std::cerr,(char *)**local_b0,(*local_b0)[1]);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar3,": This file contains services, but --disallow_services was used.",0x40);
        piVar4 = *(int **)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x7c);
        if (piVar4 != (int *)0x0) {
          if ((char)piVar4[7] == '\0') {
            std::ctype<char>::_M_widen_init();
            if (*(code **)(*piVar4 + 0x18) != std::ctype<char>::do_widen) {
              (**(code **)(*piVar4 + 0x18))(piVar4,10);
            }
          }
          std::ostream::put((char)poVar3);
          std::ostream::flush();
          goto LAB_0003abc0;
        }
        goto LAB_0003b0c2;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)((*(int *)(this + 0xc0) - *(int *)(this + 0xbc) >> 3) * -0x55555555));
  }
  local_138 = &uStack_120;
  local_134 = 1;
  local_128 = 0x3f800000;
  local_130 = (int *)0x0;
  local_12c = 0;
  local_124 = 0;
  uStack_120 = 0;
  if ((*(int *)(this + 0xa8) == 0) && (iVar2 = *(int *)(this + 200), iVar2 != *(int *)(this + 0xcc))
     ) {
    uVar10 = 0;
    do {
      iVar2 = iVar2 + uVar10 * 0x4c;
      iVar7 = *(int *)(iVar2 + 0x34);
      local_150 = local_148;
      std::__cxx11::string::_M_construct<char*>
                ((string *)&local_150,iVar7,*(int *)(iVar2 + 0x38) + iVar7,0);
      local_11c = auStack_114;
      std::__cxx11::string::_M_construct<char_const*>(&local_11c,&DAT_000710ac,&DAT_000710b0,0);
      if ((local_14c < local_118) ||
         (iVar2 = std::__cxx11::string::compare
                            ((uint)&local_150,(int)local_14c - (int)local_118,local_118), iVar2 != 0
         )) {
        local_b0 = local_a8;
        std::__cxx11::string::_M_construct<char_const*>(&local_b0,&DAT_000710b4,&DAT_000710b8,0);
        if (local_14c < local_ac) {
          bVar14 = true;
        }
        else {
          iVar2 = std::__cxx11::string::compare
                            ((uint)&local_150,(int)local_14c - (int)local_ac,local_ac);
          bVar14 = iVar2 != 0;
        }
        if (local_b0 != local_a8) {
          operator_delete(local_b0);
        }
        if (local_11c != auStack_114) {
          operator_delete(local_11c);
        }
        psVar13 = local_14c;
        if (((bVar14) && (local_14c != (string *)0x0)) &&
           (((string *)((int)local_150 + (int)local_14c))[-1] != (string)0x2f)) {
          psVar11 = local_14c + 1;
          if (local_150 == local_148) {
            psVar8 = (string *)0xf;
          }
          else {
            psVar8 = local_148[0];
          }
          if (psVar8 < psVar11) {
            std::__cxx11::string::_M_mutate((uint)&local_150,(uint)local_14c,(char *)0x0,0);
          }
          *(string *)((int)local_150 + (int)psVar13) = (string)0x2f;
          *(string *)((int)local_150 + (int)psVar11) = (string)0x0;
          local_14c = psVar11;
        }
      }
      else if (local_11c != auStack_114) {
        operator_delete(local_11c);
      }
      piVar4 = (int *)std::__detail::
                      _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                      ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                                    *)&local_138,(string *)&local_150);
      pGVar12 = (GeneratorContextImpl *)*piVar4;
      if (pGVar12 == (GeneratorContextImpl *)0x0) {
        pGVar12 = operator_new(0x24);
        GeneratorContextImpl::GeneratorContextImpl(pGVar12,(vector *)&local_17c);
        *piVar4 = (int)pGVar12;
      }
      iVar2 = GenerateOutput(this,(vector *)&local_17c,
                             (OutputDirective *)(*(int *)(this + 200) + uVar10 * 0x4c),
                             (GeneratorContext *)pGVar12);
      if (iVar2 == 0) {
        STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>
                  ((hash_map *)&local_138);
        if (local_150 != local_148) {
          operator_delete(local_150);
        }
        goto LAB_0003afac;
      }
      if (local_150 != local_148) {
        operator_delete(local_150);
      }
      iVar2 = *(int *)(this + 200);
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)((*(int *)(this + 0xcc) - iVar2 >> 2) * 0x286bca1b));
    if (local_130 != (int *)0x0) {
      piVar4 = local_130;
      do {
        pGVar12 = (GeneratorContextImpl *)piVar4[7];
        psVar13 = (string *)(piVar4 + 1);
        local_b0 = local_a8;
        std::__cxx11::string::_M_construct<char_const*>(&local_b0,&DAT_00070800,&DAT_00070801,0);
        if (((string *)piVar4[2] < local_ac) ||
           (iVar2 = std::__cxx11::string::compare((uint)psVar13,piVar4[2] - (int)local_ac,local_ac),
           iVar2 != 0)) {
          if (local_b0 != local_a8) {
            operator_delete(local_b0);
          }
          local_b0 = local_a8;
          std::__cxx11::string::_M_construct<char_const*>(&local_b0,&DAT_000710b4,&DAT_000710b8,0);
          if (((string *)piVar4[2] < local_ac) ||
             (iVar2 = std::__cxx11::string::compare
                                ((uint)psVar13,piVar4[2] - (int)local_ac,local_ac), iVar2 != 0)) {
            if (local_b0 != local_a8) {
              operator_delete(local_b0);
            }
          }
          else {
            if (local_b0 != local_a8) {
              operator_delete(local_b0);
            }
            GeneratorContextImpl::AddJarManifest(pGVar12);
          }
          iVar2 = GeneratorContextImpl::WriteAllToZip(pGVar12,psVar13);
        }
        else {
          if (local_b0 != local_a8) {
            operator_delete(local_b0);
          }
          iVar2 = GeneratorContextImpl::WriteAllToDisk(pGVar12,psVar13);
        }
        if (iVar2 == 0) {
          bVar1 = 1;
          STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>
                    ((hash_map *)&local_138);
          goto LAB_0003ae04;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>
            ((hash_map *)&local_138);
  if (*(int *)(this + 0xf0) == 0) {
LAB_0003adf6:
    if (*(int *)(this + 0xa8) - 1U < 2) {
      if (*(int *)(this + 0xd8) == 0) {
        google::protobuf::DescriptorPool::DescriptorPool((DescriptorPool *)&local_150);
        google::protobuf::FileDescriptorProto::FileDescriptorProto((FileDescriptorProto *)&local_b0)
        ;
        local_2c = local_2c | 1;
        if (local_a8[0] == &internal::kEmptyString_abi_cxx11_) {
          local_a8[0] = operator_new(0x18);
          *local_a8[0] = local_a8[0] + 2;
          local_a8[0][1] = 0;
          pcVar9 = (char *)0x0;
          *(undefined1 *)(local_a8[0] + 2) = 0;
        }
        else {
          pcVar9 = (char *)local_a8[0][1];
        }
        std::__cxx11::string::_M_replace((uint)local_a8[0],0,pcVar9,0x710bc);
        if (local_74 < local_70) {
          this_00 = *(DescriptorProto **)(local_78 + local_74 * 4);
        }
        else {
          if (local_70 == local_6c) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)&local_78);
          }
          local_70 = local_70 + 1;
          this_00 = operator_new(0x68);
          google::protobuf::DescriptorProto::DescriptorProto(this_00);
          *(DescriptorProto **)(local_78 + local_74 * 4) = this_00;
        }
        local_74 = local_74 + 1;
        puVar5 = *(undefined4 **)(this_00 + 8);
        *(uint *)(this_00 + 100) = *(uint *)(this_00 + 100) | 1;
        if (puVar5 == &internal::kEmptyString_abi_cxx11_) {
          puVar5 = operator_new(0x18);
          *(undefined1 *)(puVar5 + 2) = 0;
          *puVar5 = puVar5 + 2;
          puVar5[1] = 0;
          *(undefined4 **)(this_00 + 8) = puVar5;
          pcVar9 = (char *)0x0;
        }
        else {
          pcVar9 = (char *)puVar5[1];
        }
        uVar15 = 0xc;
        std::__cxx11::string::_M_replace((uint)puVar5,0,pcVar9,0x710d0);
        iVar2 = google::protobuf::DescriptorPool::BuildFile((FileDescriptorProto *)&local_150);
        if (iVar2 == 0) {
          google::protobuf::internal::LogMessage::LogMessage
                    ((LogMessage *)&local_11c,3,"google/protobuf/compiler/command_line_interface.cc"
                     ,0x2c8,uVar15);
          pLVar6 = (LogMessage *)
                   google::protobuf::internal::LogMessage::operator<<
                             ((LogMessage *)&local_11c,
                              "CHECK failed: pool.BuildFile(file) != NULL: ");
          google::protobuf::internal::LogFinisher::operator=(aLStack_180,pLVar6);
          google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_11c);
        }
        std::__cxx11::string::_M_replace((uint)(this + 0xd4),0,*(char **)(this + 0xd8),0x710d0);
        iVar2 = EncodeOrDecode(this,(DescriptorPool *)&local_150);
        if (iVar2 == 0) {
          bVar1 = 1;
          google::protobuf::FileDescriptorProto::~FileDescriptorProto
                    ((FileDescriptorProto *)&local_b0);
          google::protobuf::DescriptorPool::~DescriptorPool((DescriptorPool *)&local_150);
        }
        else {
          bVar1 = 0;
          google::protobuf::FileDescriptorProto::~FileDescriptorProto
                    ((FileDescriptorProto *)&local_b0);
          google::protobuf::DescriptorPool::~DescriptorPool((DescriptorPool *)&local_150);
        }
      }
      else {
        bVar1 = EncodeOrDecode(this,aDStack_c8);
        bVar1 = bVar1 ^ 1;
      }
    }
    else {
      bVar1 = 0;
    }
  }
  else {
    local_b0 = (undefined4 **)0x0;
    uVar10 = (int)local_178 - (int)local_17c;
    local_ac = (string *)0x0;
    local_a8[0] = (undefined4 *)0x0;
    if ((int)uVar10 >> 2 == 0) {
      local_ac = (string *)0x0;
      __n = uVar10;
    }
    else {
      if (0x1fffffff < (uint)((int)uVar10 >> 2)) {
        std::__throw_bad_alloc();
LAB_0003b0c2:
        std::__throw_bad_cast();
        google::protobuf::compiler::DiskSourceTree::~DiskSourceTree(aDStack_170);
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      local_ac = operator_new(uVar10);
      __n = (int)local_178 - (int)local_17c;
    }
    local_a8[0] = (undefined4 *)(uVar10 + (int)local_ac);
    local_b0 = (undefined4 **)local_ac;
    if (local_178 != local_17c) {
      local_ac = memmove(local_ac,local_17c,__n);
    }
    local_ac = (string *)((int)local_ac + __n);
    iVar2 = WriteDescriptorSet(this,&local_b0);
    if (local_b0 != (undefined4 **)0x0) {
      operator_delete(local_b0);
    }
    if (iVar2 != 0) goto LAB_0003adf6;
LAB_0003afac:
    bVar1 = 1;
  }
LAB_0003ae04:
  std::
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)&local_138);
LAB_0003abc2:
  if (local_17c != (int *)0x0) {
    operator_delete(local_17c);
  }
  google::protobuf::compiler::Importer::~Importer(aIStack_f8);
  local_15c = &PTR__ErrorPrinter_000a060c;
  local_160 = &PTR__ErrorPrinter_000a05f4;
  google::protobuf::io::ErrorCollector::~ErrorCollector((ErrorCollector *)&local_15c);
  google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector
            ((MultiFileErrorCollector *)&local_160);
LAB_0003ab66:
  google::protobuf::compiler::DiskSourceTree::~DiskSourceTree(aDStack_170);
  return bVar1;
}
